// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x2f6124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
::_M_realloc_insert<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
          (void)

{
  _M_realloc_insert<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>();
  return;
}
