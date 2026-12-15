// 功能：__atomic_base：执行赋值操作。
// 名称：operator=
// 地址：0x31e104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<bool>::TEMPNAMEPLACEHOLDERVALUE(bool) */

bool __thiscall std::__atomic_base<bool>::operator=(__atomic_base<bool> *this,bool param_1)

{
  operator&(5,0xffff);
  DataMemoryBarrier(0x1b);
  *this = (__atomic_base<bool>)param_1;
  DataMemoryBarrier(0x1b);
  return param_1;
}
