// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::setBackgroundMode、QBrush::QBrush、QPainter::fillPath、QBrush::~QBrush、QPen::style，根据条件分支处理。
// 名称：FUN_41b8ae30
// 地址：0x41b8ae30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8ae30(undefined4 *param_1,QPainterPath *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QPainter *this;
  uint in_fpscr;
  QPen *pQVar3;
  uint uStack_20;
  undefined4 uStack_1c;

  this = (QPainter *)*param_1;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QPainter::setBackgroundMode(this,0,param_3,param_4,param_1,param_2);
  if (((param_3 & 2) != 0) && (*(int *)(*(int *)(param_1[2] + 0x24) + 4) != 0)) {
    QBrush::QBrush((QBrush *)&uStack_1c,*(int *)(param_1[2] + 0x28) + 8,1);
    QPainter::fillPath(this,param_2,(QBrush *)&uStack_1c);
    QBrush::~QBrush((QBrush *)&uStack_1c);
    QPainter::fillPath(this,param_2,(QBrush *)(param_1[2] + 0x24));
  }
  if (((param_3 & 1) != 0) && (iVar1 = QPen::style((QPen *)(param_1[2] + 0x20)), iVar1 != 0)) {
    QBrush::QBrush((QBrush *)&uStack_20,*(int *)(param_1[2] + 0x28) + 8,1);
    uVar2 = QPen::width((QPen *)(param_1[2] + 0x20));
    pQVar3 = (QPen *)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    QPen::QPen(pQVar3,(QPen *)&uStack_1c,(QBrush *)&uStack_20,1,0x10,0x40);
    QPainter::strokePath(this,param_2,(QPen *)&uStack_1c);
    QPen::~QPen((QPen *)&uStack_1c);
    QBrush::~QBrush((QBrush *)&uStack_20);
    QPainter::strokePath(this,param_2,(QPen *)(param_1[2] + 0x20));
  }
  QPainter::setBackgroundMode(this,1);
  return;
}
