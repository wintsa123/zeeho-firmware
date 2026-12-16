// 功能：为 Aws::Utils::Crypto::CRC32C 创建 shared_ptr 并构造默认 Castagnoli CRC32C 校验器对象。
// 名称：allocate_shared<Aws::Utils::Crypto::CRC32C,std::allocator<Aws::Utils::Crypto::CRC32C>>
// 地址：0x3c1bcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::CRC32C> std::allocate_shared<Aws::Utils::Crypto::CRC32C,
   std::allocator<Aws::Utils::Crypto::CRC32C>>(std::allocator<Aws::Utils::Crypto::CRC32C> const&) */

allocator *
std::allocate_shared<Aws::Utils::Crypto::CRC32C,std::allocator<Aws::Utils::Crypto::CRC32C>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::CRC32C>::shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32C>>
            ((shared_ptr<Aws::Utils::Crypto::CRC32C> *)param_1,in_r1);
  return param_1;
}
