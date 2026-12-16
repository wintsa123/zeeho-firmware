// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<std::__cxx11::string_const>,void>
// 地址：0xc2160
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::unique_ptr<std::default_delete<std::__cxx11::string const>, void>(std::__cxx11::string const*)
    */

unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>> * __thiscall
std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
unique_ptr<std::default_delete<std::__cxx11::string_const>,void>
          (unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
           *this,string *param_1)

{
  __uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  __uniq_ptr_impl((__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
                   *)this,param_1);
  return this;
}
