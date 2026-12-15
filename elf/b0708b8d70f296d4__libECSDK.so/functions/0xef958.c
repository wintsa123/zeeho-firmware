// 功能：ECSDKImp：查询 时间。
// 名称：queryTime
// 地址：0xef958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::queryTime(unsigned long long&, unsigned long long&, char*, unsigned int,
   char*, unsigned int) */

uint __thiscall
CarbitECSDK::ECSDKImp::queryTime
          (ECSDKImp *this,ulonglong *param_1,ulonglong *param_2,char *param_3,uint param_4,
          char *param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"queryTime","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,(int *)&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  puVar3 = local_5c[0];
  ecLog(1,2,"INFO","[ECSDKImp]queryTime begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]queryTime: pxc not initialized yet",puVar3);
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::queryTime(*(PXC **)(this + 0x58),param_1,param_2,param_3,param_4,param_5,param_6);
    local_60 = uVar2;
    if (uVar2 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]queryTime: queryTime failed, ret=%d",uVar2);
      param_4 = uVar2;
    }
    ecLog(1,2,"INFO","[ECSDKImp]queryTime end",param_4);
    uVar2 = local_60;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return uVar2;
}
