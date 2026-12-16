// 功能：深拷贝 QMap<QString,QStringList> 节点及其左右子树。
// 名称：copy
// 地址：0x42098a98
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QStringList>::copy(QMapData<QString, QStringList>*) const */

uint * __thiscall
QMapNode<QString,QStringList>::copy(QMapNode<QString,QStringList> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<QString,QStringList>::createNode
                             ((QString *)param_1,(QStringList *)(this + 0xc),
                              (QMapNode *)(this + 0x10),false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<QString,QStringList> **)(this + 4) == (QMapNode<QString,QStringList> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QStringList> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QStringList> **)(this + 8) == (QMapNode<QString,QStringList> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QStringList> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
