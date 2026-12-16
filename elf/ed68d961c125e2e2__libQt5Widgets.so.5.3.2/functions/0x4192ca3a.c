// 功能：QHeaderView：设置 SortIndicatorShown。
// 名称：setSortIndicatorShown
// 地址：0x4192ca3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSortIndicatorShown(bool) */

void __thiscall QHeaderView::setSortIndicatorShown(QHeaderView *this,bool param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  if ((bool)*(char *)(iVar4 + 0x2b0) != param_1) {
    *(bool *)(iVar4 + 0x2b0) = param_1;
    iVar1 = sortIndicatorSection(this);
    if (-1 < iVar1) {
      iVar1 = sortIndicatorSection(this);
      iVar2 = count(this);
      if (iVar1 <= iVar2) {
        uVar3 = sortIndicatorSection(this);
        iVar1 = FUN_4192ae26(iVar4,uVar3);
        if (iVar1 == 3) {
          resizeSections(this);
        }
        QWidget::update(*(QWidget **)(iVar4 + 0x150));
        return;
      }
    }
  }
  return;
}
