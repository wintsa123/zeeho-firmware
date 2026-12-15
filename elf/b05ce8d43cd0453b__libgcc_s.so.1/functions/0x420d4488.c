// 功能：调用 __aeabi_uldivmod 并返回其结果。
// 名称：__gnu_udivusq3
// 地址：0x420d4488
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d33da) */

undefined4 __gnu_udivusq3(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uldivmod(0,param_1,param_2,0);
  return uVar1;
}
