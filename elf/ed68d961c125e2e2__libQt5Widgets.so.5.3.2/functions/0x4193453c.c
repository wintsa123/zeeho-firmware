// 功能：实现 doItemsLayout：处理相关业务逻辑；调用 QListView::doItemsLayout、QAbstractItemView::state、QAbstractItemView::setState、QPersistentModelIndex::operator_cast_to_QModelIndex_、layoutMode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：doItemsLayout
// 地址：0x4193453c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::doItemsLayout() */

void __thiscall QListView::doItemsLayout(QListView *this)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;

  iVar5 = *(int *)(this + 4);
  uVar1 = QAbstractItemView::state((QAbstractItemView *)this);
  QAbstractItemView::setState((QAbstractItemView *)this,4);
  piVar6 = *(int **)(iVar5 + 0x18c);
  pcVar7 = *(code **)(*piVar6 + 0x40);
  pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar5 + 0x1f0));
  iVar3 = (*pcVar7)(piVar6,pQVar2);
  if (0 < iVar3) {
    *(undefined4 *)(*(int *)(iVar5 + 0x29c) + 0x14) = 0;
    iVar3 = layoutMode(this);
    if (iVar3 == 0) {
      piVar6 = *(int **)(iVar5 + 0x18c);
      pcVar7 = *(code **)(*piVar6 + 0x3c);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar5 + 0x1f0));
      uVar4 = (*pcVar7)(piVar6,pQVar2);
      FUN_41930a38(iVar5,uVar4);
    }
    else if ((*(int *)(iVar5 + 0x2d8) == 0) &&
            (iVar3 = FUN_41930a38(iVar5,*(undefined4 *)(iVar5 + 0x2f0)), iVar3 == 0)) {
      QBasicTimer::start(iVar5 + 0x2d8,(QObject *)0x0);
    }
  }
  QAbstractItemView::doItemsLayout((QAbstractItemView *)this);
  QAbstractItemView::setState((QAbstractItemView *)this,uVar1);
  return;
}
