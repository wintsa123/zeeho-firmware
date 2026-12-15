// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0xc8b98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::__uniq_ptr_impl(std::__uniq_ptr_impl<std::__cxx11::string,
   std::default_delete<std::__cxx11::string > >&&) */

__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> * __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
__uniq_ptr_impl(__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
                *this,__uniq_ptr_impl *param_1)

{
  tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::tuple
            ((tuple<std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *)this,
             (tuple *)param_1);
  return this;
}
