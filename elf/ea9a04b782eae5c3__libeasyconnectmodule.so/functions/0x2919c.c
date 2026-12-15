// 功能：ECIntegration：发送 BulkDataToPhone。
// 名称：sendBulkDataToPhone
// 地址：0x2919c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendBulkDataToPhone(char const*, unsigned int) */

void easyconnect_service::ECIntegration::sendBulkDataToPhone(char *param_1,uint param_2)

{
  int iVar1;
  uint local_1c [2];
  char *local_14;

  local_1c[0] = param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))();
  local_1c[0] = 1;
  if (iVar1 == 0) {
    local_1c[1] = 0x230;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)local_1c,"[QT][ECIntegration]ECIntegration::sendBulkDataToPhone is success\n"
               ,0,"default",param_1);
  }
  else {
    local_1c[1] = 0x22e;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC sendBulkDataToPhone is fail","default",param_1);
  }
  return;
}
