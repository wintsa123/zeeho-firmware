// 功能：QMapNode<QString,QSharedPointer<QPluginLoader>>::copy：拷贝插件加载器映射节点，复制键、加载器智能指针及左右子树。
// 名称：copy
// 地址：0x41f9986e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<QPluginLoader> >::copy(QMapData<QString,
   QSharedPointer<QPluginLoader> >*) const */

uint __thiscall
QMapNode<QString,QSharedPointer<QPluginLoader>>::copy
          (QMapNode<QString,QSharedPointer<QPluginLoader>> *this,QMapData *param_1)

{
  uint uVar1;
  RefCount *this_00;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  *(RefCount **)(uVar1 + 0xc) = this_00;
  QtPrivate::RefCount::ref(this_00);
  QSharedPointer<QPluginLoader>::QSharedPointer
            ((QSharedPointer<QPluginLoader> *)(uVar1 + 0x10),(QSharedPointer *)(this + 0x10));
  FUN_41f9842e(uVar1,*(uint *)this & 1);
  if (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 4) ==
      (QMapNode<QString,QSharedPointer<QPluginLoader>> *)0x0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 4),param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 8) ==
      (QMapNode<QString,QSharedPointer<QPluginLoader>> *)0x0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
