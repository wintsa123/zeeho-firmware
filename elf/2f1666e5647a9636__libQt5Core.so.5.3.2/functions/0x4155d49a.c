// 功能：实现 oct：处理相关业务逻辑；调用 QTextStream::setIntegerBase，返回处理结果。
// 名称：oct
// 地址：0x4155d49a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* oct(QTextStream&) */

QTextStream * oct(QTextStream *param_1)

{
  QTextStream::setIntegerBase(param_1,8);
  return param_1;
}
