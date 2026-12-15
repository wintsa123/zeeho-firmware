// 功能：实现 bom：处理相关业务逻辑；调用 QTextStream::setGenerateByteOrderMark，返回处理结果。
// 名称：bom
// 地址：0x4155d622
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* bom(QTextStream&) */

QTextStream * bom(QTextStream *param_1)

{
  QTextStream::setGenerateByteOrderMark(param_1,true);
  return param_1;
}
