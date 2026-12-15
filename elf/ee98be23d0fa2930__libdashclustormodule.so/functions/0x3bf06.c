// 功能：递归复制 QMap<QString,AdapterPressure> 节点：分配新节点并复制键/值，保留节点颜色位（*(this)&1），递归复制左右子树并修正子节点的父指针。
// 名称：copy
// 地址：0x3bf06
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, AdapterPressure>::copy(QMapData<QString, AdapterPressure>*) const */

uint * __thiscall
QMapNode<QString,AdapterPressure>::copy(QMapNode<QString,AdapterPressure> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)FUN_0003b74c(param_1,this + 0xc,this + 0x10,0,0,param_1);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<QString,AdapterPressure> **)(this + 4) == (QMapNode<QString,AdapterPressure> *)0x0)
  {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,AdapterPressure> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,AdapterPressure> **)(this + 8) == (QMapNode<QString,AdapterPressure> *)0x0)
  {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,AdapterPressure> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
