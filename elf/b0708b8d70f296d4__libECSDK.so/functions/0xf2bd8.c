// 功能：ECSDKImp：设置 LogInfo。
// 名称：setLogInfo
// 地址：0xf2bd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::setLogInfo(CarbitECSDK::ECLogLevel, CarbitECSDK::ECLogOutputType, char
   const*, int) */

void __thiscall
CarbitECSDK::ECSDKImp::setLogInfo
          (ECSDKImp *this,uint param_2,int param_3,char *param_4,uint param_5)

{
  string *psVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  undefined1 *local_74;
  uint local_70;
  undefined1 auStack_6c [16];
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"setLogInfo","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]setLogInfo begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  ecLog(1,2,"INFO","[ECSDKImp]setLogInfo,level=%d,type=%d,modeule=%d",param_2,param_3,param_5);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  setLogModule(param_5);
  setLogLevelFloor(param_2);
  setLogOutputType(param_3);
  if (param_4 != (char *)0x0 && (param_3 == 1 || 0x65 < param_3)) {
    setLogDirctory(param_4);
  }
  if (1 < param_2) goto LAB_000f2ca8;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"");
  ECContext::getWorkspace((ECContext *)&local_74,psVar1);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  uVar2 = local_70;
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    if (local_70 == 0) {
      std::__cxx11::string::_M_replace((string *)&local_74,0,0,"/tmp",4);
      goto LAB_000f2d74;
    }
LAB_000f2d3e:
    ecLog(1,1,"DEBUG","[ECSDKImp]setLogInfo initBreakpad, Breakpad\'s workspace=%s",local_74);
  }
  else {
    sVar4 = strlen(param_4);
    std::__cxx11::string::_M_replace((string *)&local_74,0,uVar2,param_4,sVar4);
LAB_000f2d74:
    if (local_70 != 0) goto LAB_000f2d3e;
  }
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
  }
LAB_000f2ca8:
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             Singleton<CarbitECSDK::WifiManager>::createInstance);
  WifiManager::setmDNSLogStatus
            (Singleton<CarbitECSDK::WifiManager>::sInstance,(param_5 & 0x3f) >> 5);
  ecLog(1,2,"INFO","[ECSDKImp]setLogInfo end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return;
}
