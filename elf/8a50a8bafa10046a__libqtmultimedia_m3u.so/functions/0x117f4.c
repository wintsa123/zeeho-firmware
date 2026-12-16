// 功能：通过过程链接表转发对 QTextStream::QTextStream 的调用。
// 名称：QTextStream
// 地址：0x117f4
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::QTextStream(QTextStream *this,QIODevice *param_1)

{
  QTextStream(this,param_1);
  return;
}
