// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl
// 地址：0x2f4978
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                *this,Sha256HMAC *param_1)

{
  __uniq_ptr_impl(this,param_1);
  return;
}
