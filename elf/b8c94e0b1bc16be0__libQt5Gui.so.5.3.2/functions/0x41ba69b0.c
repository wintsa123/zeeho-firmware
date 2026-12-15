// 功能：实现 setupTransform：转换、编码或序列化数据；调用 QPainterReplayer::setupTransform、QPainter::transform、QPainter::device、qt_defaultDpiX、VectorSignedToFloat，读写参数对象字段，返回处理结果。
// 名称：setupTransform
// 地址：0x41ba69b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterReplayer::setupTransform(QPainter*) */

void __thiscall QPainterReplayer::setupTransform(QPainterReplayer *this,QPainter *param_1)

{
  QTransform *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QTransform *this_00;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  *(QPainter **)(this + 0x34) = param_1;
  this_00 = (QTransform *)(this + 8);
  pQVar1 = (QTransform *)QPainter::transform(param_1);
  QTransform::operator=(this_00,pQVar1);
  piVar2 = (int *)QPainter::device(*(QPainter **)(this + 0x34));
  uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,7);
  uVar4 = qt_defaultDpiX();
  fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  piVar2 = (int *)QPainter::device(*(QPainter **)(this + 0x34));
  uVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,8);
  uVar4 = qt_defaultDpiY();
  fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  QTransform::scale(this_00,fVar7 / fVar6,fVar8 / fVar5);
  QPainter::setTransform(*(QTransform **)(this + 0x34),SUB41(this_00,0));
  return;
}
