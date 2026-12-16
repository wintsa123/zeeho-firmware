// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0x3c3d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > >::_M_allocate(unsigned
   int) */

undefined4 __thiscall
std::
_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::_M_allocate(_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
              *this,uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
            ::allocate((allocator *)this,param_1);
  }
  return uVar1;
}
