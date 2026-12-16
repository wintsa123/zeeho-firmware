// 功能：PlatformControl：查找 CallbackHandlers。
// 名称：findCallbackHandlers
// 地址：0x21f20
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::findCallbackHandlers(spplfctrl::PFCCallbackType_e,
   std::set<std::pair<int, android::sp<android::IInterface> >, std::less<std::pair<int,
   android::sp<android::IInterface> > >, std::allocator<std::pair<int,
   android::sp<android::IInterface> > > >&) */

undefined4 __thiscall
spplfctrl::PlatformControl::findCallbackHandlers
          (PlatformControl *this,set *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CallbackManager::findCallbackHandlers(*(int *)(this + 0x28),param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] Error when finding callback handler: %d\n",
                        "findCallbackHandlers",0x225,iVar1,param_3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
