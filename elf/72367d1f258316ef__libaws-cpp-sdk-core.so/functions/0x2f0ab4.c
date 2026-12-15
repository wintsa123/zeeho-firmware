// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
// 地址：0x2f0ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::__niter_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                 (pair *param_1)

{
  pair *ppVar1;

  ppVar1 = __niter_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     (param_1);
  return ppVar1;
}
