// 功能：分配并构造 SHA-256 摘要对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Utils::Crypto::Sha256>
// 地址：0x3b6ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha256> Aws::MakeShared<Aws::Utils::Crypto::Sha256>(char
   const*) */

char * Aws::MakeShared<Aws::Utils::Crypto::Sha256>(char *param_1)

{
  allocator<Aws::Utils::Crypto::Sha256> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::Sha256>::allocator(aaStack_c);
  std::allocate_shared<Aws::Utils::Crypto::Sha256,std::allocator<Aws::Utils::Crypto::Sha256>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::Sha256>::~allocator(aaStack_c);
  return param_1;
}
