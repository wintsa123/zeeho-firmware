// 功能：ECIntegration：发送 CarBluetooth。
// 名称：sendCarBluetooth
// 地址：0x298f8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendCarBluetooth(char const*, char const*, char const*) */

void __thiscall
easyconnect_service::ECIntegration::sendCarBluetooth
          (ECIntegration *this,char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  char local_38 [8];
  char *local_30;
  char *local_2c;
  char *local_28;

  piVar2 = *(int **)(this + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0x20);
  FUN_00029808(auStack_68);
  FUN_00029808(auStack_50,param_2);
  FUN_00029808(local_38,param_3);
  iVar1 = (*pcVar3)(piVar2,auStack_68,auStack_50,local_38);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  local_38[0] = '\x01';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  if (iVar1 == 0) {
    local_38[4] = '\x1e';
    local_38[5] = '\x01';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_30 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_2c =
    "void easyconnect_service::ECIntegration::sendCarBluetooth(const char*, const char*, const char*)"
    ;
    local_28 = "default";
    QMessageLogger::debug
              (local_38,"[QT][ECIntegration]ECIntegration::sendCarBluetooth is success\n");
  }
  else {
    local_38[4] = '\x1c';
    local_38[5] = '\x01';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_30 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_2c =
    "void easyconnect_service::ECIntegration::sendCarBluetooth(const char*, const char*, const char*)"
    ;
    local_28 = "default";
    QMessageLogger::debug
              (local_38,"[QT][Err][ECIntegration][ECIntegration]","EC sendCarBluetooth is fail");
  }
  return;
}
