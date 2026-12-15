// 功能：_Iter_equals_val：执行函数调用运算。
// 名称：operator()
// 地址：0x3cbe76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::__ops::_Iter_equals_val<unsigned char const>::TEMPNAMEPLACEHOLDERVALUE(char
   const*) */

bool __thiscall
__gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
          (_Iter_equals_val<unsigned_char_const> *this,char *param_1)

{
  return *param_1 == **(char **)this;
}
