// 功能：ECIntegration：通知 WifiStateChanged。
// 名称：notifyWifiStateChanged
// 地址：0x28664
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::notifyWifiStateChanged(ECSDKFrameWork::ECWifiStateAction,
   ECSDKFrameWork::ECWifiState) */

void __thiscall
easyconnect_service::ECIntegration::notifyWifiStateChanged
          (ECIntegration *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char local_60 [8];
  char *local_58;
  char *local_54;
  char *local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];

  local_48 = local_40;
  local_30 = local_28;
  local_44 = 0;
  local_40[0] = 0;
  uStack_2c = 0;
  local_28[0] = 0;
  std::__cxx11::string::operator=((string *)&local_30,"");
  std::__cxx11::string::operator=((string *)&local_48,"");
  local_4c = param_3;
  iVar1 = (**(code **)(**(int **)this + 0x20))(*(int **)this,param_2,&local_4c);
  if (iVar1 != 0) {
    local_60[0] = '\x01';
    local_60[1] = '\0';
    local_60[2] = '\0';
    local_60[3] = '\0';
    local_60[4] = -0x2e;
    local_60[5] = '\0';
    local_60[6] = '\0';
    local_60[7] = '\0';
    local_58 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_54 =
    "void easyconnect_service::ECIntegration::notifyWifiStateChanged(ECSDKFrameWork::ECWifiStateAction, ECSDKFrameWork::ECWifiState)"
    ;
    local_50 = "default";
    QMessageLogger::debug
              (local_60,"[QT][Err][ECIntegration][ECIntegration]","EC WifiStateChanged is fail");
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
