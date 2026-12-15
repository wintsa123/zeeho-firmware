// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x308e88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
::emplace_back<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
          (vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
           *this,string *param_1,shared_ptr *param_2)

{
  emplace_back<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            (this,param_1,param_2);
  return;
}
