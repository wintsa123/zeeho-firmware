// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010c24
// 地址：0x10c24
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010c38) */

void FUN_00010c24(void)

{
  __gmon_start__();
  return;
}
