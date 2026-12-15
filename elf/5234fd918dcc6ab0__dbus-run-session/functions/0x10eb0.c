// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00010eb0
// 地址：0x10eb0
// 组件：dbus-run-session
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010ec4) */

void FUN_00010eb0(void)

{
  __gmon_start__();
  return;
}
