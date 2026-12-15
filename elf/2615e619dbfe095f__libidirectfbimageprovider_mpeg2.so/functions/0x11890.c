// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011890
// 地址：0x11890
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000118a4) */

void FUN_00011890(void)

{
  __gmon_start__();
  return;
}
