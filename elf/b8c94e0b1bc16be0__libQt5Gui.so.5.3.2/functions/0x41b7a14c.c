// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::QPainter、QPainter::drawPixmap、QPixmap::width、QPixmap::height、VectorSignedToFloat，包含循环遍历。
// 名称：FUN_41b7a14c
// 地址：0x41b7a14c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7a14c(QPaintDevice *param_1,QPixmap *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  QPainter aQStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QPainter::QPainter(aQStack_4c,param_1);
  local_38 = 0;
  local_34 = 0;
  QPainter::drawPixmap(aQStack_4c,(QPointF *)&local_38,param_2);
  iVar1 = QPixmap::width(param_2);
  while (iVar2 = QPixmap::width((QPixmap *)param_1), iVar1 < iVar2) {
    uVar3 = QPixmap::height(param_2);
    local_40 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_34 = 0;
    iVar1 = iVar1 << 1;
    local_30 = 0xbf800000;
    local_2c = 0xbf800000;
    local_48 = 0;
    local_44 = 0;
    local_3c = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_38 = local_40;
    QPainter::drawPixmap(aQStack_4c,(QRectF *)&local_38,(QPixmap *)param_1,(QRectF *)&local_48);
  }
  iVar1 = QPixmap::height(param_2);
  while (iVar2 = QPixmap::height((QPixmap *)param_1), iVar1 < iVar2) {
    uVar3 = QPixmap::width((QPixmap *)param_1);
    local_3c = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_38 = 0;
    iVar1 = iVar1 << 1;
    local_30 = 0xbf800000;
    local_2c = 0xbf800000;
    local_48 = 0;
    local_44 = 0;
    local_40 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_34 = local_3c;
    QPainter::drawPixmap(aQStack_4c,(QRectF *)&local_38,(QPixmap *)param_1,(QRectF *)&local_48);
  }
  QPainter::~QPainter(aQStack_4c);
  return;
}
