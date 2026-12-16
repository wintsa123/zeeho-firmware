// 功能：通过过程链接表转发对 QGradient::setColorAt 的调用。
// 名称：setColorAt
// 地址：0x41fe4f78
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGradient::setColorAt(float param_1,QColor *param_2)

{
  setColorAt(param_1,param_2);
  return;
}
