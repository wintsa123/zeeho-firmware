// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c1f80
// 地址：0x2c1f80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002c1f80(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__src;
  undefined4 uVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  pthread_mutex_t *ppVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;

  piVar9 = *(int **)(*(int *)(param_1 + 0x40) + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  uVar3 = *(undefined4 *)(param_1 + 0x1e4);
  iVar13 = *piVar9;
  uVar4 = *(undefined4 *)(param_1 + 0x1d8);
  iVar10 = piVar9[8] * 0x158;
  uVar7 = *(undefined4 *)(param_1 + 0x2b0);
  iVar8 = piVar9[9];
  uVar16 = *(undefined4 *)(param_1 + 0x1dc);
  iVar12 = iVar13 + iVar10;
  iVar14 = *(int *)(iVar12 + 0xd0);
  uVar15 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar14 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar14 + 0x94) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(iVar14 + 0x1e4) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x2b4);
  *(undefined4 *)(iVar14 + 0x1d8) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(iVar14 + 0x2b0) = uVar7;
  *(undefined4 *)(iVar14 + 0x2b4) = uVar3;
  *(undefined4 *)(iVar14 + 0x1dc) = uVar16;
  *(undefined4 *)(iVar14 + 0x120) = uVar4;
  *(undefined4 *)(iVar14 + 0x44) = uVar15;
  *(undefined4 *)(iVar14 + 0x5c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x354);
  uVar3 = *(undefined4 *)(param_1 + 0x358);
  *(undefined4 *)(iVar14 + 0x350) = *(undefined4 *)(param_1 + 0x350);
  *(undefined4 *)(iVar14 + 0x354) = uVar1;
  *(undefined4 *)(iVar14 + 0x358) = uVar3;
  iVar2 = *(int *)(param_1 + 0xd4);
  uVar1 = *(undefined4 *)(param_1 + 0x1ac);
  uVar3 = *(undefined4 *)(param_1 + 0x334);
  *(undefined8 *)(iVar14 + 0x2c0) = *(undefined8 *)(param_1 + 0x2c0);
  *(undefined4 *)(iVar14 + 0x1ac) = uVar1;
  *(undefined4 *)(iVar14 + 0x334) = uVar3;
  if ((iVar2 != 0) && (__src = *(void **)(param_1 + 0xdc), __src != (void *)0x0)) {
    if (*(int *)(iVar14 + 0xd4) < iVar2) {
      iVar2 = av_reallocp_array(iVar14 + 0xdc,iVar2,4);
      if (iVar2 < 0) {
        return iVar2;
      }
      __src = *(void **)(param_1 + 0xdc);
      iVar2 = *(int *)(param_1 + 0xd4);
    }
    memcpy(*(void **)(iVar14 + 0xdc),__src,iVar2 << 2);
    iVar2 = *(int *)(param_1 + 0xd4);
  }
  iVar5 = *(int *)(param_4 + 0x1c);
  *(int *)(iVar14 + 0xd4) = iVar2;
  if ((iVar5 != 0) || (*(int *)(*(int *)(*(int *)(iVar12 + 0xd0) + 0xc) + 0x10) << 0x1a < 0)) {
    iVar2 = *(int *)(iVar13 + iVar10);
    ppVar6 = (pthread_mutex_t *)(iVar12 + 0xa0);
    iVar14 = *(int *)(iVar2 + 4);
    pthread_mutex_lock(ppVar6);
    if (0 < *(int *)(iVar12 + 0x13c)) {
      ppVar11 = (pthread_mutex_t *)(*(int *)(iVar13 + iVar10) + 8);
      do {
        pthread_mutex_lock(ppVar11);
        if (1 < *(uint *)(*(int *)(iVar12 + 0xd0) + 8)) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",
                 "p->avctx->codec_type == AVMEDIA_TYPE_VIDEO || p->avctx->codec_type == AVMEDIA_TYPE_AUDIO"
                 ,"libavcodec/pthread_frame.c",0x139);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar10 = *(int *)(iVar12 + 0x13c) + -1;
        *(int *)(iVar12 + 0x13c) = iVar10;
        iVar10 = iVar10 * 0x1e0 + *(int *)(iVar12 + 0x138);
        *(int *)(iVar10 + 0x40) = iVar10;
        av_frame_unref();
        pthread_mutex_unlock(ppVar11);
      } while (0 < *(int *)(iVar12 + 0x13c));
    }
    if (iVar14 != 0) {
      if (*(int *)(iVar14 + 0x134) == 1) {
        ppVar11 = (pthread_mutex_t *)(iVar14 + 0xb8);
        pthread_mutex_lock(ppVar11);
        if (*(int *)(iVar14 + 0x134) == 1) {
          do {
            pthread_cond_wait((pthread_cond_t *)(iVar14 + 0x40),ppVar11);
          } while (*(int *)(iVar14 + 0x134) == 1);
        }
        pthread_mutex_unlock(ppVar11);
      }
      iVar10 = FUN_002c1e6c(*(undefined4 *)(iVar12 + 0xd0),*(undefined4 *)(iVar14 + 0xd0),0);
      if (iVar10 != 0) {
        pthread_mutex_unlock(ppVar6);
        return iVar10;
      }
    }
    av_packet_unref(iVar12 + 0xd8);
    av_packet_ref(iVar12 + 0xd8,param_4);
    *(undefined4 *)(iVar12 + 0x134) = 1;
    pthread_cond_signal((pthread_cond_t *)(iVar12 + 0x10));
    pthread_mutex_unlock(ppVar6);
    iVar10 = *(int *)(iVar12 + 0xd0);
    if (((*(int *)(iVar10 + 0x334) == 0) &&
        (((*(code **)(iVar10 + 0x98) != avcodec_default_get_format + 1 ||
          (*(int *)(iVar10 + 0x1d8) != 0)) ||
         (*(code **)(iVar10 + 0x1e4) != avcodec_default_get_buffer2 + 1)))) &&
       ((*(uint *)(iVar12 + 0x134) & 0xfffffffb) != 0)) {
      ppVar6 = (pthread_mutex_t *)(iVar12 + 0xb8);
      do {
        pthread_mutex_lock(ppVar6);
        iVar10 = *(int *)(iVar12 + 0x134);
        while (iVar10 == 1) {
          pthread_cond_wait((pthread_cond_t *)(iVar12 + 0x40),ppVar6);
          iVar10 = *(int *)(iVar12 + 0x134);
        }
        if (iVar10 == 2) {
          uVar1 = FUN_00340694(*(undefined4 *)(iVar12 + 0xd0),*(undefined4 *)(iVar12 + 0x144),
                               *(undefined4 *)(iVar12 + 0x148));
          *(undefined4 *)(iVar12 + 0x130) = uVar1;
LAB_002c2196:
          *(undefined4 *)(iVar12 + 0x134) = 1;
          pthread_cond_signal((pthread_cond_t *)(iVar12 + 0x40));
        }
        else if (iVar10 == 3) {
          uVar1 = FUN_003435e0(*(undefined4 *)(iVar12 + 0xd0),*(undefined4 *)(iVar12 + 0x14c));
          *(undefined4 *)(iVar12 + 0x150) = uVar1;
          goto LAB_002c2196;
        }
        pthread_mutex_unlock(ppVar6);
      } while ((*(uint *)(iVar12 + 0x134) & 0xfffffffb) != 0);
    }
    *(int *)(iVar2 + 4) = iVar12;
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
  }
  iVar2 = *(int *)(param_1 + 0x328) + -1;
  if (*(int *)(param_1 + 0x30) == 0x22) {
    iVar2 = *(int *)(param_1 + 0x328) + -2;
  }
  if (iVar2 < piVar9[8]) {
    piVar9[10] = 0;
  }
  else if (piVar9[10] != 0) {
    *param_3 = 0;
    if (*(int *)(param_4 + 0x1c) != 0) {
      return *(int *)(param_4 + 0x1c);
    }
  }
  do {
    iVar2 = iVar8 + 1;
    iVar10 = iVar8 * 0x158 + *piVar9;
    if (*(int *)(iVar10 + 0x134) != 0) {
      ppVar6 = (pthread_mutex_t *)(iVar10 + 0xb8);
      pthread_mutex_lock(ppVar6);
      iVar8 = *(int *)(iVar10 + 0x134);
      while (iVar8 != 0) {
        pthread_cond_wait((pthread_cond_t *)(iVar10 + 0x70),ppVar6);
        iVar8 = *(int *)(iVar10 + 0x134);
      }
      pthread_mutex_unlock(ppVar6);
    }
    av_frame_move_ref(param_2,*(undefined4 *)(iVar10 + 0x128));
    uVar1 = *(undefined4 *)(iVar10 + 0xe8);
    uVar3 = *(undefined4 *)(iVar10 + 0xec);
    *param_3 = *(int *)(iVar10 + 300);
    iVar8 = *(int *)(param_4 + 0x1c);
    iVar12 = *(int *)(param_1 + 0x328);
    *(undefined4 *)(param_2 + 0x98) = uVar1;
    *(undefined4 *)(param_2 + 0x9c) = uVar3;
    if (iVar12 <= iVar2) {
      iVar2 = 0;
    }
    *(undefined4 *)(iVar10 + 300) = 0;
  } while (((iVar8 == 0) && (*param_3 == 0)) && (iVar8 = iVar2, piVar9[9] != iVar2));
  FUN_002c1e6c(param_1,*(undefined4 *)(iVar10 + 0xd0),1);
  if (*(int *)(param_1 + 0x328) <= piVar9[8]) {
    piVar9[8] = 0;
  }
  iVar8 = *(int *)(iVar10 + 0x130);
  piVar9[9] = iVar2;
  if (-1 < iVar8) {
    iVar8 = *(int *)(param_4 + 0x1c);
  }
  return iVar8;
}
