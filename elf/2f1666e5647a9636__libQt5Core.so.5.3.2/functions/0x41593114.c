// 功能：析构 QPluginLoader 对象。
// 名称：~QPluginLoader
// 地址：0x41593114
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::~QPluginLoader() */

QPluginLoader * __thiscall QPluginLoader::~QPluginLoader(QPluginLoader *this)

{
  ~QPluginLoader(this);
  operator_delete(this);
  return this;
}
