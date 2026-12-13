// 功能：功能未能确认；可见对 usbmuxd_unsubscribe 的调用。
// 名称：idevice_event_unsubscribe
// 地址：0x17b40
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_event_unsubscribe(void)

{
  int iVar1;
  undefined4 uVar2;

  DAT_000394b0 = 0;
  iVar1 = usbmuxd_unsubscribe();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
