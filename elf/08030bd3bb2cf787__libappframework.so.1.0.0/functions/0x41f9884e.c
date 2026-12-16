// 功能：析构 _ModuleInfo 对象。
// 名称：~_ModuleInfo
// 地址：0x41f9884e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::_ModuleInfo::~_ModuleInfo() */

_ModuleInfo * __thiscall spappframework::_ModuleInfo::~_ModuleInfo(_ModuleInfo *this)

{
  QList<QString>::~QList((QList<QString> *)(this + 0xc));
  QList<QString>::~QList((QList<QString> *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
