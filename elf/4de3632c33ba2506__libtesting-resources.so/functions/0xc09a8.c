// 功能：vector：交换对象内容。
// 名称：swap
// 地址：0xc09a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::swap(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::swap
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,vector *param_1)

{
  allocator *paVar1;
  allocator *paVar2;

  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_impl_data::
  _M_swap_data((_Vector_impl_data *)this,(_Vector_impl_data *)param_1);
  paVar1 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                *)this);
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string>,std::__cxx11::string>::_S_on_swap
            (paVar1,paVar2);
  return;
}
