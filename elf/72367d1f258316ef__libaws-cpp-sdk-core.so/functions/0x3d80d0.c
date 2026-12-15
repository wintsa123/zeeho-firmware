// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3d80d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>::allocator(std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>
   const&) */

allocator * std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
