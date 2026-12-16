// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
// 地址：0x3ae8f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>, true>() */

pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> * __thiscall
std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::
pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
          (pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this)

{
  std::__cxx11::string::string((string *)this);
  shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 0x18));
  return this;
}
