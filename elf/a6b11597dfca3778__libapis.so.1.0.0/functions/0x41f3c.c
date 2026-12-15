// 功能：快速获取 QHash 中全部键并返回为 QStringList：新建空列表后遍历哈希节点逐个追加键字符串。
// 名称：keys
// 地址：0x41f3c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QHash<QString, QStringList>::keys() const */

void QHash<QString,QStringList>::keys(void)

{
  QList<QString> *in_r0;
  Node *pNVar1;
  int *in_r1;
  int iVar2;

  iVar2 = *in_r1;
  *(uint **)in_r0 = &QListData::shared_null;
  if (_MD5_Final < *(int *)(iVar2 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)in_r0);
    }
    else {
      QList<QString>::detach_helper((int)in_r0);
    }
  }
  for (pNVar1 = (Node *)QHashData::firstNode((QHashData *)*in_r1); (Node *)*in_r1 != pNVar1;
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    QList<QString>::append(in_r0,(QString *)(pNVar1 + 8));
  }
  return;
}
