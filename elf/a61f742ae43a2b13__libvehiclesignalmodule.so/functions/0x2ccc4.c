// 功能：原子递减引用计数，对零值和静态引用标记 -1 单独处理。
// 名称：deref
// 地址：0x2ccc4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::deref() */

bool __thiscall QtPrivate::RefCount::deref(RefCount *this)

{
  bool bVar1;

  if (*(int *)this == 0) {
    return false;
  }
  if (*(int *)this == -1) {
    return true;
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>((int *)this);
  return bVar1;
}
