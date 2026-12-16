// 功能：实现 transformed：处理相关业务逻辑；调用 QBitmap::transformed、QTransform::QTransform，返回处理结果。
// 名称：transformed
// 地址：0x41af0928
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::transformed(QMatrix const&) const */

QMatrix * QBitmap::transformed(QMatrix *param_1)

{
  QMatrix *in_r2;
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,in_r2);
  transformed((QTransform *)param_1);
  return param_1;
}
