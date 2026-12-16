// 功能：为 Aws::Utils::Crypto::CRC32 创建 shared_ptr 控制块并就地构造默认 CRC32 校验器，返回共享指针。
// 名称：allocate_shared<Aws::Utils::Crypto::CRC32,std::allocator<Aws::Utils::Crypto::CRC32>>
// 地址：0x3c1b2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::CRC32> std::allocate_shared<Aws::Utils::Crypto::CRC32,
   std::allocator<Aws::Utils::Crypto::CRC32>>(std::allocator<Aws::Utils::Crypto::CRC32> const&) */

allocator *
std::allocate_shared<Aws::Utils::Crypto::CRC32,std::allocator<Aws::Utils::Crypto::CRC32>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::CRC32>::shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32>>
            ((shared_ptr<Aws::Utils::Crypto::CRC32> *)param_1,in_r1);
  return param_1;
}
