// 功能：获取 TLS 密钥操作的输入数据游标
// 名称：aws_tls_key_operation_get_input
// 地址：0x469d10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_key_operation_get_input(undefined4 param_1,int param_2)

{
  aws_byte_cursor_from_buf(param_1,param_2 + 0x18);
  return param_1;
}
