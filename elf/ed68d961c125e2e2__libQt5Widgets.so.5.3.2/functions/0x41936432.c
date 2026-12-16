// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QTableView::scrollContentsBy、QBasicTimer::stop、FUN_41934f44、QHeaderView::offset、QAbstractScrollArea::horizontalScrollBar，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x41936432
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::scrollContentsBy(int, int) */

void QTableView::scrollContentsBy(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_r2;
  undefined4 in_r3;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_24;

  iVar6 = *(int *)(param_1 + 4);
  local_24 = in_r3;
  QBasicTimer::stop();
  iVar1 = FUN_41934f44(param_1);
  if (iVar1 != 0) {
    param_2 = -param_2;
  }
  if (param_2 != 0) {
    iVar1 = QHeaderView::offset(*(QHeaderView **)(iVar6 + 700));
    uVar7 = *(undefined4 *)(*(int *)(iVar6 + 700) + 4);
    uVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)param_1);
    uVar3 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)param_1);
    FUN_4192bfd4(uVar7,uVar2,uVar3);
    iVar4 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)param_1);
    if (iVar4 == 0) {
      iVar4 = QHeaderView::offset(*(QHeaderView **)(iVar6 + 700));
      iVar5 = FUN_41934f44(param_1);
      if (iVar5 == 0) {
        param_2 = iVar1 - iVar4;
      }
      else {
        param_2 = iVar4 - iVar1;
      }
    }
  }
  if (in_r2 != 0) {
    iVar1 = QHeaderView::offset(*(QHeaderView **)(iVar6 + 0x2c0));
    uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x2c0) + 4);
    uVar2 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)param_1);
    uVar3 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)param_1);
    FUN_4192bfd4(uVar7,uVar2,uVar3);
    iVar4 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)param_1);
    if (iVar4 == 0) {
      iVar4 = QHeaderView::offset(*(QHeaderView **)(iVar6 + 0x2c0));
      in_r2 = iVar1 - iVar4;
    }
  }
  *(int *)(iVar6 + 0x25c) = -param_2;
  *(int *)(iVar6 + 0x260) = -in_r2;
  QBasicTimer::stop();
  QWidget::update(*(QWidget **)(iVar6 + 0x150),(QRegion *)(iVar6 + 600));
  QRegion::QRegion((QRegion *)&local_24);
  uVar2 = *(undefined4 *)(iVar6 + 600);
  *(undefined4 *)(iVar6 + 600) = local_24;
  local_24 = uVar2;
  QRegion::~QRegion((QRegion *)&local_24);
  *(undefined4 *)(iVar6 + 0x25c) = 0;
  *(undefined4 *)(iVar6 + 0x260) = 0;
  QWidget::scroll(*(QWidget **)(iVar6 + 0x150),param_2,in_r2);
  if (*(char *)(iVar6 + 0x29c) != '\0') {
    if (((0 < in_r2) && (iVar1 = FUN_4188ab80(*(undefined4 *)(iVar6 + 700)), iVar1 != 0)) &&
       (*(int *)(iVar6 + 0x274) == 0)) {
      iVar1 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
      FUN_4193ba7c(*(int *)(iVar6 + 0x150),0,in_r2,
                   (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1,in_r2);
    }
    if (((0 < param_2) && (iVar1 = FUN_4188ab80(*(undefined4 *)(iVar6 + 0x2c0)), iVar1 != 0)) &&
       (*(int *)(iVar6 + 0x278) == 0)) {
      iVar1 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
      FUN_4193ba7c(*(int *)(iVar6 + 0x150),param_2,0,param_2,
                   (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1);
    }
  }
  return;
}
