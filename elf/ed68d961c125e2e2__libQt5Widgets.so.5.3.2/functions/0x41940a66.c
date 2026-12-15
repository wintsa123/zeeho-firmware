// 功能：实现 beginAnimatedOperation：处理相关业务逻辑；调用 QTreeViewPrivate::beginAnimatedOperation、FUN_41942b82、QAbstractAnimation::direction、itemHeight、QVariant::QVariant，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：beginAnimatedOperation
// 地址：0x41940a66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::beginAnimatedOperation() */

void __thiscall QTreeViewPrivate::beginAnimatedOperation(QTreeViewPrivate *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QVariant *pQVar7;
  QAbstractItemView *pQVar8;
  int iVar9;
  int local_3c;
  QVariant aQStack_38 [24];

  pQVar7 = (QVariant *)(this + 0x29c);
  iVar5 = *(int *)(*(int *)(this + 0x150) + 0x14);
  pQVar8 = *(QAbstractItemView **)(this + 4);
  iVar4 = *(int *)(iVar5 + 0x18);
  iVar3 = *(int *)(iVar5 + 0x10);
  local_3c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
  iVar5 = FUN_41942b82(pQVar7);
  iVar1 = QAbstractAnimation::direction();
  if (iVar1 == 0) {
    iVar6 = *(int *)(this + 0x2a4);
    iVar9 = iVar6 + (*(uint *)(iVar6 * 0x1c + *(int *)(this + 0x2e4) +
                               *(int *)(*(int *)(this + 0x2e4) + 0xc) + 0x14) >> 4);
    for (iVar1 = 0; (iVar6 = iVar6 + 1, iVar6 <= iVar9 && (iVar1 < ((local_3c - iVar5) + 1) * 2));
        iVar1 = iVar1 + iVar2) {
      iVar2 = itemHeight(this,iVar6);
    }
    local_3c = iVar5 + iVar1 + -1;
    iVar6 = FUN_41942b82(pQVar7);
    ::QVariant::QVariant(aQStack_38,iVar6 + iVar1);
    QVariantAnimation::setEndValue(pQVar7);
    ::QVariant::~QVariant(aQStack_38);
  }
  if ((-1 < iVar4 - iVar3) && (iVar5 <= local_3c)) {
    renderTreeToPixmapForAnimation((QRect *)aQStack_38);
    FUN_418a7864(this + 0x2c0,(QRect *)aQStack_38);
    QPixmap::~QPixmap((QPixmap *)aQStack_38);
    QAbstractItemView::setState(pQVar8,6);
    QAbstractAnimation::start(pQVar7,0);
  }
  return;
}
