// 功能：构造 QPluginLoader 对象。
// 名称：QPluginLoader
// 地址：0x41593938
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::QPluginLoader(QString const&, QObject*) */

QPluginLoader * __thiscall
QPluginLoader::QPluginLoader(QPluginLoader *this,QString *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,param_2);
  *(undefined ***)this = &PTR_metaObject_41788f24;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (QPluginLoader)0x0;
  setFileName(this,param_1);
  return this;
}
