// 功能：实现 combinedMatrix：处理相关业务逻辑；调用 QPainter::combinedMatrix、combinedTransform、QTransform::toAffine、QMatrix::QMatrix，返回处理结果。
// 名称：combinedMatrix
// 地址：0x41b87bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::combinedMatrix() const */

QPainter * __thiscall QPainter::combinedMatrix(QPainter *this)

{
  QMatrix *pQVar1;

  combinedTransform();
  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix((QMatrix *)this,pQVar1);
  return this;
}
