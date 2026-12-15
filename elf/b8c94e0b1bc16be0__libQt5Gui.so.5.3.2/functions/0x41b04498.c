// 功能：析构 QIconEnginePlugin 对象。
// 名称：~QIconEnginePlugin
// 地址：0x41b04498
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEnginePlugin::~QIconEnginePlugin() */

QIconEnginePlugin * __thiscall QIconEnginePlugin::~QIconEnginePlugin(QIconEnginePlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3d08;
  QObject::~QObject((QObject *)this);
  return this;
}
