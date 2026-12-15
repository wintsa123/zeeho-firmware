// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：aws_credentials_get_expiration_timepoint_seconds
// 地址：0x410cd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_credentials_get_expiration_timepoint_seconds(int param_1)

{
  return *(undefined8 *)(param_1 + 8);
}
