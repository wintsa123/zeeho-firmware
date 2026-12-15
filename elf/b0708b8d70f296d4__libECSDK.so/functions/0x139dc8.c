// 功能：OTAManager：打开 FtpService。
// 名称：openFtpService
// 地址：0x139dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::openFtpService() */

int __thiscall CarbitECSDK::OTAManager::openFtpService(OTAManager *this)

{
  int iVar1;
  char *local_68 [2];
  char acStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  char *local_38;
  undefined4 local_34;
  char local_30 [16];

  ecLog(1,1,"DEBUG","[OTAManager]openFtpService");
  local_68[0] = acStack_60;
  FUN_00135ad8(local_68,"carbit_ota_user","");
  local_50[0] = auStack_48;
  FUN_00135ad8((string *)local_50,"carbit_ota_pwd","");
  local_34 = 0;
  local_30[0] = '\0';
  DataMemoryBarrier(0x1b);
  this[0xae] = (OTAManager)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0xad] = (OTAManager)0x1;
  DataMemoryBarrier(0x1b);
  local_38 = local_30;
  iVar1 = encryptPwdByPubkey(this,(string *)local_50,(string *)&local_38,false);
  if ((iVar1 == 0) ||
     (iVar1 = encryptPwdByPubkey(this,(string *)local_50,(string *)&local_38,true), iVar1 == 0)) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    iVar1 = ECSDKImp::sendOTAFtpServiceRequest
                      (Singleton<CarbitECSDK::ECSDKImp>::sInstance,local_68[0],local_38,0x2b11,
                       0x2b12);
    if (iVar1 != 0) {
      ecLog(1,1,"DEBUG","[OTAManager]openFtpService: failed to sendOTAFtpServiceRequest");
    }
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]openFtpService: failed to encryptPwdByPubkey");
    iVar1 = -3;
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68[0] != acStack_60) {
    operator_delete(local_68[0]);
  }
  return iVar1;
}
