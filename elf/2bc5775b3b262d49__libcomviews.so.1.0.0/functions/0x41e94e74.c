// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41e94e74
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleManager>::~QSharedPointer() */

QSharedPointer<spappframework::ModuleManager> * __thiscall
QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleManager> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41e94dd2();
  }
  return this;
}
