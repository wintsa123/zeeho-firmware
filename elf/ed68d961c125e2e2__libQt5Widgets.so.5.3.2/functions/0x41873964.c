// 功能：实现 firstNode：处理相关业务逻辑；调用 QHashData::firstNode，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：firstNode
// 地址：0x41873964
// 组件：libQt5Widgets.so.5.3.2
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
