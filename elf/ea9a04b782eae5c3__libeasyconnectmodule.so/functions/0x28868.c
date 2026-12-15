// 功能：ECIntegration：发送 CarStatus。
// 名称：sendCarStatus
// 地址：0x28868
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendCarStatus(ECSDKFrameWork::ECCarStatusType,
   ECSDKFrameWork::ECCarStatusValue) */

void easyconnect_service::ECIntegration::sendCarStatus
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0xf8;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::sendCarStatus is success\n",0,
               "default",param_1);
  }
  else {
    local_18 = 0xf6;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC sendCarStatus is fail","default",param_1);
  }
  return;
}
