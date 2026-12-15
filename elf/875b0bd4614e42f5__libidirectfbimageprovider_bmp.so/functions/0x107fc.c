// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000107fc
// 地址：0x107fc
// 组件：libidirectfbimageprovider_bmp.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010810) */

void FUN_000107fc(void)

{
  __gmon_start__();
  return;
}
