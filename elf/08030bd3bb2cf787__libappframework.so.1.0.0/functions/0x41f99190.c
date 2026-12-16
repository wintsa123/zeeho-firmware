// 功能：QMapNode<QString,QMap<QString,QVariant>>::copy：深拷贝键为 QString、值为嵌套 QMap 的节点，递归复制子树并修正父指针与颜色位。
// 名称：copy
// 地址：0x41f99190
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QMap<QString, QVariant> >::copy(QMapData<QString, QMap<QString, QVariant> >*)
   const */

uint __thiscall
QMapNode<QString,QMap<QString,QVariant>>::copy
          (QMapNode<QString,QMap<QString,QVariant>> *this,QMapData *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapData<QString,QMap<QString,QVariant>>::createNode
                    ((QString *)param_1,(QMap *)(this + 0xc),(QMapNode *)(this + 0x10),false);
  FUN_41f9842e(uVar1,*(uint *)this & 1);
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 4) ==
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 4),param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 8) ==
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
