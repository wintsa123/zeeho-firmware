// 功能：RG440_BlueTooth：注销 BTCallback。
// 名称：unregisterBTCallback
// 地址：0x1f7d8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::unregisterBTCallback(int, spbt::BTCallbackType) */

undefined4 __thiscall
spbt::RG440_BlueTooth::unregisterBTCallback
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","unregisterBTCallback",0x42,param_1,param_3);
  BTSrv_unregBTServiceCallback(&LAB_00021d3c_1);
  BTSrv_unregBTConnectionCallback(&LAB_00021cd4_1);
  BTPhoneMgr_BTPhone_unregPhoneCallback(&DAT_000362e0);
  BTPhoneMgr_BTPhonebook_unregPhonebookCallback(&DAT_000362e8);
  BTAudioMgr_unregAudioCallback(&DAT_000362dc);
  BTSppMgr_unregSppCallback(&DAT_000362d4);
  BTHidMgr_unregHidDataCallback(&DAT_000362d0);
  BTRfcommMgr_unregRfcommCallback(&DAT_000362e4);
  return 0;
}
