// 功能：Config 的 InitConfigAndCredentialsCacheManager 实现：初始化全局配置与凭据缓存管理器单例并加载共享配置/凭据文件。
// 名称：InitConfigAndCredentialsCacheManager
// 地址：0x3820b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::InitConfigAndCredentialsCacheManager() */

void Aws::Config::InitConfigAndCredentialsCacheManager(void)

{
  if (DAT_0068912c == (ConfigAndCredentialsCacheManager *)0x0) {
    DAT_0068912c = New<Aws::Config::ConfigAndCredentialsCacheManager>
                             ("ConfigAndCredentialsCacheManager");
  }
  return;
}
