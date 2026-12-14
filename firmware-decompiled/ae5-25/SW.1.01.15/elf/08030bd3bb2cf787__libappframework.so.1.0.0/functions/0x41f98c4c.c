// 功能：QMapNode<QString,QVariant>::copy：深拷贝 QMap 节点，递归创建并复制键/值、颜色位及左右子树，修正子节点父指针。
// 名称：copy
// 地址：0x41f98c4c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QVariant>::copy(QMapData<QString, QVariant>*) const */

uint __thiscall QMapNode<QString,QVariant>::copy(QMapNode<QString,QVariant> *this,QMapData *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapData<QString,QVariant>::createNode
                    ((QString *)param_1,(QVariant *)(this + 0xc),(QMapNode *)(this + 0x10),false);
  FUN_41f9842e(uVar1,*(uint *)this & 1);
  if (*(QMapNode<QString,QVariant> **)(this + 4) == (QMapNode<QString,QVariant> *)0x0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QVariant> **)(this + 4),param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (*(QMapNode<QString,QVariant> **)(this + 8) == (QMapNode<QString,QVariant> *)0x0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QVariant> **)(this + 8),param_1);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
