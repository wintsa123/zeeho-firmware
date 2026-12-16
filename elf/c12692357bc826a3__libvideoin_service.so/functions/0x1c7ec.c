// 功能：VideoIn：注销 Callback。
// 名称：unregisterCallback
// 地址：0x1c7ec
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::unregisterCallback(int, int, videoin::VideoInCbkType_e) */

undefined4 videoin::VideoIn::unregisterCallback(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CallbackManager::removeCallbackObject(*(int *)(param_1 + 0x10),param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Error when removing callback object: %d\n",
                        "unregisterCallback",0x11e,iVar1,param_3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
