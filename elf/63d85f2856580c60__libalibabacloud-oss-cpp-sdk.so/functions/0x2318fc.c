// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2318fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>,
   std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int> >
   >::vector(unsigned int, std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> > const&) */

vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
* __thiscall
std::
vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::vector(vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
         *this,uint param_1,allocator *param_2)

{
  uint uVar1;

  uVar1 = _S_check_init_len(param_1,param_2);
  _Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
  ::_Vector_base((_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
                  *)this,uVar1,param_2);
  _M_default_initialize(this,param_1);
  return this;
}
