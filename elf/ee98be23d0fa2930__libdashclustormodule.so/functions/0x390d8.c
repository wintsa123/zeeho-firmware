// 功能：Api_BtDevice：设置 BT936ConnMode。
// 名称：setBT936ConnMode
// 地址：0x390d8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::setBT936ConnMode(int) */

void Api_BtDevice::setBT936ConnMode(int param_1)

{
  if (*(int *)(param_1 + 200) == 0) {
    return;
  }
  BT936Module::setConnMode(*(int *)(param_1 + 200));
  return;
}
