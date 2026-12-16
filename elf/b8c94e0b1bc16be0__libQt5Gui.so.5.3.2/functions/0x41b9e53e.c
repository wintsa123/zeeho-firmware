// 功能：实现 translated：处理相关业务逻辑；调用 QRegion::translated、QRegion、translate，返回处理结果。
// 名称：translated
// 地址：0x41b9e53e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::translated(int, int) const */

int QRegion::translated(int param_1,int param_2)

{
  int in_r2;
  int in_r3;

  QRegion((QRegion *)param_1,(QRegion *)param_2);
  translate((QRegion *)param_1,in_r2,in_r3);
  return param_1;
}
