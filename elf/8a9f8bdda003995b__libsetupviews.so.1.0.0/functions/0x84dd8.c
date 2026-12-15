// 功能：QDebug 输出 QList<QByteArray>：以 (a, b, ...) 格式打印字节数组列表。
// 名称：operator<<
// 地址：0x84dd8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<QByteArray> const&) */

int * operator<<(int *param_1,QDebug *param_2,int *param_3)

{
  QTextStream QVar1;
  QTextStream *this;
  int *piVar2;
  int iVar3;
  int iVar4;

  this = *(QTextStream **)param_2;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(this,'(');
  QDebug::maybeSpace(param_2);
  for (iVar4 = 0; iVar4 < *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8); iVar4 = iVar4 + 1) {
    if (iVar4 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    QDebug::operator<<(param_2,(QByteArray *)
                               (*param_3 + 0x10 + (*(int *)(*param_3 + 8) + iVar4) * 4));
  }
  QTextStream::operator<<(*(QTextStream **)param_2,')');
  QDebug::maybeSpace(param_2);
  *(QTextStream *)(*(int *)param_2 + 0x14) = QVar1;
  piVar2 = (int *)QDebug::maybeSpace(param_2);
  iVar3 = *piVar2;
  iVar4 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar4 + 1;
  return param_1;
}
