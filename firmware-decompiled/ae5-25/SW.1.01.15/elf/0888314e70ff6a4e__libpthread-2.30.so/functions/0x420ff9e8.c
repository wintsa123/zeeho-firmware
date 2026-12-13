// 功能：功能未能确认；可见对 pthread_mutexattr_init、pthread_mutexattr_setkind_np 的调用。
// 名称：mtx_init
// 地址：0x420ff9e8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 mtx_init(pthread_mutex_t *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutexattr_t pStack_14;

  pthread_mutexattr_init(&pStack_14);
  pthread_mutexattr_setkind_np(&pStack_14,(uint)((param_2 & 0xfffffffd) == 1));
  iVar1 = pthread_mutex_init(param_1,&pStack_14);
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
