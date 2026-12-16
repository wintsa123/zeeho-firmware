// 功能：QTreeView：更新 Geometries。
// 名称：updateGeometries
// 地址：0x419426ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::updateGeometries() */

void __thiscall QTreeView::updateGeometries(QTreeView *this)

{
  int iVar1;
  QTreeViewPrivate *this_00;
  int iVar2;
  undefined1 auStack_88 [4];
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  if (*(int *)(this_00 + 0x2dc) != 0) {
    if (this_00[0x32c] != (QTreeViewPrivate)0x0) {
      return;
    }
    this_00[0x32c] = (QTreeViewPrivate)0x1;
    iVar1 = FUN_418739be(*(int *)(this_00 + 0x2dc),0x10);
    iVar2 = 0;
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this_00 + 0x2dc) + 0x38))(auStack_88);
      iVar2 = local_84;
    }
    QAbstractScrollArea::setViewportMargins((QAbstractScrollArea *)this,0,iVar2,0,0);
    iVar1 = *(int *)(*(int *)(this_00 + 0x150) + 0x14);
    local_28 = *(undefined4 *)(iVar1 + 0x10);
    local_20 = *(undefined4 *)(iVar1 + 0x18);
    local_24 = *(int *)(iVar1 + 0x14) - iVar2;
    local_1c = *(int *)(iVar1 + 0x14) + -1;
    QWidget::setGeometry(*(QWidget **)(this_00 + 0x2dc),(QRect *)&local_28);
    local_48 = 0;
    uStack_44 = 0;
    local_40 = 0;
    uStack_3c = 0;
    local_80 = 0;
    uStack_7c = 0;
    local_78 = 0;
    uStack_74 = 0;
    local_70 = 0;
    uStack_6c = 0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    uStack_5c = 0;
    local_58 = 0;
    uStack_54 = 0;
    local_50 = 0;
    uStack_4c = 0;
    local_38 = 0;
    uStack_34 = 0;
    QMetaObject::invokeMethod
              (*(undefined4 *)(this_00 + 0x2dc),"updateGeometries",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
               ,0,0,0,0,0,0);
    QTreeViewPrivate::updateScrollBars(this_00);
    this_00[0x32c] = (QTreeViewPrivate)0x0;
  }
  QAbstractItemView::updateGeometries((QAbstractItemView *)this);
  return;
}
