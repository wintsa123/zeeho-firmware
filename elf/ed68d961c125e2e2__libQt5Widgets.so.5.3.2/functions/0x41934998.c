// 功能：QListView：启动 Drag。
// 名称：startDrag
// 地址：0x41934998
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::startDrag(QFlags<Qt::DropAction>) */

void __thiscall QListView::startDrag(QListView *this,uint param_2)

{
  int iVar1;
  int iVar2;
  QDrag *this_00;
  int iVar3;
  uint uVar4;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  QPixmap aQStack_38 [32];

  iVar3 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x29c) + 0x60))();
  if (iVar3 != 0) {
    return;
  }
  iVar3 = *(int *)(this + 4);
  FUN_41927a20(&iStack_54,iVar3);
  if ((0 < *(int *)(iStack_54 + 0xc) - *(int *)(iStack_54 + 8)) &&
     (iVar1 = (**(code **)(**(int **)(iVar3 + 0x18c) + 100))(*(int **)(iVar3 + 0x18c),&iStack_54),
     iVar1 != 0)) {
    iStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    FUN_41929088(aQStack_38,iVar3,&iStack_54,&iStack_48);
    iVar1 = (**(code **)(*(int *)this + 0x148))(this);
    iVar2 = (**(code **)(*(int *)this + 0x14c))(this);
    iStack_48 = iStack_48 + iVar1;
    iStack_44 = iStack_44 + iVar2;
    this_00 = operator_new(8);
    QDrag::QDrag(this_00,(QObject *)this);
    QDrag::setPixmap((QPixmap *)this_00);
    QDrag::setMimeData((QMimeData *)this_00);
    iStack_50 = *(int *)(iVar3 + 0x1d4) - iStack_48;
    iStack_4c = *(int *)(iVar3 + 0x1d8) - iStack_44;
    QDrag::setHotSpot((QPoint *)this_00);
    uVar4 = *(uint *)(iVar3 + 0x21c);
    if (((uVar4 == 0) || ((uVar4 & param_2) == 0)) && (uVar4 = 0, (param_2 & 1) != 0)) {
      iVar1 = QAbstractItemView::dragDropMode((QAbstractItemView *)this);
      uVar4 = 0;
      if (iVar1 != 4) {
        uVar4 = 1;
      }
    }
    iVar1 = QDrag::exec(this_00,param_2,uVar4);
    if (iVar1 == 2) {
      FUN_419289f4(iVar3);
    }
    QPixmap::~QPixmap(aQStack_38);
  }
  FUN_418cdada(&iStack_54);
  return;
}
