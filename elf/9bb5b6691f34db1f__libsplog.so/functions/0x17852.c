// 功能：析构 LogService 对象。
// 名称：~LogService
// 地址：0x17852
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000177ec) */
/* WARNING: Removing unreachable block (ram,0x000177d8) */
/* WARNING: Removing unreachable block (ram,0x000177d0) */
/* WARNING: Removing unreachable block (ram,0x000177e4) */
/* WARNING: Removing unreachable block (ram,0x000177c4) */
/* splog::LogService::~LogService() */

LogService * __thiscall splog::LogService::~LogService(LogService *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  if (*(int *)(this + 0x10) != 0) {
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x40));
    sem_destroy((sem_t *)(*(int *)(this + 0x10) + 0x30));
    pthread_mutex_destroy((pthread_mutex_t *)(*(int *)(this + 0x10) + 0x18));
    free((void *)**(undefined4 **)(this + 0x10));
    free(*(void **)(this + 0x10));
  }
  sem_destroy((sem_t *)(this + 0x70));
  sem_destroy((sem_t *)(this + 0x80));
  if (*(void **)(this + 0xa0) != (void *)0x0) {
    free(*(void **)(this + 0xa0));
  }
  BnLogService::~BnLogService((BnLogService *)this);
  return this;
}
