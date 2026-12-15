// 功能：构造 BtAudioAdapterSemWaitAndPost 对象。
// 名称：BtAudioAdapterSemWaitAndPost
// 地址：0x15100
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost(sem_t*, char const*, char const*,
   unsigned int) */

BtAudioAdapterSemWaitAndPost * __thiscall
BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
          (BtAudioAdapterSemWaitAndPost *this,sem_t *param_1,char *param_2,char *param_3,
          uint param_4)

{
  int iVar1;
  timespec local_20;

  if (param_1 == (sem_t *)0x0) {
    printf("[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
           "./include/ImplSettingSourceAdapter.h","BtAudioAdapterSemWaitAndPost",0x5e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (char *)0x0) {
    printf("[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
           "./include/ImplSettingSourceAdapter.h","BtAudioAdapterSemWaitAndPost",0x5f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_3 == (char *)0x0) {
    printf("[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
           "./include/ImplSettingSourceAdapter.h","BtAudioAdapterSemWaitAndPost",0x60);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(char **)this = param_1->__size;
  clock_gettime(0,&local_20);
  iVar1 = local_20.tv_sec + 0x14;
  if (999999999 < local_20.tv_nsec) {
    local_20.tv_nsec = local_20.tv_nsec + -1000000000;
    iVar1 = local_20.tv_sec + 0x15;
  }
  local_20.tv_sec = iVar1;
  iVar1 = sem_timedwait(*(sem_t **)this,&local_20);
  if (iVar1 != 0) {
    printf("[%s %s:%d] Sem(%p) wait is too long.So abort!!!\n",param_2,param_3,param_4,
           *(void **)this);
    printf("[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
           "./include/ImplSettingSourceAdapter.h","BtAudioAdapterSemWaitAndPost",0x72);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
