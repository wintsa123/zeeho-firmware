// 功能：为 Aws::Utils::Crypto::Sha1 创建 shared_ptr 控制块并构造 SHA-1 哈希对象，返回共享指针。
// 名称：allocate_shared<Aws::Utils::Crypto::Sha1,std::allocator<Aws::Utils::Crypto::Sha1>>
// 地址：0x3c1d08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::Sha1> std::allocate_shared<Aws::Utils::Crypto::Sha1,
   std::allocator<Aws::Utils::Crypto::Sha1>>(std::allocator<Aws::Utils::Crypto::Sha1> const&) */

allocator *
std::allocate_shared<Aws::Utils::Crypto::Sha1,std::allocator<Aws::Utils::Crypto::Sha1>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::Sha1>::shared_ptr<std::allocator<Aws::Utils::Crypto::Sha1>>
            ((shared_ptr<Aws::Utils::Crypto::Sha1> *)param_1,in_r1);
  return param_1;
}
