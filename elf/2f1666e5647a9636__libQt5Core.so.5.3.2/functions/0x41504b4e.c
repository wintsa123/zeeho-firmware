// 功能：实现 nextNode：处理相关业务逻辑；调用 QMapNodeBase::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nextNode
// 地址：0x41504b4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapNodeBase::nextNode() const */

QMapNodeBase * __thiscall QMapNodeBase::nextNode(QMapNodeBase *this)

{
  QMapNodeBase *pQVar1;
  QMapNodeBase *pQVar2;
  uint uVar3;

  pQVar2 = *(QMapNodeBase **)(this + 8);
  if (*(QMapNodeBase **)(this + 8) != (QMapNodeBase *)0x0) {
    do {
      pQVar1 = pQVar2;
      pQVar2 = *(QMapNodeBase **)(pQVar1 + 4);
    } while (pQVar2 != (QMapNodeBase *)0x0);
    return pQVar1;
  }
  uVar3 = *(uint *)this;
  while ((pQVar2 = (QMapNodeBase *)(uVar3 & 0xfffffffc), pQVar2 != (QMapNodeBase *)0x0 &&
         (*(QMapNodeBase **)(pQVar2 + 8) == this))) {
    this = pQVar2;
    uVar3 = *(uint *)pQVar2;
  }
  return pQVar2;
}
