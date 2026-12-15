// 功能：先调用基类 Reload，再通过 AWSProfileConfigLoader::Load 重新加载共享凭据文件并更新本地 profile 缓存。
// 名称：Reload
// 地址：0x36bd06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProfileConfigFileAWSCredentialsProvider::Reload() */

void __thiscall
Aws::Auth::ProfileConfigFileAWSCredentialsProvider::Reload
          (ProfileConfigFileAWSCredentialsProvider *this)

{
  Config::AWSProfileConfigLoader::Load((AWSProfileConfigLoader *)(this + 0xf0));
  AWSCredentialsProvider::Reload((AWSCredentialsProvider *)this);
  return;
}
