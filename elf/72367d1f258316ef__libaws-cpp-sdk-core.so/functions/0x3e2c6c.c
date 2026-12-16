// 功能：析构 AWSAuthEventStreamV4Signer 对象。
// 名称：~AWSAuthEventStreamV4Signer
// 地址：0x3e2c6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::~AWSAuthEventStreamV4Signer() */

AWSAuthEventStreamV4Signer * __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::~AWSAuthEventStreamV4Signer
          (AWSAuthEventStreamV4Signer *this)

{
  *(undefined ***)this = &PTR__AWSAuthEventStreamV4Signer_0065eb30;
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x168));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x15c));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 300));
  Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)(this + 0x120));
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 0x58));
  Utils::Crypto::Sha256HMAC::~Sha256HMAC((Sha256HMAC *)(this + 0x4c));
  Utils::Crypto::Sha256::~Sha256((Sha256 *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::__cxx11::string::~string((string *)(this + 0x10));
  AWSAuthSigner::~AWSAuthSigner((AWSAuthSigner *)this);
  return this;
}
