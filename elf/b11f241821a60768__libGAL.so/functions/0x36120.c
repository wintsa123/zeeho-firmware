// 功能：实现 gcoOS_AcquireMutex：查询、读取或获取所需数据；调用 pthread_mutex_lock、pthread_mutex_trylock、usleep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gcoOS_AcquireMutex
// 地址：0x36120
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AcquireMutex(undefined4 param_1,pthread_mutex_t *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == -1) {
    iVar1 = pthread_mutex_lock(param_2);
    if (iVar1 != 0) {
      return 0xfffffff9;
    }
  }
  else {
    iVar1 = pthread_mutex_trylock(param_2);
    if (iVar1 != 0) {
      iVar1 = param_3 + -1;
      if (param_3 != 0) {
        do {
          iVar1 = iVar1 + -1;
          iVar2 = pthread_mutex_trylock(param_2);
          if (iVar2 == 0) {
            return 0;
          }
          usleep(1000);
        } while (iVar1 != -1);
      }
      return 0xfffffff1;
    }
  }
  return 0;
}
