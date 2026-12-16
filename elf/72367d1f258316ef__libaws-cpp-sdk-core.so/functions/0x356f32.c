// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x356f32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::shared_ptr(decltype(nullptr)) */

_func_decltype_nullptr *
std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::shared_ptr(_func_decltype_nullptr *param_1)

{
  shared_ptr((shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *)param_1);
  return param_1;
}
