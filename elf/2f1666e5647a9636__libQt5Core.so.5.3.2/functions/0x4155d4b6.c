// 功能：实现 hex：处理相关业务逻辑；调用 QTextStream::setIntegerBase，返回处理结果。
// 名称：hex
// 地址：0x4155d4b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* hex(QTextStream&) */

QTextStream * hex(QTextStream *param_1)

{
  QTextStream::setIntegerBase(param_1,0x10);
  return param_1;
}
