// 功能：ECIntegration：发送 InputAction。
// 名称：sendInputAction
// 地址：0x28a84
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendInputAction(int, int) */

void easyconnect_service::ECIntegration::sendInputAction(int param_1,int param_2)

{
  int iVar1;
  int local_1c [2];
  char *local_14;

  local_1c[0] = param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))();
  local_1c[0] = 1;
  if (iVar1 == 0) {
    local_1c[1] = 0x165;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)local_1c,"[QT][ECIntegration]ECIntegration::sendInputAction is success\n",0,
               "default",param_1);
  }
  else {
    local_1c[1] = 0x163;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC sendInputAction is fail","default",param_1);
  }
  return;
}
