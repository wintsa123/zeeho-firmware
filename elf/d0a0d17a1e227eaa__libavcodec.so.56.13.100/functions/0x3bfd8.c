// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7d00、av_freep、av_mallocz、av_log，使用字符串 "ref_tile mismatch "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bfd8
// 地址：0x3bfd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bfd8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_58;

  iVar12 = 0;
  iVar11 = param_1;
  do {
    if (iVar12 == 0) {
      if (*(char *)(param_1 + 4) == '\x04') {
        iVar8 = param_3 >> 1;
        iVar10 = param_2 >> 1;
      }
      else {
        iVar8 = param_3;
        iVar10 = param_2;
      }
    }
    else {
      iVar8 = param_3 + 3 >> 2;
      iVar10 = param_2 + 3 >> 2;
    }
    if ((iVar10 < 1) || (iVar8 < 1)) {
      return 0xffffffea;
    }
    for (local_58 = 0; local_58 < (int)(uint)*(byte *)(iVar11 + 4); local_58 = local_58 + 1) {
      iVar13 = local_58 * 0x150 + *(int *)(iVar11 + 8);
      iVar2 = FUN_003e7d00(*(int *)(iVar13 + 8) + iVar10 + -1,iVar10);
      iVar3 = FUN_003e7d00(iVar8 + *(int *)(iVar13 + 0xc) + -1,iVar8);
      *(int *)(iVar13 + 0x11c) = iVar3 * iVar2;
      av_freep(iVar13 + 0x120);
      if (0x3333332 < *(uint *)(iVar13 + 0x11c)) {
        *(undefined4 *)(iVar13 + 0x120) = 0;
        return 0xfffffff4;
      }
      piVar4 = (int *)av_mallocz(*(uint *)(iVar13 + 0x11c) * 0x28);
      *(int **)(iVar13 + 0x120) = piVar4;
      if (piVar4 == (int *)0x0) {
        return 0xfffffff4;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x120);
      for (iVar2 = 0; iVar2 < *(int *)(iVar13 + 0xc); iVar2 = iVar2 + iVar8) {
        iVar9 = 0;
        while (iVar5 = *(int *)(iVar13 + 8) - iVar9, iVar9 < *(int *)(iVar13 + 8)) {
          *piVar4 = iVar9;
          piVar4[1] = iVar2;
          iVar6 = *(int *)(iVar13 + 0x40);
          if (iVar10 <= iVar5) {
            iVar5 = iVar10;
          }
          piVar4[2] = iVar5;
          iVar9 = iVar9 + iVar10;
          piVar4[4] = iVar6;
          iVar7 = *(int *)(iVar13 + 0xc);
          piVar4[6] = 0;
          iVar7 = iVar7 - iVar2;
          piVar4[5] = 0;
          if (iVar8 <= iVar7) {
            iVar7 = iVar8;
          }
          piVar4[3] = iVar7;
          iVar5 = FUN_003e7d00(iVar5 + iVar6 + -1);
          iVar6 = FUN_003e7d00(iVar6 + iVar7 + -1);
          piVar4[7] = iVar6 * iVar5;
          av_freep(piVar4 + 8);
          if (0x7fffffe < (uint)piVar4[7]) {
            piVar4[8] = 0;
            return 0xfffffff4;
          }
          iVar5 = av_mallocz(piVar4[7] << 4);
          piVar4[8] = iVar5;
          if (iVar5 == 0) {
            return 0xfffffff4;
          }
          piVar4[9] = 0;
          if (local_58 != 0 || iVar12 != 0) {
            if (piVar4[7] != *(int *)(iVar3 + 0x1c)) {
              av_log(0,0x30,"ref_tile mismatch\n");
              return 0xbebbb1b7;
            }
            piVar1 = (int *)(iVar3 + 0x20);
            iVar3 = iVar3 + 0x28;
            piVar4[9] = *piVar1;
          }
          piVar4 = piVar4 + 10;
        }
      }
    }
    iVar11 = iVar11 + 0xc;
    iVar12 = iVar12 + 1;
    if (iVar12 == 3) {
      return 0;
    }
  } while( true );
}
