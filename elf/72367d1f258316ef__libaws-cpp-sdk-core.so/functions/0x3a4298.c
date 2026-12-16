// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3a4298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >::~pair() */

pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> * __thiscall
std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::~pair
          (pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this)

{
  shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
