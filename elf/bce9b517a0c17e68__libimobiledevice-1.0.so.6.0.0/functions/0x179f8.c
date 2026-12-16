// 功能：实现 idevice_event_unsubscribe：处理相关业务逻辑；调用 usbmuxd_unsubscribe，操作全局量 DAT_0003749c，根据条件分支处理，返回处理结果。
// 名称：idevice_event_unsubscribe
// 地址：0x179f8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_event_unsubscribe(void)

{
  int iVar1;
  undefined4 uVar2;

  DAT_0003749c = 0;
  iVar1 = usbmuxd_unsubscribe();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
