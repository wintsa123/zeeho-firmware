// 功能：QMapNode<QString,_ModulePriority>::copy：拷贝模块优先级映射节点（键引用、优先级值、颜色位及左右子树）。
// 名称：copy
// 地址：0x41f99790
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, spappframework::_ModulePriority>::copy(QMapData<QString,
   spappframework::_ModulePriority>*) const */

uint __thiscall
QMapNode<QString,spappframework::_ModulePriority>::copy
          (QMapNode<QString,spappframework::_ModulePriority> *this,QMapData *param_1)

{
  uint uVar1;
  RefCount *this_00;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  *(RefCount **)(uVar1 + 0xc) = this_00;
  QtPrivate::RefCount::ref(this_00);
  uVar3 = *(uint *)this;
  *(undefined4 *)(uVar1 + 0x10) = *(undefined4 *)(this + 0x10);
  FUN_41f9842e(uVar1,uVar3 & 1);
  if (*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 4) ==
      (QMapNode<QString,spappframework::_ModulePriority> *)0x0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 4),param_1)
    ;
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 8) ==
      (QMapNode<QString,spappframework::_ModulePriority> *)0x0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,spappframework::_ModulePriority> **)(this + 8),param_1)
    ;
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
