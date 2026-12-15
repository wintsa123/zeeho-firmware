// 功能：ECIntegration::configSEParam：把两个参数字符串转为 std::string 后经 *(this+8) 虚表 +0x20 的接口下发 SE 参数配置，并输出成功/失败日志。
// 名称：configSEParam
// 地址：0x29d80
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::configSEParam(char const*, char const*) */

void __thiscall
easyconnect_service::ECIntegration::configSEParam(ECIntegration *this,char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_48 [24];
  char local_30 [8];
  char *local_28;
  char *local_24;
  char *local_20;

  piVar2 = *(int **)(this + 8);
  pcVar3 = *(code **)(*piVar2 + 0x20);
  FUN_00029808(auStack_48);
  FUN_00029808(local_30,param_2);
  iVar1 = (*pcVar3)(piVar2,auStack_48,local_30);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  local_30[0] = '\x01';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  if (iVar1 == 0) {
    local_30[4] = -0x26;
    local_30[5] = '\x01';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_24 = "void easyconnect_service::ECIntegration::configSEParam(const char*, const char*)";
    local_20 = "default";
    QMessageLogger::debug(local_30,"[QT][ECIntegration]ECIntegration::configSEParam is success\n");
  }
  else {
    local_30[4] = -0x28;
    local_30[5] = '\x01';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_24 = "void easyconnect_service::ECIntegration::configSEParam(const char*, const char*)";
    local_20 = "default";
    QMessageLogger::debug
              (local_30,"[QT][Err][ECIntegration][ECIntegration]","EC configSEParam is fail");
  }
  return;
}
