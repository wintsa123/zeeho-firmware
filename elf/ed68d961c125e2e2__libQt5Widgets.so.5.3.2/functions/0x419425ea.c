// 功能：实现 viewportSizeHint：检查条件或比较数据并返回判断结果；调用 QTreeView::viewportSizeHint、FUN_419296cc、FUN_41943030、QHeaderView::length、FUN_418739be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：viewportSizeHint
// 地址：0x419425ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::viewportSizeHint() const */

void QTreeView::viewportSizeHint(void)

{
  QAbstractItemView *in_r0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QAbstractScrollArea *in_r1;
  int in_r2;
  int in_r3;
  code *pcVar6;
  int iVar7;
  QAbstractItemView *local_28;
  QAbstractScrollArea *local_24;
  int local_20;
  int local_1c;

  iVar7 = *(int *)(in_r1 + 4);
  local_28 = in_r0;
  local_24 = in_r1;
  local_20 = in_r2;
  local_1c = in_r3;
  FUN_419296cc(iVar7);
  if (*(int *)(*(int *)(iVar7 + 0x2e4) + 4) != 0) {
    pcVar6 = *(code **)(*(int *)in_r1 + 0xe4);
    FUN_41943030(iVar7 + 0x2e4);
    (*pcVar6)(&local_28);
    if (((int)local_28 <= local_20) && ((int)local_24 <= local_1c)) {
      iVar1 = QHeaderView::length(*(QHeaderView **)(iVar7 + 0x2dc));
      iVar2 = FUN_418739be(*(undefined4 *)(iVar7 + 0x2dc),0xf);
      iVar5 = 0;
      if (iVar2 != 0) {
        iVar7 = *(int *)(*(int *)(iVar7 + 0x2dc) + 0x14);
        iVar5 = (*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14)) + 1;
      }
      uVar3 = QAbstractScrollArea::verticalScrollBar(in_r1);
      iVar2 = FUN_418739be(uVar3,0xf);
      iVar7 = 0;
      if (iVar2 != 0) {
        iVar7 = QAbstractScrollArea::verticalScrollBar(in_r1);
        iVar7 = (*(int *)(*(int *)(iVar7 + 0x14) + 0x18) - *(int *)(*(int *)(iVar7 + 0x14) + 0x10))
                + 1;
      }
      uVar3 = QAbstractScrollArea::horizontalScrollBar(in_r1);
      iVar4 = FUN_418739be(uVar3,0xf);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = QAbstractScrollArea::horizontalScrollBar(in_r1);
        iVar2 = (*(int *)(*(int *)(iVar2 + 0x14) + 0x1c) - *(int *)(*(int *)(iVar2 + 0x14) + 0x14))
                + 1;
      }
      *(int *)in_r0 = iVar7 + iVar1;
      *(int *)(in_r0 + 4) = iVar2 + local_1c + 1 + iVar5;
      return;
    }
  }
  QAbstractItemView::viewportSizeHint(in_r0);
  return;
}
