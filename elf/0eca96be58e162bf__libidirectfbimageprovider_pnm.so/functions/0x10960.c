// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010960
// 地址：0x10960
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010974) */

void FUN_00010960(void)

{
  __gmon_start__();
  return;
}
