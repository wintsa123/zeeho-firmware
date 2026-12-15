// 功能：QDebug 输出 QList<int>：保存并临时关闭引号模式，以括号和逗号空格格式逐项输出整数，最后恢复模式并调用 maybeSpace。
// 名称：operator<<
// 地址：0x1158c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QList<int> const&) */

QDebug * operator<<(QDebug *param_1,QDebug *param_2,int *param_3)

{
  undefined1 uVar1;
  QDebug *pQVar2;
  int iVar3;

  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  QDebug::operator<<(param_2,'(');
  for (iVar3 = 0; iVar3 < *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8); iVar3 = iVar3 + 1) {
    if (iVar3 != 0) {
      QDebug::operator<<(param_2,", ");
    }
    QDebug::operator<<(param_2,*(int *)(*param_3 + (*(int *)(*param_3 + 8) + iVar3) * 4 + 0x10));
  }
  QDebug::operator<<(param_2,')');
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  pQVar2 = (QDebug *)QDebug::maybeSpace(param_2);
  QDebug::QDebug(param_1,pQVar2);
  return param_1;
}
