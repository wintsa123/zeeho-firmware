// 功能：QMapNode<QString,QSharedPointer<QStringList>>::copy：拷贝依赖列表映射节点，复制键、QStringList 智能指针及左右子树。
// 名称：copy
// 地址：0x41f997f8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<QStringList> >::copy(QMapData<QString,
   QSharedPointer<QStringList> >*) const */

uint __thiscall
QMapNode<QString,QSharedPointer<QStringList>>::copy
          (QMapNode<QString,QSharedPointer<QStringList>> *this,QMapData *param_1)

{
  uint uVar1;
  RefCount *this_00;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  uVar1 = QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  *(RefCount **)(uVar1 + 0xc) = this_00;
  QtPrivate::RefCount::ref(this_00);
  *(undefined4 *)(uVar1 + 0x10) = *(undefined4 *)(this + 0x10);
  iVar3 = *(int *)(this + 0x14);
  *(int *)(uVar1 + 0x14) = iVar3;
  if (iVar3 != 0) {
    FUN_41f985f0(uVar1 + 0x14);
  }
  FUN_41f9842e(uVar1,*(uint *)this & 1);
  if (*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 4) ==
      (QMapNode<QString,QSharedPointer<QStringList>> *)0x0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 4),param_1);
    uVar4 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar4 & 3 | uVar1;
  }
  if (*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 8) ==
      (QMapNode<QString,QSharedPointer<QStringList>> *)0x0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 8),param_1);
    uVar4 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar4 & 3 | uVar1;
  }
  return uVar1;
}
