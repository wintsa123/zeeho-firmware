// 功能：ECIntegration::forwardToPhone：把 ECForwardInfo 参数转发给 *(this+0x18) 虚表 +0x18 的接口转入手机端处理，并输出成功/失败日志。
// 名称：forwardToPhone
// 地址：0x29220
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::forwardToPhone(ECSDKFrameWork::ECForwardInfo) */

void easyconnect_service::ECIntegration::forwardToPhone
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x23a;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::forwardToPhone is success\n",0,
               "default",param_1);
  }
  else {
    local_18 = 0x238;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC forwardToPhone is fail","default",param_1);
  }
  return;
}
