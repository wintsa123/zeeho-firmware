// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3d6586
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,
   std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,
   (__gnu_cxx::_Lock_policy)2>::_M_ptr() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<Aws::Config::EC2InstanceProfileConfigLoader>::_M_ptr
                    ((__aligned_buffer<Aws::Config::EC2InstanceProfileConfigLoader> *)(this + 0x10))
  ;
  return uVar1;
}
