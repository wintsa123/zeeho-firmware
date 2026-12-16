// 功能：析构 S3ExpressSigner 对象。
// 名称：~S3ExpressSigner
// 地址：0x2b2424
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::~S3ExpressSigner() */

S3ExpressSigner * __thiscall Aws::S3::S3ExpressSigner::~S3ExpressSigner(S3ExpressSigner *this)

{
  *(undefined ***)this = &PTR__S3ExpressSigner_00344838;
  std::__cxx11::string::~string((string *)(this + 0x1f0));
  std::__cxx11::string::~string((string *)(this + 0x1d8));
  std::__cxx11::string::~string((string *)(this + 0x1c0));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  ~set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *)(this + 400));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x188));
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::~shared_ptr
            ((shared_ptr<Aws::S3::S3ExpressIdentityProvider> *)(this + 0x180));
  Aws::Client::AWSAuthV4Signer::~AWSAuthV4Signer((AWSAuthV4Signer *)this);
  return this;
}
