// 功能：实现 _M_default_initialize：初始化、分配或创建对象并建立所需关联；调用 _M_get_Tp_allocator、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>，读写参数对象字段。
// 名称：_M_default_initialize
// 地址：0x232a34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int>,
   std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, int> >
   >::_M_default_initialize(unsigned int) */

void __thiscall
std::
vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::_M_default_initialize
          (vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
           *this,uint param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  ppVar2 = *(pair **)this;
  paVar1 = (allocator *)
           _Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
                       *)this);
  ppVar2 = __uninitialized_default_n_a<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>*,unsigned_int,std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
                     (ppVar2,param_1,paVar1);
  *(pair **)(this + 4) = ppVar2;
  return;
}
