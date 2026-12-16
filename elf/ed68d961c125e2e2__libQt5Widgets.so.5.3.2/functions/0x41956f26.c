// 功能：实现 sceneMatrix：处理相关业务逻辑；调用 QGraphicsItem::sceneMatrix、FUN_4195ff86、QTransform::toAffine、QMatrix::QMatrix，返回处理结果。
// 名称：sceneMatrix
// 地址：0x41956f26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::sceneMatrix() const */

void QGraphicsItem::sceneMatrix(void)

{
  QMatrix *in_r0;
  QMatrix *pQVar1;
  int in_r1;

  FUN_4195ff86(*(undefined4 *)(in_r1 + 4));
  pQVar1 = (QMatrix *)QTransform::toAffine();
  QMatrix::QMatrix(in_r0,pQVar1);
  return;
}
