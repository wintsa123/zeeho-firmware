// 功能：ECSDK：读取 Instance。
// 名称：getInstance
// 地址：0xebd9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ebde6) */
/* CarbitECSDK::ECSDK::getInstance() */

undefined4 CarbitECSDK::ECSDK::getInstance(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *local_14 [2];

  local_14[0] = Singleton<CarbitECSDK::ECSDKImp>::createInstance;
  piVar1 = (int *)__tls_get_addr(&PTR_0032d308);
  *piVar1 = (int)local_14;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_0032d960);
  *puVar2 = std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN;
  iVar3 = pthread_once(&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,__once_proxy);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  return Singleton<CarbitECSDK::ECSDKImp>::sInstance;
}
