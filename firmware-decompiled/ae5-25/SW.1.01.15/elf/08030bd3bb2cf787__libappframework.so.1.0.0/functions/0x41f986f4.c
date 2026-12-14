// 功能：QDebug 流式输出 QList<QString>：按 "(a, b, …)" 形式遍历列表并以逗号空格分隔。
// 名称：operator<<
// 地址：0x41f986f4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<QString> const&) */

int * operator<<(int *param_1,QDebug *param_2,QList<QString> *param_3)

{
  QTextStream QVar1;
  QTextStream *this;
  int iVar2;
  QString *pQVar3;
  int *piVar4;
  int iVar5;

  this = *(QTextStream **)param_2;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(this,'(');
  QDebug::maybeSpace(param_2);
  for (iVar5 = 0; iVar2 = QList<QString>::count(param_3), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    if (iVar5 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    pQVar3 = (QString *)QList<QString>::at(param_3,iVar5);
    QDebug::operator<<(param_2,pQVar3);
  }
  QTextStream::operator<<(*(QTextStream **)param_2,')');
  QDebug::maybeSpace(param_2);
  *(QTextStream *)(*(int *)param_2 + 0x14) = QVar1;
  piVar4 = (int *)QDebug::maybeSpace(param_2);
  iVar2 = *piVar4;
  iVar5 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar5 + 1;
  return param_1;
}
