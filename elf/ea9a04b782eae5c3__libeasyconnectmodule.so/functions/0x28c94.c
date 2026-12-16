// 功能：ECIntegration::queryVRTips：调用 *(this+0xc) 虚表 +0x50 的接口查询 VR 提示信息，并输出成功/失败日志。
// 名称：queryVRTips
// 地址：0x28c94
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::queryVRTips() */

void easyconnect_service::ECIntegration::queryVRTips(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = (**(code **)(**(int **)(in_r0 + 0xc) + 0x50))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = -0x73;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][ECIntegration]ECIntegration::queryVRTips is success\n");
  }
  else {
    local_1c[4] = -0x75;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC queryVRTips is fail");
  }
  return;
}
