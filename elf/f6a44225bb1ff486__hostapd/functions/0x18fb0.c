// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00018fb0
// 地址：0x18fb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018fc4) */

void FUN_00018fb0(void)

{
  __gmon_start__();
  return;
}
