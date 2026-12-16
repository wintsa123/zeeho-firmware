// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3ba08a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >::allocator() */

allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> * __thiscall
std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::allocator
          (allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *this)

{
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::new_allocator
            ((new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *)this);
  return this;
}
