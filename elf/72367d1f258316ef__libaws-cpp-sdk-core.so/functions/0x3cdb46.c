// 功能：复制 vector<CrtString> 的 _Vector_impl_data 三个指针（start、finish、end_of_storage）到当前对象，供 vector 拷贝/移动时设置存储区间。
// 名称：_M_copy_data
// 地址：0x3cdb46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_Vector_impl_data::_M_copy_data(std::_Vector_base<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >::_Vector_impl_data const&) */

void __thiscall
std::_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_impl_data::
_M_copy_data(_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}
