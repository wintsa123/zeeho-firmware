// 功能：实现 RtbQueueInit：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread_mutex_init、ListInitializeHeader、free，根据条件分支处理，返回处理结果。
// 名称：RtbQueueInit
// 地址：0x18e20
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void * RtbQueueInit(void)

{
  void *__ptr;
  int iVar1;

  __ptr = malloc(100);
  if (__ptr != (void *)0x0) {
    iVar1 = pthread_mutex_init((pthread_mutex_t *)((int)__ptr + 0xc),(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      ListInitializeHeader();
      *(undefined4 *)((int)__ptr + 8) = 0;
      return __ptr;
    }
    free(__ptr);
  }
  return (void *)0x0;
}
