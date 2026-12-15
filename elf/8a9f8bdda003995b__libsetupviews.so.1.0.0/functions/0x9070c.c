// 功能：QDebug operator<< 重载：按 "QHash((键, 值)...)" 格式遍历输出 QHash<int,float> 内容。
// 名称：operator<<
// 地址：0x9070c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug TEMPNAMEPLACEHOLDERVALUE(QDebug, QHash<int, float> const&) */

QDebug * operator<<(QDebug *param_1,QDebug *param_2,int *param_3)

{
  undefined1 uVar1;
  Node *pNVar2;
  QDebug *pQVar3;

  uVar1 = *(undefined1 *)(*(int *)param_2 + 0x14);
  *(undefined1 *)(*(int *)param_2 + 0x14) = 0;
  QDebug::operator<<(param_2,"QHash(");
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*param_3); (Node *)*param_3 != pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    pQVar3 = (QDebug *)QDebug::operator<<(param_2,'(');
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(pNVar2 + 8));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,", ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(float *)(pNVar2 + 0xc));
    QDebug::operator<<(pQVar3,')');
  }
  QDebug::operator<<(param_2,')');
  *(undefined1 *)(*(int *)param_2 + 0x14) = uVar1;
  pQVar3 = (QDebug *)QDebug::maybeSpace(param_2);
  QDebug::QDebug(param_1,pQVar3);
  return param_1;
}
