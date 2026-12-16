// 功能：构造 ProcessCredentialsProvider 对象。
// 名称：ProcessCredentialsProvider
// 地址：0x36c668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProcessCredentialsProvider::ProcessCredentialsProvider(std::__cxx11::string const&) */

ProcessCredentialsProvider * __thiscall
Aws::Auth::ProcessCredentialsProvider::ProcessCredentialsProvider
          (ProcessCredentialsProvider *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__ProcessCredentialsProvider_0065ed48;
  std::__cxx11::string::string((string *)(this + 0xd8),param_1);
  AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0xf0));
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    poVar3 = std::operator<<((ostream *)aoStack_dc,
                             "Setting process credentials provider to read config from ");
    std::operator<<(poVar3,(string *)(this + 0xd8));
    (**(code **)(*local_14 + 0x14))(local_14,4,"ProcessCredentialsProvider",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
