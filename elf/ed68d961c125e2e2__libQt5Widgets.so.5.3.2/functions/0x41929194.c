// 功能：QAbstractItemView：启动 Drag。
// 名称：startDrag
// 地址：0x41929194
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::startDrag(QFlags<Qt::DropAction>) */

void __thiscall QAbstractItemView::startDrag(QAbstractItemView *this,uint param_2)

{
  int iVar1;
  int iVar2;
  QDrag *this_00;
  uint uVar3;
  int iVar4;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  QPixmap aQStack_38 [24];

  iVar4 = *(int *)(this + 4);
  FUN_41927a20(&local_54,iVar4);
  if ((0 < *(int *)(local_54 + 0xc) - *(int *)(local_54 + 8)) &&
     (iVar1 = (**(code **)(**(int **)(iVar4 + 0x18c) + 100))(*(int **)(iVar4 + 0x18c),&local_54),
     iVar1 != 0)) {
    local_48 = 0;
    local_44 = 0;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    FUN_41929088(aQStack_38,iVar4,&local_54,&local_48);
    iVar1 = (**(code **)(*(int *)this + 0x148))(this);
    iVar2 = (**(code **)(*(int *)this + 0x14c))(this);
    local_48 = local_48 + iVar1;
    local_44 = local_44 + iVar2;
    this_00 = operator_new(8);
    QDrag::QDrag(this_00,(QObject *)this);
    QDrag::setPixmap((QPixmap *)this_00);
    QDrag::setMimeData((QMimeData *)this_00);
    local_50 = *(int *)(iVar4 + 0x1d4) - local_48;
    iStack_4c = *(int *)(iVar4 + 0x1d8) - local_44;
    QDrag::setHotSpot((QPoint *)this_00);
    uVar3 = *(uint *)(iVar4 + 0x21c);
    if (((uVar3 == 0) || ((uVar3 & param_2) == 0)) && (uVar3 = 0, (param_2 & 1) != 0)) {
      iVar1 = dragDropMode(this);
      uVar3 = 0;
      if (iVar1 != 4) {
        uVar3 = 1;
      }
    }
    iVar1 = QDrag::exec(this_00,param_2,uVar3);
    if (iVar1 == 2) {
      FUN_419289f4(iVar4);
    }
    QPixmap::~QPixmap(aQStack_38);
  }
  FUN_418cdada(&local_54);
  return;
}
