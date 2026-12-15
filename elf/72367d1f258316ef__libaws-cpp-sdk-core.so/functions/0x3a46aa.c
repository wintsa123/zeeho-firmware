// 功能：向 +0x104 的响应校验哈希列表 emplace_back 一个 (header name, hash) pair。
// 名称：AddResponseValidationHash
// 地址：0x3a46aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::AddResponseValidationHash(std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

void __thiscall
Aws::Http::HttpRequest::AddResponseValidationHash
          (HttpRequest *this,string *param_1,shared_ptr *param_2)

{
  std::
  vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  ::emplace_back<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            ((vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
              *)(this + 0x104),param_1,param_2);
  return;
}
