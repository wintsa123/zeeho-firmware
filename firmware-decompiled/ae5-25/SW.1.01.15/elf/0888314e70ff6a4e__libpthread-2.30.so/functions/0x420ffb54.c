// 功能：实现 cnd_timedwait：处理相关业务逻辑；调用 pthread_cond_timedwait，根据条件分支处理，返回处理结果。
// 名称：cnd_timedwait
// 地址：0x420ffb54
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 cnd_timedwait(pthread_cond_t *param_1,pthread_mutex_t *param_2,timespec *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_cond_timedwait(param_1,param_2,param_3);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}
