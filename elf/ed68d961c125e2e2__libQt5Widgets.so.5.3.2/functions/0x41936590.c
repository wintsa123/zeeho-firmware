// 功能：实现 viewportSizeHint：检查条件或比较数据并返回判断结果；调用 QTableView::viewportSizeHint、FUN_4188ab80、QHeaderView::length、QAbstractScrollArea::verticalScrollBar、FUN_418739be，根据条件分支处理，返回处理结果。
// 名称：viewportSizeHint
// 地址：0x41936590
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::viewportSizeHint() const */

void QTableView::viewportSizeHint(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  QAbstractScrollArea *in_r1;
  int iVar8;

  iVar8 = *(int *)(in_r1 + 4);
  iVar1 = FUN_4188ab80(*(undefined4 *)(iVar8 + 0x2c0));
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(iVar8 + 0x2c0) + 0x14);
    iVar1 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
  }
  else {
    iVar1 = 0;
  }
  iVar2 = QHeaderView::length(*(QHeaderView **)(iVar8 + 700));
  iVar3 = FUN_4188ab80(*(undefined4 *)(iVar8 + 700));
  if (iVar3 == 0) {
    iVar3 = *(int *)(*(int *)(iVar8 + 700) + 0x14);
    iVar3 = (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1;
  }
  else {
    iVar3 = 0;
  }
  iVar4 = QHeaderView::length(*(QHeaderView **)(iVar8 + 0x2c0));
  *in_r0 = iVar1 + iVar2;
  in_r0[1] = iVar3 + iVar4;
  uVar5 = QAbstractScrollArea::verticalScrollBar(in_r1);
  iVar6 = FUN_418739be(uVar5,0xf);
  iVar8 = 0;
  if (iVar6 != 0) {
    iVar8 = QAbstractScrollArea::verticalScrollBar(in_r1);
    iVar8 = (*(int *)(*(int *)(iVar8 + 0x14) + 0x18) - *(int *)(*(int *)(iVar8 + 0x14) + 0x10)) + 1;
  }
  uVar5 = QAbstractScrollArea::horizontalScrollBar(in_r1);
  iVar7 = FUN_418739be(uVar5,0xf);
  iVar6 = 0;
  if (iVar7 != 0) {
    iVar6 = QAbstractScrollArea::horizontalScrollBar(in_r1);
    iVar6 = (*(int *)(*(int *)(iVar6 + 0x14) + 0x1c) - *(int *)(*(int *)(iVar6 + 0x14) + 0x14)) + 1;
  }
  *in_r0 = iVar8 + iVar1 + iVar2;
  in_r0[1] = iVar6 + iVar3 + iVar4;
  return;
}
