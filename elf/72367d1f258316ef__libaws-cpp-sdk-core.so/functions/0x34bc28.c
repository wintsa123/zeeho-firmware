// 功能：__atomic_base：执行递减操作。
// 名称：operator--
// 地址：0x34bc28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<unsigned int>::TEMPNAMEPLACEHOLDERVALUE(int) */

int __thiscall
std::__atomic_base<unsigned_int>::operator--(__atomic_base<unsigned_int> *this,int param_1)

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
  return iVar2;
}
