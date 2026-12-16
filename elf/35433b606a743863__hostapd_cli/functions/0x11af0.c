// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00011af0
// 地址：0x11af0
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011b04) */

void FUN_00011af0(void)

{
  __gmon_start__();
  return;
}
