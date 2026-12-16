// 功能：实现 right：处理相关业务逻辑；调用 QTextStream::setFieldAlignment，返回处理结果。
// 名称：right
// 地址：0x4155d5ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* right(QTextStream&) */

QTextStream * right(QTextStream *param_1)

{
  QTextStream::setFieldAlignment(param_1,1);
  return param_1;
}
