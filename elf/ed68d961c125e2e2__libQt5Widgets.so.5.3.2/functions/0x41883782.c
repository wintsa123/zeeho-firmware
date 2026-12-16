// 功能：QWidget：初始化 Painter。
// 名称：initPainter
// 地址：0x41883782
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::initPainter(QPainter*) const */

void QWidget::initPainter(QPainter *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QBrush *pQVar3;
  int *in_r1;
  undefined4 in_r2;
  int iVar4;
  undefined4 local_20 [2];

  local_20[0] = in_r2;
  uVar1 = palette((QWidget *)param_1);
  iVar4 = *(int *)(*in_r1 + 8);
  uVar2 = foregroundRole((QWidget *)param_1);
  uVar2 = FUN_4188a9c6(uVar1,uVar2);
  QPen::QPen((QPen *)&DAT_3f800000,(QPen *)local_20,uVar2,1,0x10,0x40);
  uVar2 = *(undefined4 *)(iVar4 + 0x20);
  *(undefined4 *)(iVar4 + 0x20) = local_20[0];
  local_20[0] = uVar2;
  QPen::~QPen((QPen *)local_20);
  iVar4 = *(int *)(*in_r1 + 8);
  uVar2 = backgroundRole((QWidget *)param_1);
  pQVar3 = (QBrush *)FUN_4188a9c6(uVar1,uVar2);
  QBrush::operator=((QBrush *)(iVar4 + 0x28),pQVar3);
  QFont::QFont((QFont *)local_20,(QFont *)(*(int *)(param_1 + 0x14) + 0x28),
               (QPaintDevice *)(param_1 + 8));
  QFont::operator=((QFont *)(*(int *)(*in_r1 + 8) + 0x18),(QFont *)local_20);
  QFont::operator=((QFont *)(*(int *)(*in_r1 + 8) + 0x10),(QFont *)local_20);
  QFont::~QFont((QFont *)local_20);
  return;
}
