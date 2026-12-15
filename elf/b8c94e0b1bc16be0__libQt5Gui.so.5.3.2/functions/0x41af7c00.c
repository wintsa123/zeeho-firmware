// 功能：析构 QImageIOPlugin 对象。
// 名称：~QImageIOPlugin
// 地址：0x41af7c00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOPlugin::~QImageIOPlugin() */

QImageIOPlugin * __thiscall QImageIOPlugin::~QImageIOPlugin(QImageIOPlugin *this)

{
  ~QImageIOPlugin(this);
  operator_delete(this);
  return this;
}
