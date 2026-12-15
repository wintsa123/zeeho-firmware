// 功能：构造 AWSAuthEventStreamV4Signer 对象。
// 名称：AWSAuthEventStreamV4Signer
// 地址：0x372e54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::AWSAuthEventStreamV4Signer(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*, std::__cxx11::string const&) */

AWSAuthEventStreamV4Signer * __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::AWSAuthEventStreamV4Signer
          (AWSAuthEventStreamV4Signer *this,shared_ptr *param_1,char *param_2,string *param_3)

{
  allocator aaStack_14 [4];

  AWSAuthSigner::AWSAuthSigner((AWSAuthSigner *)this);
  *(undefined ***)this = &PTR__AWSAuthEventStreamV4Signer_0065eb30;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x10),param_2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::string((string *)(this + 0x28),param_3);
  Utils::Crypto::Sha256::Sha256((Sha256 *)(this + 0x40));
  Utils::Crypto::Sha256HMAC::Sha256HMAC((Sha256HMAC *)(this + 0x4c));
  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 0x58));
  Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 0x120),0);
  std::__cxx11::string::string((string *)(this + 300));
  std::__cxx11::string::string((string *)(this + 0x144));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x15c));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x168),param_1);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::emplace_back<char_const*&>
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x15c),
             (char **)&Auth::AWSAuthHelper::X_AMZN_TRACE_ID);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
  emplace_back<char_const(&)[]>
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x15c),
             "user-agent");
  return this;
}
