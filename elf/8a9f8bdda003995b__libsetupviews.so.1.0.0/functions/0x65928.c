// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x65928
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupItemWithIcon>::~QSharedPointer() */

QSharedPointer<SetupItemWithIcon> * __thiscall
QSharedPointer<SetupItemWithIcon>::~QSharedPointer(QSharedPointer<SetupItemWithIcon> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00065818();
  }
  return this;
}
