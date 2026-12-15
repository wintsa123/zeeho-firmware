// 功能：实现 idevice_event_unsubscribe：处理相关业务逻辑；调用 usbmuxd_unsubscribe、debug_info_real，使用字符串 "idevice_event_unsubscribe"，并访问全局量 DAT_0003ab14，根据条件分支处理。
// 名称：idevice_event_unsubscribe
// 地址：0x1fd2c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_event_unsubscribe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  DAT_0003ab14 = 0;
  iVar1 = usbmuxd_unsubscribe();
  uVar2 = 0;
  if (iVar1 != 0) {
    debug_info_real("idevice_event_unsubscribe","src/idevice.c",0xe2,
                    "ERROR: usbmuxd_unsubscribe() returned %d!",iVar1,param_2,param_3);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
