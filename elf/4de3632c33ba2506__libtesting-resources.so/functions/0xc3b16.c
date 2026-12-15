// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0xc3b16
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::stringstream, std::default_delete<std::__cxx11::stringstream >
   >::__uniq_ptr_impl(std::__cxx11::stringstream*) */

__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>> *
__thiscall
std::__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
__uniq_ptr_impl(__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                *this,stringstream *param_1)

{
  undefined4 *puVar1;

  tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>::
  tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>,true>
            ((tuple<std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>> *)
             this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
