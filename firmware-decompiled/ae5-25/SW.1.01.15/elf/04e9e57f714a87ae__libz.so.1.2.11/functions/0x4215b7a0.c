// 功能：功能未能确认。
// 名称：compressBound
// 地址：0x4215b7a0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int compressBound(uint param_1)

{
  return param_1 + 0xd + (param_1 >> 0xc) + (param_1 >> 0xe) + (param_1 >> 0x19);
}
