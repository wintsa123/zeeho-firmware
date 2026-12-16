// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00018be4
// 地址：0x18be4
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018bf8) */

void FUN_00018be4(void)

{
  __gmon_start__();
  return;
}
