// 功能：分配并构造 SHA-1 摘要对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Utils::Crypto::Sha1>
// 地址：0x3b6f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::Sha1> Aws::MakeShared<Aws::Utils::Crypto::Sha1>(char const*)
    */

char * Aws::MakeShared<Aws::Utils::Crypto::Sha1>(char *param_1)

{
  allocator<Aws::Utils::Crypto::Sha1> aaStack_c [4];

  std::allocator<Aws::Utils::Crypto::Sha1>::allocator(aaStack_c);
  std::allocate_shared<Aws::Utils::Crypto::Sha1,std::allocator<Aws::Utils::Crypto::Sha1>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Crypto::Sha1>::~allocator(aaStack_c);
  return param_1;
}
