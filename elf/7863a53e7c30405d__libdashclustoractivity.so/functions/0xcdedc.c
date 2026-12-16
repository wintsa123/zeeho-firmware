// 功能：QDebug 输出 QList<QString>：先写左括号并调用 maybeSpace，遍历列表元素以 ", " 分隔逐个输出 QString，再写右括号，末尾恢复流状态并 maybeSpace。
// 名称：operator<<
// 地址：0xcdedc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<QString> const&) */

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
    QDebug::operator<<(param_2,(QString *)(*param_3 + 0x10 + (*(int *)(*param_3 + 8) + iVar4) * 4));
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
