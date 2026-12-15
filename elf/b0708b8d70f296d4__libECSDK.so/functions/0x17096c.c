// 功能：实现 U32_AT：处理相关业务逻辑；返回处理结果。
// 名称：U32_AT
// 地址：0x17096c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint U32_AT(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
