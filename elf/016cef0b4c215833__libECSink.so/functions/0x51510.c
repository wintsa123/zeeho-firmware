// 功能：构造 allocator 对象。
// 名称：allocator<OALController>
// 地址：0x51510
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<OALController, std::allocator<OALController>,
   (__gnu_cxx::_Lock_policy)2> >::allocator<OALController>(std::allocator<OALController> const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>
::allocator<OALController>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
