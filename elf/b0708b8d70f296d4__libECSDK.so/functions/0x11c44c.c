// 功能：ECContext：设置 AppSupportFunction。
// 名称：setAppSupportFunction
// 地址：0x11c44c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c476) */
/* CarbitECSDK::ECContext::setAppSupportFunction(unsigned long long) */

void CarbitECSDK::ECContext::setAppSupportFunction(ulonglong param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  __mutex = (pthread_mutex_t *)param_1;
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(undefined4 *)((int)__mutex + 0x2a68) = in_r2;
  *(undefined4 *)((int)__mutex + 0x2a6c) = in_r3;
  pthread_mutex_unlock(__mutex);
  return;
}
