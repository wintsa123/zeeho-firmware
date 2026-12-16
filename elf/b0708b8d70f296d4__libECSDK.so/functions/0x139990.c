// 功能：实现 downloadOTAResultFileByNetwork：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::downloadOTAResultFileByNetwork、FUN_00135ad8、getTmpPath、writeFile、NetworkOTA::downloadOTAFile，操作全局量 LAB_00139a62，根据条件分支处理，读写参数对象字段。
// 名称：downloadOTAResultFileByNetwork
// 地址：0x139990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::downloadOTAResultFileByNetwork(CarbitECSDK::OTAManager::OTAResult&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::downloadOTAResultFileByNetwork(OTAManager *this,OTAResult *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  local_70[0] = auStack_68;
  FUN_00135ad8((string *)local_70,*(int *)(param_1 + 0xe0),
               *(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe0));
  local_58[0] = auStack_50;
  FUN_00135ad8((string *)local_58,*(int *)(param_1 + 0xf8),
               *(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0xf8));
  local_40[0] = auStack_38;
  FUN_00135ad8((string *)local_40,*(int *)(param_1 + 200),
               *(int *)(param_1 + 0xcc) + *(int *)(param_1 + 200));
  getTmpPath(this,(string *)(param_1 + 0xc),*(int *)(param_1 + 0x48),(string *)(param_1 + 0xe0),
             (string *)(param_1 + 200),(string *)(param_1 + 0xf8));
  iVar1 = writeFile(this,*(char **)(param_1 + 0xe0),(string *)local_70);
  if (iVar1 == 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
               Singleton<CarbitECSDK::NetworkOTA>::createInstance);
    iVar1 = NetworkOTA::downloadOTAFile
                      (Singleton<CarbitECSDK::NetworkOTA>::sInstance,(string *)local_58,
                       (string *)(param_1 + 0xf8),(OTAResult *)0x0);
    if (iVar1 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
                 Singleton<CarbitECSDK::NetworkOTA>::createInstance);
      iVar1 = NetworkOTA::downloadOTAFile
                        (Singleton<CarbitECSDK::NetworkOTA>::sInstance,(string *)local_40,
                         (string *)(param_1 + 200),param_1);
      uVar2 = 0;
      if (iVar1 == 0) goto LAB_00139a62;
    }
  }
  uVar2 = 0xfffffffd;
LAB_00139a62:
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  return uVar2;
}
