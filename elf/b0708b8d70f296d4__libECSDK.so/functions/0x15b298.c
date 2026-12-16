// 功能：实现 mDNS_TimeNow：处理相关业务逻辑；调用 mDNSPlatformLock、LogMsgWithLevel、mDNSPlatformRawTime、mDNSPlatformUnlock，使用字符串 "mDNS_TimeNow called while holding mDNS lock. …"，并访问全局量 LAB_0015b2aa，根据条件分支处理。
// 名称：mDNS_TimeNow
// 地址：0x15b298
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_TimeNow(int param_1)

{
  int iVar1;
  int iVar2;

  mDNSPlatformLock();
  if (*(int *)(param_1 + 0x2c) != 0) {
    LogMsgWithLevel(0,
                    "mDNS_TimeNow called while holding mDNS lock. This is incorrect. Code protected by lock should just use m->timenow."
                   );
    iVar1 = *(int *)(param_1 + 0xdc);
    if (iVar1 != 0) goto LAB_0015b2aa;
    LogMsgWithLevel(0,"mDNS_TimeNow: m->mDNS_busy is %ld but m->timenow not set",
                    *(undefined4 *)(param_1 + 0x2c));
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 == 0) {
    iVar1 = mDNSPlatformRawTime();
    iVar2 = *(int *)(param_1 + 0xd8);
    mDNSPlatformUnlock(param_1);
    return iVar2 + iVar1;
  }
LAB_0015b2aa:
  mDNSPlatformUnlock(param_1);
  return iVar1;
}
