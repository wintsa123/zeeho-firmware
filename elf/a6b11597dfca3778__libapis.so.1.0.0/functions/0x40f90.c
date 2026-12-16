// 功能：operator<<(QDebug, QList<int> const&)：以 "(a, b, ...)" 格式输出整数列表，先写左括号，元素间写 ", "，写右括号后补空格；期间保存并恢复 QTextStream 的嵌套相关字段。
// 名称：operator<<
// 地址：0x40f90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<int> const&) */

int * operator<<(int *param_1,QDebug *param_2,QList<int> *param_3)

{
  QTextStream QVar1;
  QTextStream *this;
  int iVar2;
  int *piVar3;
  int iVar4;

  this = *(QTextStream **)param_2;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(this,'(');
  QDebug::maybeSpace(param_2);
  for (iVar4 = 0; iVar2 = QList<int>::count(param_3), iVar4 < iVar2; iVar4 = iVar4 + 1) {
    if (iVar4 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    QDebug::operator<<(param_2,*(int *)(*(int *)param_3 +
                                        (*(int *)(*(int *)param_3 + 8) + iVar4) * 4 + 0x10));
  }
  QTextStream::operator<<(*(QTextStream **)param_2,')');
  QDebug::maybeSpace(param_2);
  *(QTextStream *)(*(int *)param_2 + 0x14) = QVar1;
  piVar3 = (int *)QDebug::maybeSpace(param_2);
  iVar2 = *piVar3;
  iVar4 = *(int *)(iVar2 + 0xc);
  *param_1 = iVar2;
  *(int *)(iVar2 + 0xc) = iVar4 + 1;
  return param_1;
}
