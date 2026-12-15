// 功能：ECIntegration::queryGPS：调用 *(this+0x18) 虚表 +0x10 的接口查询 GPS 信息，并输出成功/失败日志。
// 名称：queryGPS
// 地址：0x29118
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::queryGPS() */

void easyconnect_service::ECIntegration::queryGPS(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = (**(code **)(**(int **)(in_r0 + 0x18) + 0x10))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = '&';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][ECIntegration]ECIntegration::queryGPS is success\n");
  }
  else {
    local_1c[4] = '$';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC queryGPS is fail");
  }
  return;
}
