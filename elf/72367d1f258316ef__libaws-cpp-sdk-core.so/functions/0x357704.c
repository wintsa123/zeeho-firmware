// 功能：调用 std::allocate_shared 在共享控制块内为 Aws::Utils::Crypto::CRC32Impl 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<Aws::Utils::Crypto::CRC32Impl,std::allocator<Aws::Utils::Crypto::CRC32Impl>>
// 地址：0x357704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::CRC32Impl>
   std::allocate_shared<Aws::Utils::Crypto::CRC32Impl,
   std::allocator<Aws::Utils::Crypto::CRC32Impl>>(std::allocator<Aws::Utils::Crypto::CRC32Impl>
   const&) */

allocator *
std::allocate_shared<Aws::Utils::Crypto::CRC32Impl,std::allocator<Aws::Utils::Crypto::CRC32Impl>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::CRC32Impl>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32Impl>>
            ((shared_ptr<Aws::Utils::Crypto::CRC32Impl> *)param_1,in_r1);
  return param_1;
}
