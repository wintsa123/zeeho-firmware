// 功能：ComDeviceSelect：设置 LightDevice。
// 名称：setLightDevice
// 地址：0x41e9f694
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::setLightDevice(QString) */

void ComDeviceSelect::setLightDevice(int param_1,undefined4 *param_2,undefined4 param_3)

{
  ComDeviceModel *pCVar1;
  RefCount *local_14;
  undefined4 uStack_10;

  pCVar1 = *(ComDeviceModel **)(param_1 + 0x1c);
  local_14 = (RefCount *)*param_2;
  uStack_10 = param_3;
  QtPrivate::RefCount::ref(local_14);
  ComDeviceModel::setLightDevice(pCVar1,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  return;
}
