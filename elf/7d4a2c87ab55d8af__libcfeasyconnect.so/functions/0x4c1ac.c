// 功能：DashTheme01：更新 ViewGear。
// 名称：updateViewGear
// 地址：0x4c1ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewGear(int) */

void DashTheme01::updateViewGear(int param_1)

{
  if (*(char *)(param_1 + 0x264) == '\0') {
    QTimer::start(param_1 + 0x24c);
    return;
  }
  slot_updateViewGear((DashTheme01 *)param_1);
  *(undefined1 *)(param_1 + 0x264) = 0;
  return;
}
