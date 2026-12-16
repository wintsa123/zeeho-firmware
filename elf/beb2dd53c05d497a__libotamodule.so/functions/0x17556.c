// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x17556
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MCUCOMModule>::~QSharedPointer() */

QSharedPointer<MCUCOMModule> * __thiscall
QSharedPointer<MCUCOMModule>::~QSharedPointer(QSharedPointer<MCUCOMModule> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000174f0();
  }
  return this;
}
