// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0xc6e08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string const, std::default_delete<std::__cxx11::string const>
   >::__uniq_ptr_impl(std::__cxx11::string const*) */

__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>> *
__thiscall
std::__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
__uniq_ptr_impl(__uniq_ptr_impl<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
                *this,string *param_1)

{
  undefined4 *puVar1;

  tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>::
  tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>,true>
            ((tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>> *)
             this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
