// 功能：析构 QStylePlugin 对象。
// 名称：~QStylePlugin
// 地址：0x41899b2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStylePlugin::~QStylePlugin() */

QStylePlugin * __thiscall QStylePlugin::~QStylePlugin(QStylePlugin *this)

{
  ~QStylePlugin(this);
  operator_delete(this);
  return this;
}
