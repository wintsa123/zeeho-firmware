// 功能：实现 previousNode：处理相关业务逻辑；调用 QHashData::previousNode、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：previousNode
// 地址：0x414fc100
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::previousNode(QHashData::Node*) */

Node * QHashData::previousNode(Node *param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 *puVar2;
  Node *pNVar3;
  Node *pNVar4;

  pNVar4 = param_1;
  do {
    pNVar3 = pNVar4;
    pNVar4 = *(Node **)pNVar3;
  } while (*(Node **)pNVar3 != (Node *)0x0);
  if (param_1 == pNVar3) {
    iVar1 = *(int *)(pNVar3 + 0x18) + -1;
  }
  else {
    __aeabi_uidivmod(*(undefined4 *)(param_1 + 4));
    iVar1 = extraout_r1;
  }
  puVar2 = (undefined4 *)(*(int *)(pNVar3 + 4) + (iVar1 + 1) * 4);
  while( true ) {
    if (iVar1 < 0) {
      return pNVar3;
    }
    puVar2 = puVar2 + -1;
    pNVar4 = (Node *)*puVar2;
    if ((Node *)*puVar2 != param_1) break;
    iVar1 = iVar1 + -1;
    param_1 = pNVar3;
  }
  do {
    pNVar3 = pNVar4;
    pNVar4 = *(Node **)pNVar3;
  } while (pNVar4 != param_1);
  return pNVar3;
}
