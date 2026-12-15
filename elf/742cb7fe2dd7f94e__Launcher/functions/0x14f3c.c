// 功能：原子递减引用计数并返回操作结果。
// 名称：deref
// 地址：0x14f3c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QBasicAtomicInteger<int>::deref() */

bool __thiscall QBasicAtomicInteger<int>::deref(QBasicAtomicInteger<int> *this)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>((int *)this);
  return bVar1;
}
