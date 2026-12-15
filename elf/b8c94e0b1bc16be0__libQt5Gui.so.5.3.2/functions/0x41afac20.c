// 功能：实现 trueMatrix：处理相关业务逻辑；调用 QPixmap::trueMatrix、QImage::trueMatrix，返回处理结果。
// 名称：trueMatrix
// 地址：0x41afac20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::trueMatrix(QTransform const&, int, int) */

QPixmap * __thiscall QPixmap::trueMatrix(QPixmap *this,QTransform *param_1,int param_2,int param_3)

{
  QImage::trueMatrix((QImage *)this,param_1,param_2,param_3);
  return this;
}
