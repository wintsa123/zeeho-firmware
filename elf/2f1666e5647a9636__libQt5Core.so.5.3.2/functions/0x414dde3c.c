// 功能：析构 QFutureInterfaceBase 对象。
// 名称：~QFutureInterfaceBase
// 地址：0x414dde3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::~QFutureInterfaceBase() */

QFutureInterfaceBase * __thiscall
QFutureInterfaceBase::~QFutureInterfaceBase(QFutureInterfaceBase *this)

{
  int iVar1;
  void *pvVar2;

  *(undefined ***)this = &PTR__QFutureInterfaceBase_41786a74;
  iVar1 = FUN_414d552c(*(undefined4 *)(this + 4));
  if ((iVar1 == 0) && (pvVar2 = *(void **)(this + 4), pvVar2 != (void *)0x0)) {
    FUN_414de14c(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
