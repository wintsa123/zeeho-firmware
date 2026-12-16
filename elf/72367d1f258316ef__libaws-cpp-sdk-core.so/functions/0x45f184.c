// 功能：清理 aws-c-io 库：等待托管线程结束、注销全局状态并清理 TLS 静态状态
// 名称：aws_io_library_clean_up
// 地址：0x45f184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_io_library_clean_up(void)

{
  if (DAT_00689718 != '\0') {
    DAT_00689718 = '\0';
    aws_thread_join_all_managed();
    aws_tls_clean_up_static_state();
    aws_unregister_error_info(&DAT_00674c0c);
    aws_unregister_log_subject_info_list(&DAT_00674cd4);
    aws_cal_library_clean_up();
    aws_common_library_clean_up();
  }
  return;
}
