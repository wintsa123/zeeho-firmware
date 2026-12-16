// 功能：QUrl：设置 Query。
// 名称：setQuery
// 地址：0x41565f24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setQuery(QUrlQuery const&) */

void QUrl::setQuery(QUrlQuery *param_1)

{
  QUrlQuery *in_r1;
  byte bVar1;
  QUrlQuery *pQVar2;
  int iVar3;
  QUrlQuery *local_1c [2];

  local_1c[0] = in_r1;
  detach((QUrl *)param_1);
  FUN_415641c2(*(int *)param_1 + 0x24);
  iVar3 = *(int *)param_1;
  QUrlQuery::query(local_1c);
  pQVar2 = *(QUrlQuery **)(iVar3 + 0x1c);
  *(QUrlQuery **)(iVar3 + 0x1c) = local_1c[0];
  local_1c[0] = pQVar2;
  FUN_414d7bdc(local_1c);
  iVar3 = QUrlQuery::isEmpty(in_r1);
  bVar1 = *(byte *)(*(int *)param_1 + 0x28);
  if (iVar3 == 0) {
    bVar1 = bVar1 | 0x40;
  }
  else {
    bVar1 = bVar1 & 0xbf;
  }
  *(byte *)(*(int *)param_1 + 0x28) = bVar1;
  return;
}
