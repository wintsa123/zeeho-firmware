// 功能：ECIntegration：通知 DeviceStateChanged。
// 名称：notifyDeviceStateChanged
// 地址：0x28718
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::notifyDeviceStateChanged(ECSDKFrameWork::ECDeviceState) */

void easyconnect_service::ECIntegration::notifyDeviceStateChanged
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x24))();
  if (iVar1 != 0) {
    local_1c = 1;
    uStack_18 = 0xda;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC WifiStateChanged is fail","default",param_1);
  }
  return;
}
