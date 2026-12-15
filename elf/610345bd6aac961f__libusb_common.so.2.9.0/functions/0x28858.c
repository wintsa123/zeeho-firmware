// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00028858
// 地址：0x28858
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002886c) */

void FUN_00028858(void)

{
  __gmon_start__();
  return;
}
