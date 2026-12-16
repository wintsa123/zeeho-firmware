// 功能：全局初始化 aws-c-http 库（仅一次）：初始化 IO 与压缩库、注册错误与日志主题、构建方法/头/版本名称表并初始化 HPACK 静态表
// 名称：aws_http_library_init
// 地址：0x447f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_library_init(undefined4 param_1)

{
  if (DAT_00689708 == '\0') {
    DAT_00689708 = '\x01';
    aws_io_library_init(param_1);
    aws_compression_library_init(param_1);
    aws_register_error_info(&DAT_00673744);
    aws_register_log_subject_info_list(&DAT_006737d0);
    FUN_00446d56(param_1);
    FUN_00446f44(param_1);
    FUN_00446e3c(param_1);
    aws_hpack_static_table_init(param_1);
  }
  return;
}
