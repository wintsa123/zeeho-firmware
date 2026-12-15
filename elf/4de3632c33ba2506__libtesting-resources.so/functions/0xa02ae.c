// 功能：vector 搬移单个 pair 元素：用移动构造在新位置创建对象并析构旧对象。
// 名称：__relocate_object_a<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
// 地址：0xa02ae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::pair<char const*, std::__cxx11::string >, std::pair<char
   const*, std::__cxx11::string >, std::allocator<std::pair<char const*, std::__cxx11::string > >
   >(std::pair<char const*, std::__cxx11::string >*, std::pair<char const*, std::__cxx11::string >*,
   std::allocator<std::pair<char const*, std::__cxx11::string > >&) */

void std::
     __relocate_object_a<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  type *ptVar1;
  pair *ppVar2;

  ptVar1 = move<std::pair<char_const*,std::__cxx11::string>&>(param_2);
  allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
  construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
            (param_3,param_1,(pair *)ptVar1);
  ppVar2 = __addressof<std::pair<char_const*,std::__cxx11::string>>(param_2);
  allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
  destroy<std::pair<char_const*,std::__cxx11::string>>(param_3,ppVar2);
  return;
}
