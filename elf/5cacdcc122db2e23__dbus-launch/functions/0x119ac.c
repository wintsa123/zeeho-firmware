// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000119ac
// 地址：0x119ac
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000119c0) */

void FUN_000119ac(void)

{
  __gmon_start__();
  return;
}
