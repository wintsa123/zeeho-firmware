// 功能：ECIntegration：禁用 DownloadPhoneAppAudio。
// 名称：disableDownloadPhoneAppAudio
// 地址：0x28e20
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::disableDownloadPhoneAppAudio() */

void easyconnect_service::ECIntegration::disableDownloadPhoneAppAudio(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0xc))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = -0x49;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,
               "[QT][ECIntegration]ECIntegration::disableDownloadPhoneAppAudio is success\n");
  }
  else {
    local_1c[4] = -0x4b;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC disableDownloadPhoneAppAudio is fail");
  }
  return;
}
