// 功能：QHashData::firstNode()：从桶数组开头扫描，返回第一个非本 QHashData 哨兵的节点；无节点时返回 this 表示空表/结束。
// 名称：firstNode
// 地址：0x40b2e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHashData::firstNode() */

QHashData * __thiscall QHashData::firstNode(QHashData *this)

{
  QHashData *pQVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (iVar2 == *(int *)(this + 0x18)) {
      return this;
    }
    iVar2 = iVar2 + 1;
    pQVar1 = *(QHashData **)(*(int *)(this + 4) + -4 + iVar2 * 4);
  } while (pQVar1 == this);
  return pQVar1;
}
