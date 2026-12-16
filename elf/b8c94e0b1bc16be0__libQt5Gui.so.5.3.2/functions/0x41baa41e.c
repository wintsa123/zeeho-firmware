// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::previousNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baa41e
// 地址：0x41baa41e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41baa41e(QDataStream *param_1,int *param_2)

{
  QDataStream *pQVar1;
  int iVar2;
  Node *pNVar3;
  Node *pNVar4;

  QDataStream::operator<<(param_1,*(uint *)(*param_2 + 0xc));
  pNVar3 = (Node *)*param_2;
  iVar2 = 0;
  do {
    if (*(int *)(pNVar3 + 0x18) == iVar2) {
      return param_1;
    }
    iVar2 = iVar2 + 1;
    pNVar4 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar2 * 4);
  } while (pNVar3 == pNVar4);
  do {
    pNVar3 = (Node *)QHashData::previousNode(pNVar3);
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(longlong *)(pNVar3 + 8));
    operator<<(pQVar1,(QPixmap *)(pNVar3 + 0x10));
  } while (pNVar4 != pNVar3);
  return param_1;
}
