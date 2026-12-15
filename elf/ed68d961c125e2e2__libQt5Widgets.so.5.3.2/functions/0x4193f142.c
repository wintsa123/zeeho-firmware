// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QTreeView::scrollContentsBy、QBasicTimer::stop、FUN_41934f44、QHeaderView::offset、QAbstractScrollArea::horizontalScrollBar，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：scrollContentsBy
// 地址：0x4193f142
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::scrollContentsBy(int, int) */

void __thiscall QTreeView::scrollContentsBy(QTreeView *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QAbstractSlider *this_00;
  QWidget *this_01;
  QTreeViewPrivate *this_02;
  undefined4 uVar6;
  int local_24;

  this_02 = *(QTreeViewPrivate **)(this + 4);
  local_24 = param_1;
  QBasicTimer::stop();
  iVar1 = FUN_41934f44(this);
  if (iVar1 != 0) {
    param_1 = -param_1;
  }
  if (param_1 != 0) {
    iVar1 = QHeaderView::offset(*(QHeaderView **)(this_02 + 0x2dc));
    uVar6 = *(undefined4 *)(*(int *)(this_02 + 0x2dc) + 4);
    uVar2 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    uVar3 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)this);
    FUN_4192bfd4(uVar6,uVar2,uVar3);
    iVar4 = QAbstractItemView::horizontalScrollMode((QAbstractItemView *)this);
    if (iVar4 == 0) {
      iVar4 = QHeaderView::offset(*(QHeaderView **)(this_02 + 0x2dc));
      iVar5 = FUN_41934f44(this);
      if (iVar5 == 0) {
        param_1 = iVar1 - iVar4;
      }
      else {
        param_1 = iVar4 - iVar1;
      }
    }
  }
  iVar1 = *(int *)(this_02 + 0x2ec);
  if (iVar1 < 1) {
    iVar1 = (**(code **)(*(int *)this + 0xf0))(this,0);
  }
  iVar4 = *(int *)(*(int *)(this_02 + 0x2e4) + 4);
  if ((iVar4 != 0) && (iVar1 != 0)) {
    iVar1 = __aeabi_idiv((*(int *)(*(int *)(*(int *)(this_02 + 0x150) + 0x14) + 0x1c) -
                         *(int *)(*(int *)(*(int *)(this_02 + 0x150) + 0x14) + 0x14)) + 1);
    if (iVar4 <= iVar1) {
      iVar1 = iVar4;
    }
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if ((iVar1 < (param_2 ^ param_2 >> 0x1f) - (param_2 >> 0x1f)) &&
       (*(int *)(*(int *)(this_02 + 0x1b8) + 0xc) == 0)) {
      this_01 = (QWidget *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
      QWidget::update(this_01);
      QWidget::update(*(QWidget **)(this_02 + 0x150));
    }
    else {
      if ((param_2 != 0) &&
         (iVar1 = QAbstractItemView::verticalScrollMode((QAbstractItemView *)this), iVar1 == 0)) {
        this_00 = (QAbstractSlider *)
                  QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
        iVar1 = QAbstractSlider::value(this_00);
        iVar4 = iVar1 + param_2;
        FUN_41942cd4((QRegion *)&local_24,this_02 + 0x2e4);
        param_2 = 0;
        if (iVar4 < iVar1) {
          do {
            if (iVar4 < *(int *)(*(int *)(this_02 + 0x2e4) + 4)) {
              iVar5 = QTreeViewPrivate::itemHeight(this_02,iVar4);
              param_2 = param_2 - iVar5;
            }
            iVar4 = iVar4 + 1;
          } while (iVar1 != iVar4);
        }
        else if (iVar1 < iVar4) {
          while (iVar4 = iVar4 + -1, iVar1 <= iVar4) {
            if (iVar4 < *(int *)(*(int *)(this_02 + 0x2e4) + 4)) {
              iVar5 = QTreeViewPrivate::itemHeight(this_02,iVar4);
              param_2 = param_2 + iVar5;
            }
          }
        }
        FUN_41942bec((QRegion *)&local_24);
      }
      *(int *)(this_02 + 0x25c) = -param_1;
      *(int *)(this_02 + 0x260) = -param_2;
      QBasicTimer::stop();
      QWidget::update(*(QWidget **)(this_02 + 0x150),(QRegion *)(this_02 + 600));
      QRegion::QRegion((QRegion *)&local_24);
      uVar2 = *(undefined4 *)(this_02 + 600);
      *(int *)(this_02 + 600) = local_24;
      local_24 = uVar2;
      QRegion::~QRegion((QRegion *)&local_24);
      *(undefined4 *)(this_02 + 0x25c) = 0;
      *(undefined4 *)(this_02 + 0x260) = 0;
      QWidget::scroll(*(QWidget **)(this_02 + 0x150),param_1,param_2);
    }
  }
  return;
}
