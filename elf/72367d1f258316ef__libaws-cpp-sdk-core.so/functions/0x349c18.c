// 功能：__atomic_base：执行递减操作。
// 名称：operator--
// 地址：0x349c18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<int>::TEMPNAMEPLACEHOLDERVALUE() */

int __thiscall std::__atomic_base<int>::operator--(__atomic_base<int> *this)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(this);
    iVar2 = *(int *)this;
    bVar1 = (bool)hasExclusiveAccess(this);
  } while (!bVar1);
  *(int *)this = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  return iVar2 + -1;
}
