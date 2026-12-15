// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
// 地址：0x2f4df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
               (pair *param_1,pair *param_2)

{
  _Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
            (param_1,param_2);
  return;
}
