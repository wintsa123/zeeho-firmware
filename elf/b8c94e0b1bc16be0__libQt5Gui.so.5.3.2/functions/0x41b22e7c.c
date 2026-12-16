// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b22e7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTextLength const&) */

void operator<<(QDataStream *param_1,QTextLength *param_2)

{
  QDataStream *this;

  this = (QDataStream *)QDataStream::operator<<(param_1,*(int *)param_2);
  QDataStream::operator<<(this,(double)*(float *)(param_2 + 4));
  return;
}
