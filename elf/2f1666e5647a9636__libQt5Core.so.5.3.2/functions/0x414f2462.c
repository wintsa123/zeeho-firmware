// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<<
// 地址：0x414f2462
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTime const&) */

void operator<<(QDataStream *param_1,QTime *param_2)

{
  QDataStream::operator<<(param_1,*(int *)param_2);
  return;
}
