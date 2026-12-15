// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、pthread_mutex_init、pthread_cond_init、av_freep，操作全局量 LAB_002c349a，根据条件分支处理，包含循环遍历。
// 名称：FUN_002c33c8
// 地址：0x2c33c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c33c8(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (-1 < *(int *)(param_1 + 0x330) << 0x1e) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x328);
  iVar5 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  if (0x1ffffffe < param_2) {
    param_1 = 0;
  }
  *(uint *)(iVar5 + 0xac) = uVar4;
  if (0x1ffffffe >= param_2) {
    param_1 = av_mallocz(param_2 << 2);
    uVar4 = *(uint *)(iVar5 + 0xac);
  }
  *(int *)(iVar5 + 0xa4) = param_1;
  if (uVar4 < 0x5555555) {
    uVar1 = av_malloc(uVar4 * 0x18);
    *(undefined4 *)(iVar5 + 0xb4) = uVar1;
    if (*(uint *)(iVar5 + 0xac) < 0x2aaaaaa) {
      iVar2 = av_malloc(*(uint *)(iVar5 + 0xac) * 0x30);
      *(int *)(iVar5 + 0xb0) = iVar2;
      if ((*(int *)(iVar5 + 0xa4) != 0) &&
         (iVar3 = *(int *)(iVar5 + 0xb4), iVar2 != 0 && iVar3 != 0)) {
        *(uint *)(iVar5 + 0xa8) = param_2;
        iVar2 = 0;
        if (0 < *(int *)(iVar5 + 0xac)) {
          while( true ) {
            pthread_mutex_init((pthread_mutex_t *)(iVar2 * 0x18 + iVar3),(pthread_mutexattr_t *)0x0)
            ;
            pthread_cond_init((pthread_cond_t *)(iVar2 * 0x30 + *(int *)(iVar5 + 0xb0)),
                              (pthread_condattr_t *)0x0);
            iVar2 = iVar2 + 1;
            if (*(int *)(iVar5 + 0xac) <= iVar2) break;
            iVar3 = *(int *)(iVar5 + 0xb4);
          }
        }
        return 0;
      }
      goto LAB_002c349a;
    }
  }
  else {
    *(undefined4 *)(iVar5 + 0xb4) = 0;
  }
  *(undefined4 *)(iVar5 + 0xb0) = 0;
LAB_002c349a:
  av_freep(iVar5 + 0xa4);
  av_freep(iVar5 + 0xb4);
  av_freep(iVar5 + 0xb0);
  return 0xfffffff4;
}
