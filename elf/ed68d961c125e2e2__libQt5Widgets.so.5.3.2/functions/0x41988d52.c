// 功能：实现 colorAt：处理相关业务逻辑；调用 QColormap::colorAt、QColor::setRgb、QColor::invalidate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：colorAt
// 地址：0x41988d52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::colorAt(unsigned int) const */

uint QColormap::colorAt(uint param_1)

{
  int *in_r1;
  uint in_r2;

  if (*(int *)(*in_r1 + 4) == 0) {
    if (*(int *)(*in_r1 + 8) == 0x10) {
      in_r2 = (in_r2 & 0x1f) >> 2 | (in_r2 & 0x1f) << 3 |
              ((in_r2 & 0x7ff) >> 9 | (in_r2 & 0x7e0) >> 3) << 8 |
              ((in_r2 & 0xffff) >> 0xd | (in_r2 & 0xf800) >> 8) << 0x10;
    }
    QColor::setRgb(param_1,(in_r2 & 0xffffff) >> 0x10,(in_r2 & 0xffff) >> 8,in_r2 & 0xff);
  }
  else {
    QColor::invalidate();
  }
  return param_1;
}
