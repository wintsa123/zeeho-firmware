// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x35570c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::shared_ptr(decltype(nullptr)) */

_func_decltype_nullptr *
std::shared_ptr<Aws::Utils::Crypto::SecureRandomFactory>::shared_ptr
          (_func_decltype_nullptr *param_1)

{
  shared_ptr((shared_ptr<Aws::Utils::Crypto::SecureRandomFactory> *)param_1);
  return param_1;
}
