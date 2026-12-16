// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
// 地址：0x30d38c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Sha256 ** std::__get_helper<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                    (_Tuple_impl *param_1)

{
  Sha256 **ppSVar1;

  ppSVar1 = __get_helper<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                      (param_1);
  return ppSVar1;
}
