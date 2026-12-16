// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::QPainter、QAbstractButton::isDown、QAbstractButton::icon、QIcon::pixmap、QIcon::~QIcon，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e1498
// 地址：0x418e1498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e1498(QAbstractButton *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  QPainter aQStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  QRectF aQStack_48 [28];

  QPainter::QPainter(aQStack_6c,(QPaintDevice *)(param_1 + 8));
  uVar7 = *(uint *)(*(int *)(param_1 + 0x14) + 4) & 1;
  if ((uVar7 == 0) && (iVar1 = QAbstractButton::isDown(param_1), iVar1 != 0)) {
    uVar7 = 3;
  }
  QAbstractButton::icon();
  local_58 = 0x10;
  local_54 = 0x10;
  QIcon::pixmap(aQStack_48,(QIcon *)&local_68,(QPixmap *)&local_58,uVar7,1);
  QIcon::~QIcon((QIcon *)&local_68);
  iVar1 = QPixmap::width();
  iVar2 = QPixmap::height();
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(iVar3 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x18);
  iVar5 = *(int *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0x1c);
  QPainter::setOpacity(*(float *)(param_1 + 0x18));
  local_58 = VectorSignedToFloat((iVar6 - iVar4) / 2 - (iVar1 + -1) / 2,(byte)(in_fpscr >> 0x16) & 3
                                );
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_54 = VectorSignedToFloat((iVar3 - iVar5) / 2 - (iVar2 + -1) / 2,(byte)(in_fpscr >> 0x16) & 3
                                );
  local_50 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_4c = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)aQStack_6c,(QPixmap *)&local_58,aQStack_48);
  QPixmap::~QPixmap((QPixmap *)aQStack_48);
  QPainter::~QPainter(aQStack_6c);
  return;
}
