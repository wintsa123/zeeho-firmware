// 功能：Aws::Config::GetCachedConfigValue：断言全局 s_configManager 已初始化，随后委托 ConfigAndCredentialsCacheManager::GetConfig 从缓存配置读取指定配置项并返回字符串。（参数：std::__cxx11::string const&）
// 名称：GetCachedConfigValue
// 地址：0x3822dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::GetCachedConfigValue(std::__cxx11::string const&) */

string * Aws::Config::GetCachedConfigValue(string *param_1)

{
  string *psVar1;
  Auth aAStack_28 [28];

  psVar1 = DAT_0068912c;
  if (DAT_0068912c == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_configManager",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/config/ConfigAndCredentialsCacheManager.cpp"
                  ,0xb2,"Aws::String Aws::Config::GetCachedConfigValue(const String&)");
  }
  Auth::GetConfigProfileName_abi_cxx11_(aAStack_28);
  ConfigAndCredentialsCacheManager::GetConfig
            ((ConfigAndCredentialsCacheManager *)param_1,psVar1,(string *)aAStack_28);
  std::__cxx11::string::~string((string *)aAStack_28);
  return param_1;
}
