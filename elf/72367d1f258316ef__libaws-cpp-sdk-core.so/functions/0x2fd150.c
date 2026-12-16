// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x2fd150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
::
construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
          (new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
           *this,pair *param_1,string *param_2,shared_ptr *param_3)

{
  construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            (this,param_1,param_2,param_3);
  return;
}
