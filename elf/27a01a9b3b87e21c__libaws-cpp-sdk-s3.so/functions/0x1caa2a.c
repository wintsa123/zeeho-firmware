// 功能：构造 S3ExpressSignerProvider 对象。
// 名称：S3ExpressSignerProvider
// 地址：0x1caa2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::S3ExpressSignerProvider::S3ExpressSignerProvider(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&, std::__cxx11::string const&,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy, bool) */

S3ExpressSignerProvider * __thiscall
Aws::Auth::S3ExpressSignerProvider::S3ExpressSignerProvider
          (S3ExpressSignerProvider *this,shared_ptr *param_1,shared_ptr *param_2,undefined4 param_3,
          string *param_4,undefined4 param_6,bool param_7)

{
  char *pcVar1;
  int iVar2;
  Aws aAStack_20 [8];
  char *local_18;
  undefined4 local_14;

  iVar2 = _FUN_001caac0 + 0x1caa3e;
  Aws::Auth::DefaultAuthSignerProvider::DefaultAuthSignerProvider
            ((DefaultAuthSignerProvider *)this,param_1,param_3,param_4,param_6,param_7);
  *(int *)this = *(int *)(iVar2 + FUN_001caac0) + 8;
  pcVar1 = DAT_0034e594;
  local_18 = (char *)std::__cxx11::string::c_str();
  local_14 = 0;
  MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (aAStack_20,pcVar1,param_2,param_1,&local_18,param_4,(PayloadSigningPolicy *)&param_6,
             &param_7,(AWSSigningAlgorithm *)&local_14);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::S3::S3ExpressSigner>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),aAStack_20);
  std::shared_ptr<Aws::S3::S3ExpressSigner>::~shared_ptr
            ((shared_ptr<Aws::S3::S3ExpressSigner> *)aAStack_20);
  return this;
}
