// 功能：清理 aws-c-common 库：仅在已初始化时执行，等待所有受管线程结束，注销错误和日志主题信息、清理 JSON 模块并关闭 libnuma 句柄。
// 名称：aws_common_library_clean_up
// 地址：0x560018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_common_library_clean_up(void)

{
  if (DAT_006929a4 != '\0') {
    DAT_006929a4 = '\0';
    aws_thread_join_all_managed();
    aws_unregister_error_info(&DAT_00688030);
    aws_unregister_log_subject_info_list(&DAT_00688098);
    aws_json_module_cleanup();
    if (g_libnuma_handle != 0) {
      dlclose(g_libnuma_handle);
    }
  }
  return;
}
