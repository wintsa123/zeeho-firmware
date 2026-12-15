// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00068b3c、av_rescale_q、SBORROW4、av_log、memcpy，使用字符串 "Delay between the first packet and last packe…"，并访问全局量 LAB_000674a0_1，根据条件分支处理。
// 名称：FUN_00068e68
// 地址：0x68e68
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00068e68(int param_1,void *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *__src;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  void *local_30;
  undefined4 uStack_2c;

  if ((param_3 != 0) && (iVar2 = FUN_00068b3c(param_1,param_3,&LAB_000674a0_1), iVar2 < 0)) {
    return iVar2;
  }
  iVar6 = *(int *)(param_1 + 0x18);
  iVar2 = 0;
  iVar10 = 0;
  if (iVar6 != 0) {
    iVar10 = 0;
    iVar2 = 0;
    piVar8 = *(int **)(param_1 + 0x1c) + iVar6;
    piVar7 = *(int **)(param_1 + 0x1c);
    do {
      while( true ) {
        piVar3 = piVar7 + 1;
        if (*(int *)(*piVar7 + 0xfc) == 0) break;
        iVar2 = iVar2 + 1;
LAB_00068e9e:
        piVar7 = piVar3;
        if (piVar8 == piVar3) goto LAB_00068ec8;
      }
      iVar4 = *(int *)(*piVar7 + 8);
      if (*(int *)(iVar4 + 8) == 4) goto LAB_00068e9e;
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 != 0x8d && iVar4 != 0xa9) {
        iVar10 = iVar10 + 1;
      }
      piVar7 = piVar3;
    } while (piVar8 != piVar3);
  }
LAB_00068ec8:
  if (**(int **)(param_1 + 0x530) == iVar2) {
LAB_0006902a:
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x498);
    iVar4 = *(int *)(param_1 + 0x49c);
    if (((int)(uint)(uVar9 == 0) <= iVar4) &&
       (iVar5 = *(int *)(param_1 + 0x4f4), iVar5 != 0 && param_4 == 0)) {
      if (**(int **)(param_1 + 0x530) != iVar10 + iVar2) goto LAB_00068fb8;
      piVar7 = *(int **)(param_1 + 0x1c);
      lVar13 = av_rescale_q(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                            *(undefined4 *)(piVar7[*(int *)(iVar5 + 0x20)] + 0x28),
                            *(undefined4 *)(piVar7[*(int *)(iVar5 + 0x20)] + 0x2c),1,1000000);
      if (iVar6 == 0) goto LAB_00068fb8;
      lVar1 = -0x8000000000000000;
      piVar8 = piVar7;
      do {
        iVar5 = (int)((ulonglong)lVar1 >> 0x20);
        piVar3 = piVar8 + 1;
        iVar11 = *piVar8;
        iVar10 = *(int *)(iVar11 + 0xfc);
        if (iVar10 != 0) {
          local_30 = (void *)0x1;
          uStack_2c = 1000000;
          lVar14 = av_rescale_q(*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
                                *(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c),1,
                                1000000);
          lVar14 = lVar14 - lVar13;
          iVar10 = (int)((ulonglong)lVar14 >> 0x20);
          bVar12 = (uint)lVar1 < (uint)lVar14;
          if ((int)((iVar5 - iVar10) - (uint)bVar12) < 0 !=
              (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)bVar12))) {
            lVar1 = lVar14;
          }
        }
        iVar10 = (int)((ulonglong)lVar1 >> 0x20);
        piVar8 = piVar3;
      } while (piVar7 + iVar6 != piVar3);
      bVar12 = uVar9 < (uint)lVar1;
      if ((int)((iVar4 - iVar10) - (uint)bVar12) < 0 ==
          (SBORROW4(iVar4,iVar10) != SBORROW4(iVar4 - iVar10,(uint)bVar12))) goto LAB_00068fb8;
      av_log(param_1,0x30,
             "Delay between the first packet and last packet in the muxing queue is %lld > %lld: forcing output\n"
             ,iVar10,lVar1,uVar9,iVar4);
      goto LAB_0006902a;
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (param_4 == 0) {
      iVar2 = 0;
    }
  }
  if (iVar2 != 0) {
    __src = *(void **)(param_1 + 0x4f4);
    local_30 = __src;
    memcpy(param_2,__src,0x50);
    iVar10 = *(int *)((int)__src + 0x50);
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)((int)param_2 + 0x20) * 4);
    *(int *)(param_1 + 0x4f4) = iVar10;
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 0x4f8) = 0;
    }
    if (__src == *(void **)(iVar2 + 0xfc)) {
      *(undefined4 *)(iVar2 + 0xfc) = 0;
    }
    av_freep(&local_30);
    return 1;
  }
LAB_00068fb8:
  av_init_packet(param_2);
  return 0;
}
