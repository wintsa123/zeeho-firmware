// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x414f2418
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QDate const&) */

void operator<<(QDataStream *param_1,QDate *param_2)

{
  if (*(int *)(param_1 + 0x10) < 0xd) {
    QDataStream::operator<<(param_1,*(int *)param_2);
    return;
  }
  QDataStream::operator<<(param_1,*(longlong *)param_2);
  return;
}
