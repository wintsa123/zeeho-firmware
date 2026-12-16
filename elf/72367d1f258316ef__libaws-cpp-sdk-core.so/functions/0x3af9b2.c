// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3af9b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> > >::begin() */

undefined4 __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::begin(vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
        *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
  ::__normal_iterator((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                       *)&local_c,(shared_ptr **)this);
  return local_c;
}
