// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x414f98f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QEasingCurve const&) */

QDataStream * operator<<(QDataStream *param_1,QEasingCurve *param_2)

{
  int iVar1;

  QDataStream::operator<<(param_1,(int)**(char **)param_2);
  QDataStream::operator<<(param_1,(ulonglong)*(uint *)(*(int *)param_2 + 8));
  iVar1 = *(int *)(*(int *)param_2 + 4);
  QDataStream::operator<<(param_1,iVar1 != 0);
  if (iVar1 != 0) {
    QDataStream::operator<<(param_1,*(float *)(*(int *)(*(int *)param_2 + 4) + 8));
    QDataStream::operator<<(param_1,*(float *)(*(int *)(*(int *)param_2 + 4) + 0xc));
    QDataStream::operator<<(param_1,*(float *)(*(int *)(*(int *)param_2 + 4) + 0x10));
  }
  return param_1;
}
