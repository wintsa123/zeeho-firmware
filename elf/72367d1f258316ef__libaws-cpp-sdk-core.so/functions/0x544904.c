// 功能：AWS 压缩库清理：注销错误/日志主题并清理公共库；入参 无显式参数，主要调用 aws_unregister_error_info、aws_common_library_clean_up，返回无返回值。
// 名称：aws_compression_library_clean_up
// 地址：0x544904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_compression_library_clean_up(void)

{
  if (DAT_00692928 == '\x01') {
    DAT_00692928 = '\0';
    aws_unregister_error_info(&DAT_006876ac);
    aws_common_library_clean_up();
  }
  return;
}
