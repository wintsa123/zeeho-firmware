// 功能：QHeaderView：设置 OffsetToLastSection。
// 名称：setOffsetToLastSection
// 地址：0x4192bf9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setOffsetToLastSection() */

void __thiscall QHeaderView::setOffsetToLastSection(QHeaderView *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(*(int *)(this + 4) + 0x2a4) == 1) {
    iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x18);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x14) + 0x10);
  }
  else {
    iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x1c);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x14) + 0x14);
  }
  iVar2 = length(this);
  setOffset(this,iVar2 - ((iVar3 - iVar1) + 1));
  return;
}
