// 功能：析构 AWSAuthV4Signer 对象。
// 名称：~AWSAuthV4Signer
// 地址：0x3755a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::~AWSAuthV4Signer() */

AWSAuthV4Signer * __thiscall Aws::Client::AWSAuthV4Signer::~AWSAuthV4Signer(AWSAuthV4Signer *this)

{
  *(undefined ***)this = &PTR__AWSAuthV4Signer_0065eb8c;
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 0xb0));
  std::__cxx11::string::~string((string *)(this + 0x94));
  std::__cxx11::string::~string((string *)(this + 0x7c));
  Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)(this + 0x70));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  ~set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *)(this + 0x58));
  std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
  ~unique_ptr((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
               *)(this + 0x54));
  std::unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::~unique_ptr
            ((unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *)
             (this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x18));
  AWSAuthSigner::~AWSAuthSigner((AWSAuthSigner *)this);
  return this;
}
