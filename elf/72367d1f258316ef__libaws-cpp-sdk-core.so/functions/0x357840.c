// 功能：调用 std::allocate_shared 在共享控制块内为 Aws::Utils::Crypto::Sha1OpenSSLImpl 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<Aws::Utils::Crypto::Sha1OpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>
// 地址：0x357840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>
   std::allocate_shared<Aws::Utils::Crypto::Sha1OpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>(std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>
   const&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::Sha1OpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::Sha1OpenSSLImpl>>
            ((shared_ptr<Aws::Utils::Crypto::Sha1OpenSSLImpl> *)param_1,in_r1);
  return param_1;
}
