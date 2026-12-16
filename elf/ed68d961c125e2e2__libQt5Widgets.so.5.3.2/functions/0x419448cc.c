// 功能：QItemDelegate：绘制 Decoration。
// 名称：drawDecoration
// 地址：0x419448cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::drawDecoration(QPainter*, QStyleOptionViewItem const&, QRect const&, QPixmap
   const&) const */

void __thiscall
QItemDelegate::drawDecoration
          (QItemDelegate *this,QPainter *param_1,QStyleOptionViewItem *param_2,QRect *param_3,
          QPixmap *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;

  iVar2 = *(int *)(this + 4);
  iVar1 = QIcon::isNull();
  if (iVar1 == 0) {
    QIcon::paint(iVar2 + 0x60,param_1,param_3,*(undefined4 *)(param_2 + 0x34),
                 *(undefined4 *)(iVar2 + 100),*(undefined4 *)(iVar2 + 0x68));
  }
  else {
    iVar1 = QPixmap::isNull();
    if ((iVar1 == 0) && (iVar1 = FUN_4188a94c(param_3), iVar1 != 0)) {
      uVar3 = *(undefined4 *)(param_2 + 0xc);
      QPixmap::size();
      QStyle::alignedRect((QStyle *)&local_40,uVar3,*(undefined4 *)(param_2 + 0x34),auStack_48,
                          param_3);
      local_40 = VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
      if ((*(uint *)(param_2 + 8) & 0x8000) != 0) {
        selected(this,param_4,(QPalette *)(param_2 + 0x24),(bool)((byte)*(uint *)(param_2 + 8) & 1))
        ;
      }
      QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_40);
    }
  }
  return;
}
