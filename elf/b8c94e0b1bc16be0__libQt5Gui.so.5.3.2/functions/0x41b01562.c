// 功能：实现 pixmap：处理相关业务逻辑；调用 QIcon::pixmap、QPixmap::QPixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pixmap
// 地址：0x41b01562
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::pixmap(QSize const&, QIcon::Mode, QIcon::State) const */

QPixmap * QIcon::pixmap(QPixmap *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  if (*param_2 == 0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    pixmap(param_1,param_2,0,param_3,param_4,param_5,param_3);
  }
  return param_1;
}
