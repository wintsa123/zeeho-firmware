// 功能：实现 mtx_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutexattr_init、pthread_mutexattr_setkind_np、pthread_mutex_init，根据条件分支处理，返回处理结果。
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
