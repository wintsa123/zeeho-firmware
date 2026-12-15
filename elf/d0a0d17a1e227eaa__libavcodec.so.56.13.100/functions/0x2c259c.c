// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c259c
// 地址：0x2c259c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c259c(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  pthread_mutex_t *ppVar6;
  int *piVar7;
  int unaff_r6;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  int iVar9;
  bool bVar10;

  iVar1 = *(int *)(param_1 + 0xc);
  if (0 < param_2) {
    unaff_r9 = 0;
    unaff_r11 = unaff_r9;
    unaff_r6 = unaff_r9;
  }
  piVar7 = *(int **)(*(int *)(param_1 + 0x40) + 0x1c);
  if (0 < param_2) {
    do {
      while (iVar4 = *piVar7 + unaff_r6, *(int *)(iVar4 + 0x134) != 0) {
        ppVar6 = (pthread_mutex_t *)(iVar4 + 0xb8);
        pthread_mutex_lock(ppVar6);
        iVar8 = *(int *)(iVar4 + 0x134);
        while (iVar8 != 0) {
          pthread_cond_wait((pthread_cond_t *)(iVar4 + 0x70),ppVar6);
          iVar8 = *(int *)(iVar4 + 0x134);
        }
        unaff_r11 = unaff_r11 + 1;
        pthread_mutex_unlock(ppVar6);
        unaff_r6 = unaff_r6 + 0x158;
        *(int *)(iVar4 + 300) = unaff_r9;
        if (param_2 == unaff_r11) goto LAB_002c2612;
      }
      unaff_r11 = unaff_r11 + 1;
      unaff_r6 = unaff_r6 + 0x158;
      *(int *)(iVar4 + 300) = unaff_r9;
    } while (param_2 != unaff_r11);
  }
LAB_002c2612:
  iVar4 = piVar7[1];
  if (((iVar4 != 0) && (iVar4 != *piVar7)) &&
     (iVar4 = FUN_002c1e6c(*(undefined4 *)(*piVar7 + 0xd0),*(undefined4 *)(iVar4 + 0xd0),0),
     iVar4 < 0)) {
    av_log(param_1,0x10,"Final thread update failed\n");
    puVar5 = *(undefined4 **)(*(int *)(*piVar7 + 0xd0) + 0x40);
    **(undefined4 **)(*(int *)(piVar7[1] + 0xd0) + 0x40) = *puVar5;
    *puVar5 = 1;
  }
  piVar7[0xb] = 1;
  if (0 < param_2) {
    iVar4 = 0;
    while( true ) {
      iVar8 = *piVar7;
      iVar9 = iVar8 + iVar4 * 0x158;
      pthread_mutex_lock((pthread_mutex_t *)(iVar9 + 0xa0));
      pthread_cond_signal((pthread_cond_t *)(iVar9 + 0x10));
      pthread_mutex_unlock((pthread_mutex_t *)(iVar9 + 0xa0));
      if (*(int *)(iVar9 + 8) != 0) {
        pthread_join(*(pthread_t *)(iVar9 + 4),(void **)0x0);
      }
      pcVar2 = *(code **)(iVar1 + 0x5c);
      *(undefined4 *)(iVar9 + 8) = 0;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(iVar9 + 0xd0));
      }
      iVar3 = *(int *)(iVar9 + 0x13c);
      ppVar6 = *(pthread_mutex_t **)(iVar8 + iVar4 * 0x158);
      if (0 < iVar3) {
        ppVar6 = (pthread_mutex_t *)&(ppVar6->__data).__owner;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      while (0 < iVar3) {
        pthread_mutex_lock(ppVar6);
        if (1 < *(uint *)(*(int *)(iVar9 + 0xd0) + 8)) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",
                 "p->avctx->codec_type == AVMEDIA_TYPE_VIDEO || p->avctx->codec_type == AVMEDIA_TYPE_AUDIO"
                 ,"libavcodec/pthread_frame.c",0x139);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar8 = *(int *)(iVar9 + 0x13c) + -1;
        *(int *)(iVar9 + 0x13c) = iVar8;
        iVar8 = iVar8 * 0x1e0 + *(int *)(iVar9 + 0x138);
        *(int *)(iVar8 + 0x40) = iVar8;
        av_frame_unref();
        pthread_mutex_unlock(ppVar6);
        iVar3 = *(int *)(iVar9 + 0x13c);
      }
      iVar8 = iVar4 + 1;
      av_frame_free(iVar9 + 0x128);
      if (param_2 == iVar8) break;
      iVar4 = iVar8;
    }
    iVar9 = 0;
    iVar1 = 0;
    do {
      while( true ) {
        iVar3 = *piVar7 + iVar9;
        pthread_mutex_destroy((pthread_mutex_t *)(iVar3 + 0xa0));
        pthread_mutex_destroy((pthread_mutex_t *)(iVar3 + 0xb8));
        pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x10));
        pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x40));
        pthread_cond_destroy((pthread_cond_t *)(iVar3 + 0x70));
        av_packet_unref(iVar3 + 0xd8);
        av_freep(iVar3 + 0x138);
        if (iVar1 != 0) break;
        iVar9 = iVar9 + 0x158;
        av_freep(*(int *)(iVar3 + 0xd0) + 0x40);
        av_freep((int *)(iVar3 + 0xd0));
        if (iVar8 == 1) goto LAB_002c26e8;
        iVar1 = 1;
      }
      iVar9 = iVar9 + 0x158;
      av_freep(*(int *)(iVar3 + 0xd0) + 0x3c);
      av_freep(*(int *)(iVar3 + 0xd0) + 0xdc);
      av_freep(*(int *)(iVar3 + 0xd0) + 0x40);
      av_freep((int *)(iVar3 + 0xd0));
      bVar10 = iVar1 != iVar4;
      iVar1 = iVar1 + 1;
    } while (bVar10);
  }
LAB_002c26e8:
  av_freep(piVar7);
  pthread_mutex_destroy((pthread_mutex_t *)(piVar7 + 2));
  av_freep(*(int *)(param_1 + 0x40) + 0x1c);
  return;
}
