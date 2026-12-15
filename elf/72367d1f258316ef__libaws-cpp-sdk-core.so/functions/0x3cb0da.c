// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3cb0da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > >::max_size() const */

undefined4 __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::max_size(vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
           *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
                       *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
