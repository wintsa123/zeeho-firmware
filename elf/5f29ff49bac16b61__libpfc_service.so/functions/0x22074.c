// 功能：实现 establishCallback：处理相关业务逻辑；调用 spplfctrl::PlatformControl::establishCallback、android::RefBase::incStrong、CallbackManager::addClient、sp、__android_log_print，使用字符串 "PlatformControlImpl"，根据条件分支处理，返回处理结果。
// 名称：establishCallback
// 地址：0x22074
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::establishCallback(int, android::sp<spplfctrl::IPlfCtrlCallback>
   const&) */

undefined4 __thiscall
spplfctrl::PlatformControl::establishCallback(PlatformControl *this,int param_1,sp *param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  int *local_14;

  local_14 = *(int **)param_2;
  uVar3 = *(undefined4 *)(this + 0x28);
  uVar2 = 0;
  iVar1 = param_1;
  if (local_14 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_14 + -0xc) + (int)local_14));
    uVar2 = extraout_r3;
  }
  iVar1 = CallbackManager::addClient
                    (uVar3,param_1,(sp<android::IInterface> *)&local_14,uVar2,this,iVar1,param_2);
  android::sp<android::IInterface>::~sp((sp<android::IInterface> *)&local_14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
    __android_log_print(6,"PlatformControlImpl","[%s:%d] Error when adding a client: %d\n",
                        "establishCallback",0x246,iVar1);
  }
  return uVar2;
}
