// 功能：调用 std::allocate_shared 在共享控制块内为 Aws::Utils::Crypto::CRC32CImpl 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<Aws::Utils::Crypto::CRC32CImpl,std::allocator<Aws::Utils::Crypto::CRC32CImpl>>
// 地址：0x3577a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::CRC32CImpl>
   std::allocate_shared<Aws::Utils::Crypto::CRC32CImpl,
   std::allocator<Aws::Utils::Crypto::CRC32CImpl>>(std::allocator<Aws::Utils::Crypto::CRC32CImpl>
   const&) */

allocator *
std::allocate_shared<Aws::Utils::Crypto::CRC32CImpl,std::allocator<Aws::Utils::Crypto::CRC32CImpl>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::CRC32CImpl>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32CImpl>>
            ((shared_ptr<Aws::Utils::Crypto::CRC32CImpl> *)param_1,in_r1);
  return param_1;
}
