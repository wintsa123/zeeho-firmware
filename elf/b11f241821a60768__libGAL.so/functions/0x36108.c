// 功能：实现 gcoOS_DeleteMutex：清理、释放相关资源或注销对象；调用 pthread_mutex_destroy、gcoOS_Free，返回处理结果。
// 名称：gcoOS_DeleteMutex
// 地址：0x36108
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_DeleteMutex(undefined4 param_1,pthread_mutex_t *param_2)

{
  pthread_mutex_destroy(param_2);
  gcoOS_Free(0,param_2);
  return 0;
}
