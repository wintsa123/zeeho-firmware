// 功能：调用 __aeabi_uldivmod 并返回其结果。
// 名称：__gnu_udivusa3
// 地址：0x420d44a8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d34ac) */

undefined4 __gnu_udivusa3(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uldivmod(param_1 << 0x10,param_1 >> 0x10,param_2,0);
  return uVar1;
}
