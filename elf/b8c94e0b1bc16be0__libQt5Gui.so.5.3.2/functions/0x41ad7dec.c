// 功能：析构 QAccessibleBridgePlugin 对象。
// 名称：~QAccessibleBridgePlugin
// 地址：0x41ad7dec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleBridgePlugin::~QAccessibleBridgePlugin() */

QAccessibleBridgePlugin * __thiscall
QAccessibleBridgePlugin::~QAccessibleBridgePlugin(QAccessibleBridgePlugin *this)

{
  ~QAccessibleBridgePlugin(this);
  operator_delete(this);
  return this;
}
