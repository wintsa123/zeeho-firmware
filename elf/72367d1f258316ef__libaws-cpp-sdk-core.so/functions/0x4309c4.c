// 功能：按字节填充内存（memset）。
// 名称：aws_h1_encoder_clean_up
// 地址：0x4309c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_encoder_clean_up(void *param_1)

{
  memset(param_1,0,0x28);
  return;
}
