// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011bdc
// 地址：0x11bdc
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011bf0) */

void FUN_00011bdc(void)

{
  __gmon_start__();
  return;
}
