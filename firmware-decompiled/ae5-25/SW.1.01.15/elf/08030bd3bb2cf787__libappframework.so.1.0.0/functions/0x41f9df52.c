// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f9df52
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityDispInfo>::~QSharedPointer() */

QSharedPointer<spappframework::ActivityDispInfo> * __thiscall
QSharedPointer<spappframework::ActivityDispInfo>::~QSharedPointer
          (QSharedPointer<spappframework::ActivityDispInfo> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41f9de40();
  }
  return this;
}
