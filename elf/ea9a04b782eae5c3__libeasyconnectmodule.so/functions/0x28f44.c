// 功能：ECIntegration：检查 OTAUpdate。
// 名称：checkOTAUpdate
// 地址：0x28f44
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::checkOTAUpdate(ECSDKFrameWork::ECLanguage) */

void easyconnect_service::ECIntegration::checkOTAUpdate
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  pcVar2 = *(code **)(**(int **)(param_1 + 0x10) + 8);
  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (*pcVar2)(*(int **)(param_1 + 0x10),param_2,0,pcVar2,param_1);
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x1e4;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::checkOTAUpdate is success\n");
  }
  else {
    local_18 = 0x1e2;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC checkOTAUpdate is fail");
  }
  return;
}
