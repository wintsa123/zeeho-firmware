// 功能：析构 ActivityInfo_ 对象。
// 名称：~ActivityInfo_
// 地址：0x41f9ddec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityInfo_::~ActivityInfo_() */

ActivityInfo_ * __thiscall spappframework::ActivityInfo_::~ActivityInfo_(ActivityInfo_ *this)

{
  QList<QString>::~QList((QList<QString> *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
