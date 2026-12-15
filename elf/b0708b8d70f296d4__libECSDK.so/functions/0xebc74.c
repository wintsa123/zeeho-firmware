// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000ebc74
// 地址：0xebc74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ebc88) */

void FUN_000ebc74(void)

{
  __gmon_start__();
  return;
}
