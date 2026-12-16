// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
// 地址：0x3b89e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>,
   true>(std::__cxx11::string const&, std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> * __thiscall
std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::
pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
          (pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this,
          string *param_1,shared_ptr *param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 0x18),param_2);
  return this;
}
