// 功能：析构 ConfigAndCredentialsCacheManager 对象。
// 名称：~ConfigAndCredentialsCacheManager
// 地址：0x3b2924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigAndCredentialsCacheManager::~ConfigAndCredentialsCacheManager() */

ConfigAndCredentialsCacheManager * __thiscall
Aws::Config::ConfigAndCredentialsCacheManager::~ConfigAndCredentialsCacheManager
          (ConfigAndCredentialsCacheManager *this)

{
  AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader
            ((AWSConfigFileProfileConfigLoader *)(this + 0x1e0));
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 0x118));
  AWSConfigFileProfileConfigLoader::~AWSConfigFileProfileConfigLoader
            ((AWSConfigFileProfileConfigLoader *)(this + 200));
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)this);
  return this;
}
