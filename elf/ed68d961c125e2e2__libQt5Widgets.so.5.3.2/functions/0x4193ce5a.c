// 功能：QTreeView：设置 SortingEnabled。
// 名称：setSortingEnabled
// 地址：0x4193ce5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setSortingEnabled(bool) */

void __thiscall QTreeView::setSortingEnabled(QTreeView *this,bool param_1)

{
  QHeaderView *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QObject *pQVar4;
  int iVar5;
  Connection aCStack_1c [8];

  iVar5 = *(int *)(this + 4);
  pQVar1 = (QHeaderView *)header(this);
  QHeaderView::setSortIndicatorShown(pQVar1,param_1);
  pQVar1 = (QHeaderView *)header(this);
  QHeaderView::setSectionsClickable(pQVar1,param_1);
  if (param_1) {
    pQVar1 = (QHeaderView *)header(this);
    uVar2 = QHeaderView::sortIndicatorSection(pQVar1);
    pQVar1 = (QHeaderView *)header(this);
    uVar3 = QHeaderView::sortIndicatorOrder(pQVar1);
    sortByColumn(this,uVar2,uVar3);
    uVar2 = header(this);
    QObject::connect(aCStack_1c,uVar2,"2sortIndicatorChanged(int,Qt::SortOrder)",this,
                     "1_q_sortIndicatorChanged(int,Qt::SortOrder)",0x80);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  else {
    pQVar4 = (QObject *)header(this);
    QObject::disconnect(pQVar4,"2sortIndicatorChanged(int,Qt::SortOrder)",(QObject *)this,
                        "1_q_sortIndicatorChanged(int,Qt::SortOrder)");
  }
  *(bool *)(iVar5 + 0x2f3) = param_1;
  return;
}
