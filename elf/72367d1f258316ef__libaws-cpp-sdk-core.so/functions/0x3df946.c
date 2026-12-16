// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>&>
// 地址：0x3df946
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >&>::type&& std::move<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >&>(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >&) */

type * std::move<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>&>
                 (pair *param_1)

{
  return (type *)param_1;
}
