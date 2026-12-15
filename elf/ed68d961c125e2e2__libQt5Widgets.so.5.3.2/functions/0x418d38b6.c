// 功能：实现 standardButtons：处理相关业务逻辑；调用 QDialogButtonBox::standardButtons、QHashData::firstNode、QHashData::nextNode，包含循环遍历，返回处理结果。
// 名称：standardButtons
// 地址：0x418d38b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::standardButtons() const */

uint __thiscall QDialogButtonBox::standardButtons(QDialogButtonBox *this)

{
  Node *pNVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  iVar3 = *(int *)(this + 4);
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(iVar3 + 0x124));
      *(Node **)(iVar3 + 0x124) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    uVar2 = uVar2 | *(uint *)(pNVar1 + 0xc);
  }
  return uVar2;
}
