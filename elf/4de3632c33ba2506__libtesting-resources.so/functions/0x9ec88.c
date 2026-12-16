// 功能：返回 unique_ptr<string> 的删除器引用。
// 名称：_M_deleter
// 地址：0x9ec88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::_M_deleter
          (__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>((tuple *)this);
  return ptVar1;
}
