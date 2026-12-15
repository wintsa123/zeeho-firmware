// 功能：读取并返回 param_1 偏移 0x48 处的字段。
// 名称：aws_uri_port
// 地址：0x5711d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uri_port(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}
