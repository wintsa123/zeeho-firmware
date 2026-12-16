// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x152cc
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityManager>::~QSharedPointer() */

QSharedPointer<spappframework::ActivityManager> * __thiscall
QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
          (QSharedPointer<spappframework::ActivityManager> *this)

{
  deref(this);
  return this;
}
