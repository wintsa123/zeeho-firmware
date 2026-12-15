// 功能：构造 GeneralHTTPCredentialsProvider 对象。
// 名称：GeneralHTTPCredentialsProvider
// 地址：0x36e4b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::GeneralHTTPCredentialsProvider(std::shared_ptr<Aws::Internal::ECSCredentialsClient>
   const&, long) */

GeneralHTTPCredentialsProvider * __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::GeneralHTTPCredentialsProvider
          (GeneralHTTPCredentialsProvider *this,shared_ptr *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  ostream *this_00;
  ostringstream aoStack_dc [200];
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__GeneralHTTPCredentialsProvider_0065ed2c;
  std::shared_ptr<Aws::Internal::ECSCredentialsClient>::shared_ptr
            ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)(this + 0xd8),param_1);
  std::__cxx11::string::string((string *)(this + 0xe0));
  *(long *)(this + 0xf8) = param_2;
  AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0x100));
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    this_00 = std::operator<<((ostream *)aoStack_dc,
                              "Creating GeneralHTTPCredentialsProvider with a pre-allocated client "
                             );
    std::ostream::operator<<(this_00,param_2);
    (**(code **)(*local_14 + 0x14))(local_14,4,"GeneralHTTPCredentialsProvider",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
