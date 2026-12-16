// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：aws_http_stream_get_id
// 地址：0x45078e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_get_id(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
