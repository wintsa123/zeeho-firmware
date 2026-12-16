// 功能：OTAManager：检查 OTAUpdateViaPhone。
// 名称：checkOTAUpdateViaPhone
// 地址：0x13eff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::checkOTAUpdateViaPhone(bool) */

undefined4 __thiscall CarbitECSDK::OTAManager::checkOTAUpdateViaPhone(OTAManager *this,bool param_1)

{
  int iVar1;

  iVar1 = openFtpService(this);
  if (iVar1 == 0) {
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (this[0xac] == (OTAManager)0x0) break;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (this[0xad] == (OTAManager)0x0) break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar1 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar1 == 0) break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar1 == 0) break;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (this[0xae] != (OTAManager)0x0) break;
      Util::sleep(500);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0xac] != (OTAManager)0x0) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (this[0xae] != (OTAManager)0x0) {
        DataMemoryBarrier(0x1b);
        this[0xaf] = (OTAManager)0x0;
        DataMemoryBarrier(0x1b);
        iVar1 = loginFtp(this);
        if (iVar1 == 0) {
          iVar1 = uploadThenClearLogFiles(this);
          if ((iVar1 == 0) && (iVar1 = uploadReqFiles(this), iVar1 == 0)) {
            return 0;
          }
        }
        else {
          ecLog(1,4,"ERROR","[OTAManager]otaCheckLoop: failed to loginFtp");
        }
      }
    }
  }
  if (param_1) {
    postOTANotify(this,0);
    return 0xfffffffd;
  }
  return 0xfffffffd;
}
