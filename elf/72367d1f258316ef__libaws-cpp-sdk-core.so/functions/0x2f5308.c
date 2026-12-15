// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x2f5308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::_S_relocate(pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
