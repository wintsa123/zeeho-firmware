// 功能：实现 __fortify_fail：处理相关业务逻辑；调用 FUN_41e12484，返回处理结果。
// 名称：__fortify_fail
// 地址：0x41e124cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __fortify_fail(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_41e12484(1,param_1,param_3,param_4,param_4);
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
