// 功能：实现 gcoOS_CreateMutex：初始化、分配或创建对象并建立所需关联；调用 gcoOS_Allocate、pthread_mutexattr_init、pthread_mutexattr_settype、pthread_mutex_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_CreateMutex
// 地址：0x360d0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_CreateMutex(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  pthread_mutex_t *local_18;
  pthread_mutexattr_t apStack_14 [2];

  iVar1 = gcoOS_Allocate(0,0x18,&local_18);
  if (-1 < iVar1) {
    pthread_mutexattr_init(apStack_14);
    pthread_mutexattr_settype(apStack_14,1);
    pthread_mutex_init(local_18,apStack_14);
    iVar1 = 0;
    *param_2 = &local_18->__data;
  }
  return iVar1;
}
