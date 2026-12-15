// 功能：实现 verticalOffset：处理相关业务逻辑；调用 QTreeView::verticalOffset、QAbstractScrollArea::verticalScrollBar、QAbstractSlider::value、FUN_419296cc、QTreeViewPrivate::itemHeight，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：verticalOffset
// 地址：0x4193f0e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::verticalOffset() const */

int __thiscall QTreeView::verticalOffset(QTreeView *this)

{
  QAbstractSlider *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTreeViewPrivate *this_00;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x274) != 0) {
    pQVar1 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    iVar2 = QAbstractSlider::value(pQVar1);
    return iVar2;
  }
  if (this_00[0x2f0] == (QTreeViewPrivate)0x0) {
    FUN_419296cc(this_00);
    iVar4 = 0;
    for (iVar2 = 0; iVar2 < *(int *)(*(int *)(this_00 + 0x2e4) + 4); iVar2 = iVar2 + 1) {
      pQVar1 = (QAbstractSlider *)
               QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
      iVar3 = QAbstractSlider::value(pQVar1);
      if (iVar3 == iVar2) {
        return iVar4;
      }
      iVar3 = QTreeViewPrivate::itemHeight(this_00,iVar2);
      iVar4 = iVar4 + iVar3;
    }
    iVar2 = 0;
  }
  else {
    pQVar1 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
    iVar2 = QAbstractSlider::value(pQVar1);
    iVar2 = iVar2 * *(int *)(this_00 + 0x2ec);
  }
  return iVar2;
}
