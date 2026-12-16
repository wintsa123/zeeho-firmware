// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x17546
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MCUCOMPlugin>::~QSharedPointer() */

QSharedPointer<MCUCOMPlugin> * __thiscall
QSharedPointer<MCUCOMPlugin>::~QSharedPointer(QSharedPointer<MCUCOMPlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000174f0();
  }
  return this;
}
