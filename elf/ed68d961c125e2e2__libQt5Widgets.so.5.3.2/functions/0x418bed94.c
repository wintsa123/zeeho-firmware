// 功能：实现 button：处理相关业务逻辑；调用 QButtonGroup::button、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：button
// 地址：0x418bed94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::button(int) const */

undefined4 __thiscall QButtonGroup::button(QButtonGroup *this,int param_1)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  iVar3 = 0;
  pNVar2 = *(Node **)(iVar4 + 0x50);
  do {
    if (iVar3 == *(int *)(pNVar2 + 0x18)) {
      return 0;
    }
    iVar3 = iVar3 + 1;
    pNVar1 = *(Node **)(*(int *)(pNVar2 + 4) + -4 + iVar3 * 4);
  } while (pNVar2 == pNVar1);
  while( true ) {
    if (*(Node **)(iVar4 + 0x50) == pNVar1) {
      return 0;
    }
    if (*(int *)(pNVar1 + 0xc) == param_1) break;
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  }
  return *(undefined4 *)(pNVar1 + 8);
}
