// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00013fac
// 地址：0x13fac
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013fc0) */

void FUN_00013fac(void)

{
  __gmon_start__();
  return;
}
