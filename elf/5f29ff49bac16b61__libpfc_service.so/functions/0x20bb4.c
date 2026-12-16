// 功能：PlatformControl：注册 PFCCallback。
// 名称：registerPFCCallback
// 地址：0x20bb4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::registerPFCCallback(int, int, spplfctrl::PFCCallbackType_e) */

undefined4 spplfctrl::PlatformControl::registerPFCCallback(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CallbackManager::addCallbackObject(*(int *)(param_1 + 0x28),param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] Error when adding callback object: %d\n",
                        "registerPFCCallback",0x22f,iVar1,param_3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
