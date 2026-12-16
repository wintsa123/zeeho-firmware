// 功能：实现 requestAppStopService：清理、释放相关资源或注销对象；调用 CarbitECSDK::ECSDKImp::requestAppStopService、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "requestAppStopService"，根据条件分支处理，读写参数对象字段。
// 名称：requestAppStopService
// 地址：0xeeb90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::requestAppStopService() */

int __thiscall CarbitECSDK::ECSDKImp::requestAppStopService(ECSDKImp *this)

{
  int iVar1;
  undefined1 *puVar2;
  int local_50;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_50 = 0;
  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"requestAppStopService","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c,&local_50);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar2 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]requestAppStopService begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]requestAppStopService: pxc not initialized yet",puVar2);
    local_50 = -3;
  }
  else {
    local_50 = PXC::sendRequestAppStopService(*(PXC **)(this + 0x58));
    if (local_50 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]requestAppStopService end",puVar2);
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]requestAppStopService: failed, ret=%d",local_50);
    }
  }
  iVar1 = local_50;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return iVar1;
}
