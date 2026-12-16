// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Config::ConfigAndCredentialsCacheManager>
// 地址：0x2eff68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ConfigAndCredentialsCacheManager *
Aws::New<Aws::Config::ConfigAndCredentialsCacheManager>(char *param_1)

{
  ConfigAndCredentialsCacheManager *pCVar1;

  pCVar1 = New<Aws::Config::ConfigAndCredentialsCacheManager>(param_1);
  return pCVar1;
}
