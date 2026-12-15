// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：aws_tls_key_operation_get_type
// 地址：0x469d32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_key_operation_get_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
