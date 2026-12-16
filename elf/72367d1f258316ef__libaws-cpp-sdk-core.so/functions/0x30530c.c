// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<Aws::Utils::Crypto::Sha1,Aws::Utils::Crypto::Sha1>
// 地址：0x30530c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__shared_ptr<Aws::Utils::Crypto::Sha1,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::Utils::Crypto::Sha1,Aws::Utils::Crypto::Sha1>
               (Sha1 *param_1)

{
  _M_enable_shared_from_this_with<Aws::Utils::Crypto::Sha1,Aws::Utils::Crypto::Sha1>(param_1);
  return;
}
