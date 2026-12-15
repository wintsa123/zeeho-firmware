// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00042704
// 地址：0x42704
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_00042704(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *__arg;
  int iVar7;
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;
  pthread_cond_t *__cond_00;

  if (*(int *)(param_1 + 0x1c) == 1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x20);
  uVar1 = av_mallocz(0xb0);
  puVar5 = *(undefined4 **)(param_1 + 0x20);
  *puVar6 = uVar1;
  __arg = (void *)*puVar5;
  if (__arg == (void *)0x0) {
    return 0xfffffff4;
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    iVar7 = av_cpu_count();
    uVar2 = 0;
    if (iVar7 < 2) goto LAB_00042804;
    iVar7 = iVar7 + 1;
  }
  else if (iVar7 < 2) {
    uVar2 = 0;
    goto LAB_00042806;
  }
  *(int *)((int)__arg + 4) = iVar7;
  uVar2 = FUN_0007cd68(0x7fffffff,iVar7);
  if (uVar2 < 5) {
    puVar5 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = 0xfffffff4;
    *(undefined4 *)((int)__arg + 8) = 0;
  }
  else {
    iVar3 = av_mallocz(iVar7 << 2);
    *(int *)((int)__arg + 8) = iVar3;
    if (iVar3 != 0) {
      __cond_00 = (pthread_cond_t *)((int)__arg + 0x58);
      __cond = (pthread_cond_t *)((int)__arg + 0x28);
      __mutex = (pthread_mutex_t *)((int)__arg + 0x88);
      *(undefined4 *)((int)__arg + 0xa0) = 0;
      iVar3 = 0;
      *(undefined4 *)((int)__arg + 0x20) = 0;
      *(undefined4 *)((int)__arg + 0xa8) = 0;
      pthread_cond_init(__cond_00,(pthread_condattr_t *)0x0);
      pthread_cond_init(__cond,(pthread_condattr_t *)0x0);
      pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      pthread_mutex_lock(__mutex);
LAB_00042794:
      iVar4 = pthread_create((pthread_t *)(*(int *)((int)__arg + 8) + iVar3 * 4),
                             (pthread_attr_t *)0x0,FUN_000425b0 + 1,__arg);
      if (iVar4 == 0) goto code_r0x000427ac;
      pthread_mutex_unlock(__mutex);
      *(int *)((int)__arg + 4) = iVar3;
      pthread_mutex_lock(__mutex);
      *(undefined4 *)((int)__arg + 0xa8) = 1;
      pthread_cond_broadcast(__cond_00);
      pthread_mutex_unlock(__mutex);
      if (0 < *(int *)((int)__arg + 4)) {
        iVar7 = 0;
        do {
          iVar3 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          pthread_join(*(pthread_t *)(*(int *)((int)__arg + 8) + iVar3),(void **)0x0);
        } while (iVar7 < *(int *)((int)__arg + 4));
      }
      uVar2 = -iVar4;
      pthread_mutex_destroy(__mutex);
      pthread_cond_destroy(__cond_00);
      pthread_cond_destroy(__cond);
      av_freep((int)__arg + 8);
      goto LAB_000427e0;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = 0xfffffff4;
  }
  goto LAB_00042806;
code_r0x000427ac:
  iVar3 = iVar3 + 1;
  if (iVar7 <= iVar3) goto code_r0x000427b4;
  goto LAB_00042794;
code_r0x000427b4:
  if (*(int *)((int)__arg + 0xa0) != *(int *)((int)__arg + 0x20) + *(int *)((int)__arg + 4)) {
    do {
      pthread_cond_wait(__cond,__mutex);
    } while (*(int *)((int)__arg + 0xa0) != *(int *)((int)__arg + 4) + *(int *)((int)__arg + 0x20));
  }
  pthread_mutex_unlock(__mutex);
  uVar2 = *(uint *)((int)__arg + 4);
LAB_000427e0:
  if (1 < (int)uVar2) {
    *(uint *)(param_1 + 0x1c) = uVar2;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 4) = 0x42671;
    return 0;
  }
  uVar2 = uVar2 & (int)uVar2 >> 0x1f;
LAB_00042804:
  puVar5 = *(undefined4 **)(param_1 + 0x20);
LAB_00042806:
  av_freep(puVar5);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return uVar2;
}
