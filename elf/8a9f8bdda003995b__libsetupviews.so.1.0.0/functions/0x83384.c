// 功能：QDebug 输出 QList<SetupDisplayData*>：以 (a, b, ...) 格式打印指针列表。
// 名称：operator<<
// 地址：0x83384
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<SetupDisplayData*> const&) */

int * operator<<(int *param_1,QDebug *param_2,QList<SetupDisplayData*> *param_3)

{
  QTextStream QVar1;
  QTextStream *this;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  this = *(QTextStream **)param_2;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(this,'(');
  QDebug::maybeSpace(param_2);
  for (iVar5 = 0; iVar5 < *(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8);
      iVar5 = iVar5 + 1) {
    if (iVar5 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    puVar2 = (undefined4 *)QList<SetupDisplayData*>::at(param_3,iVar5);
    QTextStream::operator<<(*(QTextStream **)param_2,(void *)*puVar2);
    QDebug::maybeSpace(param_2);
  }
  QTextStream::operator<<(*(QTextStream **)param_2,')');
  QDebug::maybeSpace(param_2);
  *(QTextStream *)(*(int *)param_2 + 0x14) = QVar1;
  piVar3 = (int *)QDebug::maybeSpace(param_2);
  iVar4 = *piVar3;
  iVar5 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar5 + 1;
  return param_1;
}
