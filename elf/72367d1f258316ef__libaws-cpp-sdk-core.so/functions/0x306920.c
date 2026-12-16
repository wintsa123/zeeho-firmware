// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x306920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::CRC32CImpl,std::allocator<Aws::Utils::Crypto::CRC32CImpl>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Utils::Crypto::CRC32CImpl>(allocator *param_1)

{
  allocator<Aws::Utils::Crypto::CRC32CImpl>(param_1);
  return;
}
