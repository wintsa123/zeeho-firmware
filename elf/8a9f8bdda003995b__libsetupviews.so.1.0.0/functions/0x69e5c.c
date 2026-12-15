// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x69e5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityManager>::~QSharedPointer() */

QSharedPointer<spappframework::ActivityManager> * __thiscall
QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
          (QSharedPointer<spappframework::ActivityManager> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00069e36();
  }
  return this;
}
