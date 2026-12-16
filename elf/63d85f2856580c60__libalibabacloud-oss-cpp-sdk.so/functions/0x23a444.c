// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x23a444
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> >::~vector() */

vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
* __thiscall
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::~vector(vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          *this)

{
  allocator *paVar1;
  _RegexMask *p_Var2;
  _RegexMask *p_Var3;

  p_Var2 = *(_RegexMask **)this;
  p_Var3 = *(_RegexMask **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                       *)this);
  _Destroy<std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
            (p_Var2,p_Var3,paVar1);
  _Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  ::~_Vector_base((_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                   *)this);
  return this;
}
