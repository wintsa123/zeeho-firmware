// 功能：QItemDelegate：绘制 Background。
// 名称：drawBackground
// 地址：0x419450b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::drawBackground(QPainter*, QStyleOptionViewItem const&, QModelIndex const&) const
    */

void __thiscall
QItemDelegate::drawBackground
          (QItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;
  undefined4 local_30;
  undefined4 local_2c;
  QVariant aQStack_28 [20];

  if ((param_2[0x50] == (QStyleOptionViewItem)0x0) ||
     (uVar3 = *(uint *)(param_2 + 8), -1 < (int)(uVar3 << 0x10))) {
    FUN_418cd8be(aQStack_28,param_3,8);
    iVar1 = ::QVariant::canConvert((int)aQStack_28);
    if (iVar1 != 0) {
      QPainter::brushOrigin();
      VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      local_30 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
      QPainter::setBrushOrigin((QPointF *)param_1);
      FUN_418cdbc2((QBrush *)&local_30,aQStack_28);
      QPainter::fillRect((QRect *)param_1,(QBrush *)(param_2 + 0x10));
      QBrush::~QBrush((QBrush *)&local_30);
      QPainter::setBrushOrigin((QPointF *)param_1);
    }
    ::QVariant::~QVariant(aQStack_28);
  }
  else {
    uVar2 = uVar3 & 1 ^ 1;
    if (((uVar3 & 1) != 0) && ((uVar3 & 0x10000) == 0)) {
      uVar2 = 2;
    }
    QPalette::brush(param_2 + 0x24,uVar2,0xc);
    QPainter::fillRect((QRect *)param_1,(QBrush *)(param_2 + 0x10));
  }
  return;
}
