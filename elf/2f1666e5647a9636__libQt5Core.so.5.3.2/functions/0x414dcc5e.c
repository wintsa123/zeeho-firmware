// 功能：ResultIteratorBase：执行递增操作。
// 名称：operator++
// 地址：0x414dcc5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::TEMPNAMEPLACEHOLDERVALUE() */

ResultIteratorBase * __thiscall QtPrivate::ResultIteratorBase::operator++(ResultIteratorBase *this)

{
  int iVar1;
  ResultIteratorBase *in_r1;
  undefined4 uVar2;

  iVar1 = canIncrementVectorIndex(in_r1);
  if (iVar1 == 0) {
    uVar2 = QMapNodeBase::nextNode(*(QMapNodeBase **)in_r1);
    *(undefined4 *)in_r1 = uVar2;
    *(undefined4 *)(in_r1 + 4) = 0;
  }
  else {
    *(int *)(in_r1 + 4) = *(int *)(in_r1 + 4) + 1;
  }
  uVar2 = *(undefined4 *)(in_r1 + 4);
  *(undefined4 *)this = *(undefined4 *)in_r1;
  *(undefined4 *)(this + 4) = uVar2;
  return this;
}
