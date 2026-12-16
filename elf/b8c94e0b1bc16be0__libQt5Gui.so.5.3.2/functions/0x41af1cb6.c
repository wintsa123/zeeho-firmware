// 功能：实现 trueMatrix：处理相关业务逻辑；调用 QImage::trueMatrix、QTransform::QTransform、QTransform::toAffine、QMatrix::QMatrix，返回处理结果。
// 名称：trueMatrix
// 地址：0x41af1cb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::trueMatrix(QMatrix const&, int, int) */

QImage * __thiscall QImage::trueMatrix(QImage *this,QMatrix *param_1,int param_2,int param_3)

{
  QMatrix *pQVar1;
  QTransform aQStack_70 [44];
  QImage aQStack_44 [48];

  QTransform::QTransform(aQStack_70,param_1);
  trueMatrix(aQStack_44,aQStack_70,param_2,param_3);
  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix((QMatrix *)this,pQVar1);
  return this;
}
