// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3ba0ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >::~new_allocator() */

new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> * __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::~new_allocator
          (new_allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *this)

{
  return this;
}
