// 功能：实现 changeCarNavigatorName：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::changeCarNavigatorName、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete、StatisticsTool::getInfo_abi_cxx11_，使用字符串 "changeCarNavigatorName"，根据条件分支处理，返回处理结果。
// 名称：changeCarNavigatorName
// 地址：0xf4b18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::changeCarNavigatorName(char const*) */

int __thiscall CarbitECSDK::ECSDKImp::changeCarNavigatorName(ECSDKImp *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  int local_50;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_50 = 0;
  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"changeCarNavigatorName","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c,&local_50);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  ecLog(1,2,"INFO","[ECSDKImp]changeCarNavigatorName begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  pcVar2 = param_1;
  ecLog(1,1,"DEBUG","[ECSDKImp]changeCarNavigatorName: name=%s",param_1);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  local_50 = ECContext::setCarNavigatorName(Singleton<CarbitECSDK::ECContext>::sInstance,param_1);
  if (local_50 == 0) {
    ecLog(1,2,"INFO","[ECSDKImp]changeCarNavigatorName end",pcVar2);
  }
  else {
    ecLog(1,4,"ERROR",
          "[ECSDKImp]changeCarNavigatorName: ECContext::setCarNavigatorName failed, ret=%d",local_50
         );
  }
  iVar1 = local_50;
  StatisticsTool::~StatisticsTool(aSStack_34);
  return iVar1;
}
