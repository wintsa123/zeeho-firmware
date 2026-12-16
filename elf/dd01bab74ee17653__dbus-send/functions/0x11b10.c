// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011b10
// 地址：0x11b10
// 组件：dbus-send
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011b24) */

void FUN_00011b10(void)

{
  __gmon_start__();
  return;
}
