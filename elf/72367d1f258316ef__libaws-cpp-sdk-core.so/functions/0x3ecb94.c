// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_impl&>
// 地址：0x3ecb94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_Vector_impl&>::type&& std::move<std::_Vector_base<unsigned char,
   Aws::Crt::StlAllocator<unsigned char> >::_Vector_impl&>(std::_Vector_base<unsigned char,
   Aws::Crt::StlAllocator<unsigned char> >::_Vector_impl&) */

type * std::
       move<std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_impl&>
                 (_Vector_impl *param_1)

{
  return (type *)param_1;
}
