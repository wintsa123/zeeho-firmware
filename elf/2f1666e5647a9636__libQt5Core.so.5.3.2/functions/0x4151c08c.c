// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4151bc12、QHashData::nextNode、FUN_414e5288，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151c08c
// 地址：0x4151c08c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4151c08c(undefined4 *param_1,int *param_2)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;

  *param_1 = QListData::shared_null;
  FUN_4151bc12(param_1,*(undefined4 *)(*param_2 + 0xc));
  pNVar1 = (Node *)*param_2;
  iVar2 = 0;
  do {
    if (*(int *)(pNVar1 + 0x18) == iVar2) {
      return param_1;
    }
    iVar2 = iVar2 + 1;
    pNVar3 = *(Node **)(*(int *)(pNVar1 + 4) + -4 + iVar2 * 4);
  } while (pNVar1 == pNVar3);
  for (; (Node *)*param_2 != pNVar3; pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    FUN_414e5288(param_1,pNVar3 + 8);
  }
  return param_1;
}
