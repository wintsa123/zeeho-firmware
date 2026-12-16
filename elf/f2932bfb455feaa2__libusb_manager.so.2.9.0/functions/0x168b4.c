// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：entry
// 地址：0x168b4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000168c8) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}
