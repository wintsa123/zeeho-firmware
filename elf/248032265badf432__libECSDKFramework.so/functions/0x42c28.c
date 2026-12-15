// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x42c28
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<ABuffer, std::allocator<ABuffer>,
   (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::_Sp_counted_ptr_inplace<ABuffer,std::allocator<ABuffer>,(__gnu_cxx::_Lock_policy)2>::_M_destroy
          (_Sp_counted_ptr_inplace<ABuffer,std::allocator<ABuffer>,(__gnu_cxx::_Lock_policy)2> *this
          )

{
  operator_delete(this);
  return;
}
