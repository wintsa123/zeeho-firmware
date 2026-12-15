// 功能：QMapNode<QString,QSharedPointer<Module>>::copy：拷贝模块映射节点，复制 QString 键引用与 QSharedPointer<Module> 值，并递归复制左右子树。
// 名称：copy
// 地址：0x41f995ca
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<spappframework::Module> >::copy(QMapData<QString,
   QSharedPointer<spappframework::Module> >*) const */

uint __thiscall
QMapNode<QString,QSharedPointer<spappframework::Module>>::copy
          (QMapNode<QString,QSharedPointer<spappframework::Module>> *this,QMapData *param_1)

{
  uint uVar1;
  RefCount *this_00;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  *(RefCount **)(uVar1 + 0xc) = this_00;
  QtPrivate::RefCount::ref(this_00);
  QSharedPointer<spappframework::Module>::QSharedPointer
            ((QSharedPointer<spappframework::Module> *)(uVar1 + 0x10),
             (QSharedPointer *)(this + 0x10));
  FUN_41f9842e(uVar1,*(uint *)this & 1);
  if (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 4) ==
      (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 4),
                          param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 8) ==
      (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 8),
                          param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
