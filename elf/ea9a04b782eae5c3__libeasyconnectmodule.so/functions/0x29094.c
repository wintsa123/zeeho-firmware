// 功能：ECIntegration::queryTime：调用 *(this+0x18) 虚表 +0xc 的接口查询时间，并输出成功/失败日志。
// 名称：queryTime
// 地址：0x29094
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::queryTime() */

void easyconnect_service::ECIntegration::queryTime(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = (**(code **)(**(int **)(in_r0 + 0x18) + 0xc))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = '\x1c';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][ECIntegration]ECIntegration::queryTime is success\n");
  }
  else {
    local_1c[4] = '\x1a';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC queryTime is fail")
    ;
  }
  return;
}
