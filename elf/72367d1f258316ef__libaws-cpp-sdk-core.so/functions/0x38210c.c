// 功能：Config 的 ReloadCachedConfigFile 实现：重新加载全局配置缓存中的共享配置文件。
// 名称：ReloadCachedConfigFile
// 地址：0x38210c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ReloadCachedConfigFile() */

void Aws::Config::ReloadCachedConfigFile(void)

{
  if (DAT_0068912c == (ConfigAndCredentialsCacheManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0x8e,"void Aws::Config::ReloadCachedConfigFile()");
  }
  ConfigAndCredentialsCacheManager::ReloadConfigFile(DAT_0068912c);
  return;
}
