// 功能：ECSDKTouchKeyManager：读取 Instance。
// 名称：getInstance
// 地址：0x69e14
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00069e5a) */
/* ECSDKFrameWork::ECSDKTouchKeyManager::getInstance() */

undefined4 ECSDKFrameWork::ECSDKTouchKeyManager::getInstance(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined1 *local_14 [2];

  local_14[0] = auStack_18;
  piVar1 = (int *)__tls_get_addr(&PTR_000a3b98);
  *piVar1 = (int)local_14;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_000a3ce8);
  *puVar2 = &LAB_00069df0_1;
  iVar3 = pthread_once((pthread_once_t *)&DAT_000a69a8,__once_proxy);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  return DAT_000a69a4;
}
