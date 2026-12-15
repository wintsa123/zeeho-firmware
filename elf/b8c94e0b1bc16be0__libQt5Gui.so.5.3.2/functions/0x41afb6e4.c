// 功能：实现 transformed：处理相关业务逻辑；调用 QPixmap::transformed、QTransform::QTransform，返回处理结果。
// 名称：transformed
// 地址：0x41afb6e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::transformed(QMatrix const&, Qt::TransformationMode) const */

undefined4
QPixmap::transformed(undefined4 param_1,undefined4 param_2,QMatrix *param_3,undefined4 param_4)

{
  QTransform aQStack_44 [48];

  QTransform::QTransform(aQStack_44,param_3);
  transformed(param_1,param_2,aQStack_44,param_4);
  return param_1;
}
