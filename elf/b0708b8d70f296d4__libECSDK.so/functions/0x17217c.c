// 功能：调用 strdup 复制字符串并分配存储空间。
// 名称：FUN_0017217c
// 地址：0x17217c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0017217c(void)

{
  undefined4 *puVar1;

  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  puVar1 = (undefined4 *)
           CarbitECSDK::ECContext::getPhoneIp_abi_cxx11_
                     (CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
  strdup((char *)*puVar1);
  return;
}
