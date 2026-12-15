// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c2a38
// 地址：0x2c2a38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c2a38(int param_1)

{
  int iVar1;
  code *pcVar2;
  pthread_mutex_t *ppVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  piVar6 = *(int **)(*(int *)(param_1 + 0x40) + 0x1c);
  if (piVar6 != (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0x328);
    if (0 < iVar7) {
      iVar4 = 0;
      iVar5 = iVar4;
      do {
        iVar8 = *piVar6 + iVar4;
        if (*(int *)(iVar8 + 0x134) != 0) {
          ppVar3 = (pthread_mutex_t *)(iVar8 + 0xb8);
          pthread_mutex_lock(ppVar3);
          iVar1 = *(int *)(iVar8 + 0x134);
          while (iVar1 != 0) {
            pthread_cond_wait((pthread_cond_t *)(iVar8 + 0x70),ppVar3);
            iVar1 = *(int *)(iVar8 + 0x134);
          }
          pthread_mutex_unlock(ppVar3);
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x158;
        *(undefined4 *)(iVar8 + 300) = 0;
      } while (iVar7 != iVar5);
    }
    iVar7 = piVar6[1];
    if ((iVar7 != 0) && (iVar7 != *piVar6)) {
      FUN_002c1e6c(*(undefined4 *)(*piVar6 + 0xd0),*(undefined4 *)(iVar7 + 0xd0),0);
    }
    iVar7 = *(int *)(param_1 + 0x328);
    iVar5 = 0;
    piVar6[8] = 0;
    piVar6[9] = 0;
    piVar6[1] = 0;
    piVar6[10] = 1;
    if (0 < iVar7) {
      iVar7 = 0;
      do {
        while( true ) {
          iVar4 = *piVar6;
          iVar8 = iVar4 + iVar5;
          *(undefined4 *)(iVar8 + 300) = 0;
          av_frame_unref(*(undefined4 *)(iVar8 + 0x128));
          if (0 < *(int *)(iVar8 + 0x13c)) {
            ppVar3 = (pthread_mutex_t *)(*(int *)(iVar4 + iVar5) + 8);
            do {
              pthread_mutex_lock(ppVar3);
              if (1 < *(uint *)(*(int *)(iVar8 + 0xd0) + 8)) {
                av_log(0,0,"Assertion %s failed at %s:%d\n",
                       "p->avctx->codec_type == AVMEDIA_TYPE_VIDEO || p->avctx->codec_type == AVMEDIA_TYPE_AUDIO"
                       ,"libavcodec/pthread_frame.c",0x139);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              iVar4 = *(int *)(iVar8 + 0x13c) + -1;
              *(int *)(iVar8 + 0x13c) = iVar4;
              iVar4 = iVar4 * 0x1e0 + *(int *)(iVar8 + 0x138);
              *(int *)(iVar4 + 0x40) = iVar4;
              av_frame_unref();
              pthread_mutex_unlock(ppVar3);
            } while (0 < *(int *)(iVar8 + 0x13c));
          }
          pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x60);
          if (pcVar2 != (code *)0x0) break;
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + 0x158;
          if (*(int *)(param_1 + 0x328) <= iVar7) {
            return;
          }
        }
        iVar7 = iVar7 + 1;
        (*pcVar2)(*(undefined4 *)(iVar8 + 0xd0));
        iVar5 = iVar5 + 0x158;
      } while (iVar7 < *(int *)(param_1 + 0x328));
    }
  }
  return;
}
