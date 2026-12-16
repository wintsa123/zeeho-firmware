// 功能：构造 QDirIterator 对象。
// 名称：QDirIterator
// 地址：0x41553e08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::QDirIterator(QDir const&, QFlags<QDirIterator::IteratorFlag>) */

QDirIterator * __thiscall
QDirIterator::QDirIterator(QDirIterator *this,int *param_1,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = *param_1;
  *(undefined4 *)this = 0;
  uVar4 = *(undefined4 *)(iVar3 + 0x18);
  iVar2 = *(int *)(iVar3 + 0x1c);
  uVar5 = param_3;
  pvVar1 = operator_new(0x38);
  FUN_41553c08(pvVar1,iVar3 + 0x20,iVar3 + 0x10,uVar4,param_3,iVar2 != 0,uVar5);
  if (pvVar1 != *(void **)this) {
    *(void **)this = pvVar1;
    FUN_415544b8();
  }
  return this;
}
