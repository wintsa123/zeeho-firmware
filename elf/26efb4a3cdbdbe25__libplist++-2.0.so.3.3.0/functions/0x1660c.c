// 功能：实现 GetNodeIndex：查询、读取或获取所需数据；调用 PList::Array::GetNodeIndex，操作全局量 LAB_00016642、LAB_0001668a，根据条件分支处理，包含循环遍历。
// 名称：GetNodeIndex
// 地址：0x1660c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::GetNodeIndex(PList::Node*) const */

int __thiscall PList::Array::GetNodeIndex(Array *this,Node *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(this + 0xc);
  iVar2 = *(int *)(this + 0x10) - (int)puVar4;
  iVar1 = iVar2 >> 4;
  iVar2 = iVar2 >> 2;
  puVar3 = puVar4;
  if (iVar1 < 1) {
    iVar1 = iVar2;
  }
  else {
    do {
      if (param_1 == (Node *)*puVar3) goto LAB_00016642;
      if (param_1 == (Node *)puVar3[1]) {
        return (int)puVar3 + (4 - (int)puVar4) >> 2;
      }
      if (param_1 == (Node *)puVar3[2]) {
        return (int)puVar3 + (8 - (int)puVar4) >> 2;
      }
      if (param_1 == (Node *)puVar3[3]) {
        return (int)puVar3 + (0xc - (int)puVar4) >> 2;
      }
      puVar3 = puVar3 + 4;
    } while (puVar4 + iVar1 * 4 != puVar3);
    iVar1 = *(int *)(this + 0x10) - (int)puVar3 >> 2;
  }
  if (iVar1 == 2) {
LAB_0001668a:
    if (param_1 == (Node *)*puVar3) goto LAB_00016642;
    puVar3 = puVar3 + 1;
  }
  else {
    if (iVar1 == 3) {
      if (param_1 == (Node *)*puVar3) goto LAB_00016642;
      puVar3 = puVar3 + 1;
      goto LAB_0001668a;
    }
    if (iVar1 != 1) {
      return iVar2;
    }
  }
  if (param_1 != (Node *)*puVar3) {
    return iVar2;
  }
LAB_00016642:
  return (int)puVar3 - (int)puVar4 >> 2;
}
