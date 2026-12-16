// 功能：实现 uploadNetLinkServiceInfo：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::uploadNetLinkServiceInfo、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "uploadNetLinkServiceInfo"，根据条件分支处理，读写参数对象字段。
// 名称：uploadNetLinkServiceInfo
// 地址：0xf0928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::uploadNetLinkServiceInfo(CarbitECSDK::ECNetLinkInfo const*) */

int __thiscall
CarbitECSDK::ECSDKImp::uploadNetLinkServiceInfo(ECSDKImp *this,ECNetLinkInfo *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int local_58;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  StatisticsTool aSStack_3c [32];

  local_58 = 0;
  local_54[0] = auStack_4c;
  FUN_000ec05c((string *)local_54,"uploadNetLinkServiceInfo","");
  StatisticsTool::StatisticsTool(aSStack_3c,(string *)local_54,&local_58);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_54);
  puVar2 = local_54[0];
  ecLog(1,2,"INFO","[ECSDKImp]uploadNetLinkServiceInfo begin|%s",local_54[0]);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  if (param_1 == (ECNetLinkInfo *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]uploadNetLinkServiceInfo info is null",puVar2);
    iVar1 = -2;
    local_58 = -2;
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
      ecLog(1,4,"ERROR","[ECSDKImp]uploadNetLinkServiceInfo: pxc not initialized yet",puVar2);
      local_58 = -3;
    }
    else {
      local_58 = PXC::uploadNetLinkServiceInfo(*(PXC **)(this + 0x58),param_1);
      if (local_58 == 0) {
        ecLog(1,2,"INFO","[ECSDKImp]uploadNetLinkServiceInfo end",puVar2);
      }
      else {
        ecLog(1,4,"ERROR","[ECSDKImp]uploadNetLinkServiceInfo: failed, ret=%d",local_58);
      }
    }
    iVar1 = local_58;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  }
  StatisticsTool::~StatisticsTool(aSStack_3c);
  return iVar1;
}
