// 功能：将调用转交给 usbmuxd_read_buid，不传入参数。
// 名称：userpref_read_system_buid
// 地址：0x22fac
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void userpref_read_system_buid(void)

{
  usbmuxd_read_buid();
  return;
}
