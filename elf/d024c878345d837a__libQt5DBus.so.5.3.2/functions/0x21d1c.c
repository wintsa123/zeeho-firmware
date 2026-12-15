// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00021d1c
// 地址：0x21d1c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021d30) */

void FUN_00021d1c(void)

{
  __gmon_start__();
  return;
}
