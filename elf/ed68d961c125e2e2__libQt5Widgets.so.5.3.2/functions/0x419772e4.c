// 功能：实现 rubberBandRegion：处理相关业务逻辑；调用 QGraphicsViewPrivate::rubberBandRegion、QStyleHintReturnMask::QStyleHintReturnMask、QStyleOptionRubberBand::QStyleOptionRubberBand、QStyleOption::init、QRegion::QRegion，根据条件分支处理，返回处理结果。
// 名称：rubberBandRegion
// 地址：0x419772e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::rubberBandRegion(QWidget const*, QRect const&) const */

QWidget * QGraphicsViewPrivate::rubberBandRegion(QWidget *param_1,QRect *param_2)

{
  int *piVar1;
  int iVar2;
  QWidget *in_r2;
  QRect *in_r3;
  QStyleHintReturnMask aQStack_64 [8];
  QRegion aQStack_5c [4];
  QStyleOptionRubberBand aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_28;
  undefined1 local_24;

  QStyleHintReturnMask::QStyleHintReturnMask(aQStack_64);
  QStyleOptionRubberBand::QStyleOptionRubberBand(aQStack_58);
  QStyleOption::init((QStyleOption *)aQStack_58,in_r2);
  local_48 = *(undefined4 *)in_r3;
  uStack_44 = *(undefined4 *)(in_r3 + 4);
  uStack_40 = *(undefined4 *)(in_r3 + 8);
  uStack_3c = *(undefined4 *)(in_r3 + 0xc);
  local_24 = 0;
  local_28 = 1;
  QRegion::QRegion((QRegion *)param_1);
  QRegion::operator+=((QRegion *)param_1,in_r3);
  piVar1 = (int *)QWidget::style(in_r2);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x36,aQStack_58);
  if (iVar2 != 0) {
    QRegion::operator&=((QRegion *)param_1,aQStack_5c);
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
  QStyleHintReturnMask::~QStyleHintReturnMask(aQStack_64);
  return param_1;
}
