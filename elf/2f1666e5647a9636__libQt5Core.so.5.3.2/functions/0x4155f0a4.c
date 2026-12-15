// 功能：实现 endl：处理相关业务逻辑；调用 flush，返回处理结果。
// 名称：endl
// 地址：0x4155f0a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* endl(QTextStream&) */

void endl(QTextStream *param_1)

{
  QTextStream *pQVar1;

  pQVar1 = (QTextStream *)QTextStream::operator<<(param_1,10);
  flush(pQVar1);
  return;
}
