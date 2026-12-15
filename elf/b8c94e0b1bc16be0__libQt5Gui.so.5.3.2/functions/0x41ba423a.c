// 功能：实现 quadToQuad：处理相关业务逻辑；调用 QTransform::quadToQuad、QTransform、quadToSquare、squareToQuad，根据条件分支处理，返回处理结果。
// 名称：quadToQuad
// 地址：0x41ba423a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::quadToQuad(QPolygonF const&, QPolygonF const&, QTransform&) */

int QTransform::quadToQuad(QPolygonF *param_1,QPolygonF *param_2,QTransform *param_3)

{
  int iVar1;
  QTransform aQStack_44 [48];

  QTransform(aQStack_44);
  iVar1 = quadToSquare(param_1,param_3);
  if ((iVar1 == 0) || (iVar1 = squareToQuad(param_2,aQStack_44), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    operator*=(param_3,aQStack_44);
  }
  return iVar1;
}
