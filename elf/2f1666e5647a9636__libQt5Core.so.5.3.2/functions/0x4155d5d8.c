// 功能：实现 center：处理相关业务逻辑；调用 QTextStream::setFieldAlignment，返回处理结果。
// 名称：center
// 地址：0x4155d5d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* center(QTextStream&) */

QTextStream * center(QTextStream *param_1)

{
  QTextStream::setFieldAlignment(param_1,2);
  return param_1;
}
