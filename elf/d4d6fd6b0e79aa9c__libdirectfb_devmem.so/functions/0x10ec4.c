// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010ec4
// 地址：0x10ec4
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010ed8) */

void FUN_00010ec4(void)

{
  __gmon_start__();
  return;
}
