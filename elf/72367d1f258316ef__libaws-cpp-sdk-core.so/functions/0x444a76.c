// 功能：调用 memset 按字节填充内存。
// 名称：aws_hpack_encoder_clean_up
// 地址：0x444a76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_encoder_clean_up(void *param_1)

{
  aws_hpack_context_clean_up((int)param_1 + 0x18);
  memset(param_1,0,0x50);
  return;
}
