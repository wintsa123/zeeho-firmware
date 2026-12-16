// 功能：ECIntegration：启用 DownloadPhoneAppHud。
// 名称：enableDownloadPhoneAppHud
// 地址：0x288e8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::enableDownloadPhoneAppHud() */

void easyconnect_service::ECIntegration::enableDownloadPhoneAppHud(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = (**(code **)(**(int **)(in_r0 + 0xc) + 0x18))(*(int **)(in_r0 + 0xc),0);
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = '\x0e';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][ECIntegration]ECIntegration::enableDownloadPhoneAppHud is success\n");
  }
  else {
    local_1c[4] = '\f';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC enableDownloadPhoneAppHud is fail");
  }
  return;
}
