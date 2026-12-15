// 功能：QGuiApplication：设置 DesktopSettingsAware。
// 名称：setDesktopSettingsAware
// 地址：0x41adf4dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setDesktopSettingsAware(bool) */

void QGuiApplication::setDesktopSettingsAware(bool param_1)

{
  QGuiApplicationPrivate::obey_desktop_settings = param_1;
  return;
}
