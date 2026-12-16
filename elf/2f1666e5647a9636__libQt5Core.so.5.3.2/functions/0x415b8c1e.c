// 功能：析构 QEventDispatcherUNIXPrivate 对象。
// 名称：~QEventDispatcherUNIXPrivate
// 地址：0x415b8c1e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIXPrivate::~QEventDispatcherUNIXPrivate() */

QEventDispatcherUNIXPrivate * __thiscall
QEventDispatcherUNIXPrivate::~QEventDispatcherUNIXPrivate(QEventDispatcherUNIXPrivate *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  *(undefined ***)this = &PTR__QEventDispatcherUNIXPrivate_41787ca8;
  close(*(int *)(this + 0x48));
  if (*(int *)(this + 0x4c) != -1) {
    close(*(int *)(this + 0x4c));
  }
  iVar2 = *(int *)(this + 0x688);
  iVar3 = *(int *)(iVar2 + 0xc);
  puVar4 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while ((undefined4 *)(iVar2 + 0x10 + iVar3 * 4) != puVar4) {
    puVar5 = puVar4 + 1;
    pvVar1 = (void *)*puVar4;
    puVar4 = puVar5;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  FUN_415b95ce(this + 0x6b0);
  FUN_415b95b8(this + 0x688);
  FUN_415b8bf8(this + 0x478);
  FUN_415b8bf8(this + 0x268);
  FUN_415b8bf8(this + 0x58);
  FUN_41598b9c(this);
  return this;
}
