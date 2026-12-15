// 功能：实现 desktopSettingsAware：处理相关业务逻辑；调用 QGuiApplication::desktopSettingsAware，返回处理结果。
// 名称：desktopSettingsAware
// 地址：0x41adf4f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::desktopSettingsAware() */

undefined1 QGuiApplication::desktopSettingsAware(void)

{
  return QGuiApplicationPrivate::obey_desktop_settings;
}
