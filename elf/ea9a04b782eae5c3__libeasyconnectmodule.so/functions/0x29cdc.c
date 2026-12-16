// 功能：ECIntegration::uploadGPSInfo：把 GPS 信息字符串转为 std::string 后经 *(this+0xc) 虚表 +0x54 的接口上传，并输出成功/失败日志。
// 名称：uploadGPSInfo
// 地址：0x29cdc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::uploadGPSInfo(char const*) */

void easyconnect_service::ECIntegration::uploadGPSInfo(char *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  char local_28 [8];
  char *local_20;
  char *local_1c;
  char *local_18;

  piVar2 = *(int **)(param_1 + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0x54);
  FUN_00029808(local_28);
  iVar1 = (*pcVar3)(piVar2,local_28);
  std::__cxx11::string::_M_dispose();
  local_28[0] = '\x01';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  if (iVar1 == 0) {
    local_28[4] = -0x69;
    local_28[5] = '\x01';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_20 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_1c = "void easyconnect_service::ECIntegration::uploadGPSInfo(const char*)";
    local_18 = "default";
    QMessageLogger::debug(local_28,"[QT][ECIntegration]ECIntegration::uploadGPSInfo is success\n");
  }
  else {
    local_28[4] = -0x6b;
    local_28[5] = '\x01';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_20 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_1c = "void easyconnect_service::ECIntegration::uploadGPSInfo(const char*)";
    local_18 = "default";
    QMessageLogger::debug
              (local_28,"[QT][Err][ECIntegration][ECIntegration]","EC uploadGPSInfo is fail");
  }
  return;
}
