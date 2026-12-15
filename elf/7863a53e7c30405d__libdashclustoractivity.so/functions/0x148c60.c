// 功能：生成问题类型字符串：遍历 configListItem 列表，把已选项文本以固定分隔符拼接后返回。
// 名称：getProblemType
// 地址：0x148c60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::getProblemType() */

void ProblemFeedback::getProblemType(void)

{
  QString *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  QString *local_20;
  QString aQStack_1c [4];

  local_20 = in_r0;
  QString::QString(in_r0,"");
  QList<configListItem>::QList((QList<configListItem> *)&local_20,(QList *)(in_r1 + 0x8c));
  for (iVar2 = 0; iVar2 < *(int *)(local_20 + 0xc) - *(int *)(local_20 + 8); iVar2 = iVar2 + 1) {
    iVar1 = QList<configListItem>::operator[]((QList<configListItem> *)&local_20,iVar2);
    if (*(int *)(iVar1 + 0x1c) != 0) {
      QList<configListItem>::operator[]((QList<configListItem> *)&local_20,iVar2);
      QString::append(in_r0);
      QString::fromUtf8_helper((char *)aQStack_1c,0x1a0d91);
      QString::append(in_r0);
      QString::~QString(aQStack_1c);
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_20);
  return;
}
