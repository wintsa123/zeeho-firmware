// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ecLog、CarbitECSDK::ECContext::getConfig、operator_delete，使用字符串 "DEBUG"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0012cca4
// 地址：0x12cca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0012cca4(int *param_1)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int local_170;
  void *local_16c;
  undefined1 *local_15c;
  undefined1 auStack_154 [16];
  undefined1 *local_144;
  undefined1 auStack_13c [16];
  undefined1 *local_12c;
  undefined1 auStack_124 [16];
  undefined1 *local_114;
  undefined1 auStack_10c [16];
  undefined1 *local_fc;
  undefined1 auStack_f4 [16];
  undefined1 *local_e4;
  undefined1 auStack_dc [16];
  undefined1 *local_cc;
  undefined1 auStack_c4 [16];
  undefined1 *local_b4;
  undefined1 auStack_ac [16];
  undefined1 *local_9c;
  undefined1 auStack_94 [16];
  undefined1 *local_84;
  undefined1 auStack_7c [16];
  undefined1 *local_6c;
  undefined1 auStack_64 [16];
  undefined1 *local_54;
  undefined1 auStack_4c [20];
  undefined1 *local_38;
  undefined1 auStack_30 [28];

  ecLog(1,1,"DEBUG","[LicenseManager]licenseFailLoop: channel = %d, queryType = %d   begin",
        *(undefined4 *)(*param_1 + 0x1c),param_1[2]);
  (**(code **)(*(int *)param_1[1] + 0x5c))
            ((int *)param_1[1],*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  iVar3 = *(int *)(*param_1 + 0x1c);
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  CarbitECSDK::ECContext::getConfig();
  if (iVar3 == local_170) {
    bVar1 = param_1[2] == 0;
  }
  else {
    bVar1 = false;
  }
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  if (local_54 != auStack_4c) {
    operator_delete(local_54);
  }
  if (local_6c != auStack_64) {
    operator_delete(local_6c);
  }
  if (local_84 != auStack_7c) {
    operator_delete(local_84);
  }
  if (local_9c != auStack_94) {
    operator_delete(local_9c);
  }
  if (local_b4 != auStack_ac) {
    operator_delete(local_b4);
  }
  if (local_cc != auStack_c4) {
    operator_delete(local_cc);
  }
  if (local_e4 != auStack_dc) {
    operator_delete(local_e4);
  }
  if (local_fc != auStack_f4) {
    operator_delete(local_fc);
  }
  if (local_114 != auStack_10c) {
    operator_delete(local_114);
  }
  if (local_12c != auStack_124) {
    operator_delete(local_12c);
  }
  if (local_144 != auStack_13c) {
    operator_delete(local_144);
  }
  if (local_15c != auStack_154) {
    operator_delete(local_15c);
  }
  if (local_16c != (void *)0x0) {
    operator_delete(local_16c);
  }
  if (bVar1) {
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::createInstance);
    (**(code **)(*CarbitECSDK::Singleton<CarbitECSDK::ECSDKImp>::sInstance + 0xc))();
  }
  ecLog(1,1,"DEBUG","[LicenseManager]licenseFailLoop: %d end",*(undefined4 *)(*param_1 + 0x1c));
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    if (*(void **)((int)pvVar2 + 4) != (void *)((int)pvVar2 + 0xc)) {
      operator_delete(*(void **)((int)pvVar2 + 4));
    }
    operator_delete(pvVar2);
  }
  return;
}
