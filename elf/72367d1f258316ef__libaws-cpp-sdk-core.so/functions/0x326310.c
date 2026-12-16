// 功能：_Iter_less_iter：执行函数调用运算。
// 名称：operator()
// 地址：0x326310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::__ops::_Iter_less_iter::TEMPNAMEPLACEHOLDERVALUE(unsigned int const*, unsigned
   int const*) const */

bool __thiscall
__gnu_cxx::__ops::_Iter_less_iter::operator()(_Iter_less_iter *this,uint *param_1,uint *param_2)

{
  return *param_1 < *param_2;
}
