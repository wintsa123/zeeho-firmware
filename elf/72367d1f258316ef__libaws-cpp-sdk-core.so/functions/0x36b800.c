// 功能：ProfileConfigFileAWSCredentialsProvider 的 GetCredentialsProfileFilename 实现：读取 AWS_SHARED_CREDENTIALS_FILE 环境变量作为凭据文件路径，未设置时返回默认的 ~/.aws/credentials。
// 名称：GetCredentialsProfileFilename[abi:cxx11]
// 地址：0x36b800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetCredentialsProfileFilename[abi:cxx11]() */

ProfileConfigFileAWSCredentialsProvider * __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetCredentialsProfileFilename_abi_cxx11_
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  int iVar1;
  Environment aEStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  FileSystem aFStack_28 [28];

  Environment::GetEnv_abi_cxx11_(aEStack_70,"AWS_SHARED_CREDENTIALS_FILE");
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    std::__cxx11::string::string((string *)this,(string *)aEStack_70);
  }
  else {
    FileSystem::GetHomeDirectory_abi_cxx11_(aFStack_28);
    std::operator+(asStack_40,(char *)aFStack_28);
    std::operator+(asStack_58,(char)aFStack_28 + -0x18);
    std::operator+((string *)this,(char *)asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string(asStack_40);
    std::__cxx11::string::~string((string *)aFStack_28);
  }
  std::__cxx11::string::~string((string *)aEStack_70);
  return this;
}
