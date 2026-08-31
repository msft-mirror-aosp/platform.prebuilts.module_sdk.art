#pragma once






#ifdef __cplusplus

#include <memory>
#include <string>



namespace com::android::art::rw::flags {

class flag_provider_interface {
public:
    virtual ~flag_provider_interface() = default;
    virtual bool bitmap_metadata_values() = 0;
    virtual bool clear_softrefs_early() = 0;
    virtual bool collector_transition_threshold_skip_on_low_ram() = 0;
    virtual bool compact_object_header() = 0;
    virtual bool eliminate_perfetto_hprof_listener_thread() = 0;
    virtual bool enable_inliner_weights() = 0;
    virtual bool enable_profile_code_rw() = 0;
    virtual bool enable_time_based_gc_triggering() = 0;
    virtual bool hprof_copy_prefork_smaps() = 0;
    virtual bool hprof_process_metadata() = 0;
    virtual bool jfield_id_change() = 0;
    virtual bool madvise_odex_using_profile() = 0;
    virtual bool madvise_optimized_readahead() = 0;
    virtual bool madvise_type_lookup_table() = 0;
    virtual bool optional_app_image_support() = 0;
    virtual bool packed_switch_simplification() = 0;
    virtual bool per_process_app_images() = 0;
    virtual bool per_process_profiles_and_app_images() = 0;
    virtual bool pm_compile_verbose_logging() = 0;
    virtual bool reduce_immune_space_zram_reads() = 0;
    virtual bool reject_ddm_packets_in_jdwp() = 0;
    virtual bool secure_compilation() = 0;
    virtual bool skip_background_optional_app_image() = 0;
    virtual bool skip_nonowned_optional_app_image() = 0;
    virtual bool test_rw_flag() = 0;
    virtual bool time_based_gc_triggering_generational_heuristics() = 0;
    virtual bool time_based_gc_triggering_via_integral() = 0;
};

 extern std::unique_ptr<flag_provider_interface> provider_;

/**
 * Creates a flag provider instance for internal testing purposes.
 *
 * This allows test suites and integration harnesses to instantiate a provider
 * configured with a custom storage directory rather than the default system storage.
 *
 * Safety & Security Note:
 * On Android devices, specifying a custom storage directory (different from "/metadata/aconfig")
 * is strictly restricted to debuggable builds (ro.debuggable=1). On non-debuggable user builds,
 * custom directory requests will log an error and fall back to "/metadata/aconfig".
 *
 * @param storage_dir The custom storage root path, or empty to use the default.
 * @return A unique_ptr to the newly instantiated flag_provider_interface.
 */
std::unique_ptr<flag_provider_interface> get_flag_provider_for_internal_testing(const std::string& storage_dir = "");


inline bool bitmap_metadata_values() {
    return true;
}
inline bool clear_softrefs_early() {
    return false;
}
inline bool collector_transition_threshold_skip_on_low_ram() {
    return true;
}
inline bool compact_object_header() {
    return false;
}
inline bool eliminate_perfetto_hprof_listener_thread() {
    return false;
}
inline bool enable_inliner_weights() {
    return false;
}
inline bool enable_profile_code_rw() {
    return false;
}
inline bool enable_time_based_gc_triggering() {
    return true;
}
inline bool hprof_copy_prefork_smaps() {
    return true;
}
inline bool hprof_process_metadata() {
    return true;
}
inline bool jfield_id_change() {
    return true;
}
inline bool madvise_odex_using_profile() {
    return false;
}
inline bool madvise_optimized_readahead() {
    return false;
}
inline bool madvise_type_lookup_table() {
    return false;
}
inline bool optional_app_image_support() {
    return false;
}
inline bool packed_switch_simplification() {
    return true;
}
inline bool per_process_app_images() {
    return false;
}
inline bool per_process_profiles_and_app_images() {
    return false;
}
inline bool pm_compile_verbose_logging() {
    return false;
}
inline bool reduce_immune_space_zram_reads() {
    return true;
}
inline bool reject_ddm_packets_in_jdwp() {
    return false;
}
inline bool secure_compilation() {
    return false;
}
inline bool skip_background_optional_app_image() {
    return false;
}
inline bool skip_nonowned_optional_app_image() {
    return false;
}
inline bool test_rw_flag() {
    return true;
}
inline bool time_based_gc_triggering_generational_heuristics() {
    return true;
}
inline bool time_based_gc_triggering_via_integral() {
    return true;
}

}

extern "C" {
#endif // __cplusplus
bool com_android_art_rw_flags_bitmap_metadata_values();
bool com_android_art_rw_flags_clear_softrefs_early();
bool com_android_art_rw_flags_collector_transition_threshold_skip_on_low_ram();
bool com_android_art_rw_flags_compact_object_header();
bool com_android_art_rw_flags_eliminate_perfetto_hprof_listener_thread();
bool com_android_art_rw_flags_enable_inliner_weights();
bool com_android_art_rw_flags_enable_profile_code_rw();
bool com_android_art_rw_flags_enable_time_based_gc_triggering();
bool com_android_art_rw_flags_hprof_copy_prefork_smaps();
bool com_android_art_rw_flags_hprof_process_metadata();
bool com_android_art_rw_flags_jfield_id_change();
bool com_android_art_rw_flags_madvise_odex_using_profile();
bool com_android_art_rw_flags_madvise_optimized_readahead();
bool com_android_art_rw_flags_madvise_type_lookup_table();
bool com_android_art_rw_flags_optional_app_image_support();
bool com_android_art_rw_flags_packed_switch_simplification();
bool com_android_art_rw_flags_per_process_app_images();
bool com_android_art_rw_flags_per_process_profiles_and_app_images();
bool com_android_art_rw_flags_pm_compile_verbose_logging();
bool com_android_art_rw_flags_reduce_immune_space_zram_reads();
bool com_android_art_rw_flags_reject_ddm_packets_in_jdwp();
bool com_android_art_rw_flags_secure_compilation();
bool com_android_art_rw_flags_skip_background_optional_app_image();
bool com_android_art_rw_flags_skip_nonowned_optional_app_image();
bool com_android_art_rw_flags_test_rw_flag();
bool com_android_art_rw_flags_time_based_gc_triggering_generational_heuristics();
bool com_android_art_rw_flags_time_based_gc_triggering_via_integral();

#ifdef __cplusplus
} // extern "C"
#endif

