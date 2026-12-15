// 功能：析构 QPlatformIntegrationPlugin 对象。
// 名称：~QPlatformIntegrationPlugin
// 地址：0x41adbb40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin() */

QPlatformIntegrationPlugin * __thiscall
QPlatformIntegrationPlugin::~QPlatformIntegrationPlugin(QPlatformIntegrationPlugin *this)

{
  ~QPlatformIntegrationPlugin(this);
  operator_delete(this);
  return this;
}
