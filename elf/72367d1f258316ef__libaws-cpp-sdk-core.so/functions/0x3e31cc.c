// 功能：析构 ProfileConfigFileAWSCredentialsProvider 对象。
// 名称：~ProfileConfigFileAWSCredentialsProvider
// 地址：0x3e31cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::~ProfileConfigFileAWSCredentialsProvider() */

ProfileConfigFileAWSCredentialsProvider * __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::~ProfileConfigFileAWSCredentialsProvider
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__ProfileConfigFileAWSCredentialsProvider_0065ed80;
  Config::AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader
            ((AWSConfigFileProfileConfigLoader *)(this + 0xf0));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
