// 功能：内部函数：中止执行流程或报告断言失败；调用 avio_seek、avio_rl32、avio_read、FUN_000ad060、FUN_000ad2bc，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000abde8，根据条件分支处理。
// 名称：FUN_000abae0
// 地址：0xabae0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000abae0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  int extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  undefined4 uVar17;
  ushort uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 local_30;

  puVar12 = *(ushort **)(param_1 + 0xc);
  uVar4 = param_2;
  puVar15 = puVar12;
  if (*(int *)(puVar12 + 0x1c) == *(int *)(puVar12 + 0x1e)) {
    uVar17 = *(undefined4 *)(param_1 + 0x10);
    if (*(int *)(puVar12 + 10) == *(int *)(puVar12 + 0xe) &&
        *(int *)(puVar12 + 8) == *(int *)(puVar12 + 0xc)) {
      return -0x20464f45;
    }
    *(int *)(puVar12 + 8) = *(int *)(puVar12 + 0xc);
    *(int *)(puVar12 + 10) = *(int *)(puVar12 + 0xe);
    lVar19 = avio_seek(uVar17);
    if (lVar19 != *(longlong *)(puVar12 + 8)) {
      return -5;
    }
    *(uint *)(puVar12 + 2) = *(uint *)(puVar12 + 4);
    if (*(uint *)(puVar12 + 4) < (*puVar12 + 3) * 4) {
      return -5;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x10);
    puVar15 = *(ushort **)(param_1 + 0xc);
    uVar17 = avio_rl32(uVar11);
    *(undefined4 *)(puVar15 + 4) = uVar17;
    iVar13 = avio_read(uVar11,&local_30,8);
    if (iVar13 != 8) {
      return -5;
    }
    uVar4 = (local_30 & 0x7fffffff) >> 0x17;
    puVar15[0x1c] = 0;
    puVar15[0x1d] = 0;
    puVar15[0x10] = 0;
    *(uint *)(puVar15 + 0x1e) = uVar4;
    *(uint *)(puVar15 + 0x16) = (local_30 & 0x7fffff) + (uint)*puVar15 * -4;
    *(uint *)(puVar15 + 0x20) = (uint)(int)local_30._3_1_ >> 0x1f;
    if (uVar4 == 0) {
      puVar15[0x1e] = 1;
      puVar15[0x1f] = 0;
      puVar15[0x10] = (ushort)(1 < puVar15[0x11]);
    }
    if (*puVar15 != 0) {
      iVar13 = *(int *)(puVar15 + 0x2c);
      uVar18 = 0;
      do {
        while( true ) {
          iVar14 = avio_read(uVar11,&local_30,4);
          uVar4 = (uint)uVar18;
          iVar16 = iVar13 + uVar4 * 0x40;
          if (iVar14 != 4) {
            return -5;
          }
          uVar3 = local_30 & 0x7fffff;
          *(uint *)(iVar16 + 0x24) = uVar3;
          if (uVar3 == 0 && uVar18 != 0) break;
          uVar18 = uVar18 + 1;
          iVar13 = FUN_000ad060(uVar3,*(undefined4 *)(puVar15 + 0x1e));
          FUN_000ad2bc(iVar13,*(undefined4 *)(iVar16 + 0x18));
          uVar1 = *puVar15;
          *(int *)(iVar16 + 0x30) = iVar13 - extraout_r1;
          if (uVar1 <= uVar18) goto LAB_000abde8;
          iVar13 = *(int *)(puVar15 + 0x2c);
        }
        iVar13 = *(int *)(puVar15 + 0x2c);
        uVar18 = uVar18 + 1;
        uVar5 = *(undefined4 *)(puVar15 + 0x1e);
        uVar17 = *(undefined4 *)(uVar4 * 0x40 + iVar13 + -0x1c);
        *(undefined4 *)(iVar16 + 0x24) = uVar17;
        iVar14 = FUN_000ad060(uVar17,uVar5);
        FUN_000ad2bc(iVar14,*(undefined4 *)(iVar16 + 0x18));
        uVar1 = *puVar15;
        *(int *)(iVar16 + 0x30) = iVar14 - extraout_r1_00;
      } while (uVar18 < uVar1);
    }
LAB_000abde8:
    lVar20 = avio_seek(uVar11,1,0,0,1);
    uVar4 = *(uint *)(puVar15 + 0x16);
    uVar18 = *puVar15;
    lVar19 = lVar20 + (ulonglong)uVar4;
    *(longlong *)(puVar15 + 0x18) = lVar20;
    if (uVar18 != 0) {
      iVar16 = *(int *)(puVar15 + 0x2c) + 0x40;
      iVar13 = *(int *)(puVar15 + 0x2c);
      iVar14 = iVar16;
      while( true ) {
        *(longlong *)(iVar13 + 0x28) = lVar19;
        lVar19 = lVar19 + (ulonglong)*(uint *)(iVar13 + 0x24);
        if (iVar16 + (uint)(ushort)(uVar18 - 1) * 0x40 == iVar14) break;
        iVar13 = iVar14;
        iVar14 = iVar14 + 0x40;
      }
    }
    if ((uVar4 != 0) && (*(int *)(puVar15 + 0x20) != 0)) {
      uVar4 = avio_rl32(uVar11);
      uVar3 = (uVar4 & 0x1c0) << 1;
      uVar7 = *(uint *)(puVar15 + 0x14);
      *(int *)(puVar15 + 0x16) = *(int *)(puVar15 + 0x16) + -4;
      uVar6 = *(uint *)(puVar15 + 0x18);
      iVar13 = ((uVar3 & 0xff) << 8 |
               (((uVar4 & 7) >> 2) << 0xd | ((uVar4 & 3) >> 1) << 0xe | (uVar4 & 1) << 0xf |
                ((uVar4 & 0xf) >> 3) << 0xc | ((uVar4 & 0x1f) >> 4) << 0xb |
                ((uVar4 & 0x3f) >> 5) << 10 | uVar3) >> 8) << 0x10;
      *(uint *)(puVar15 + 0x18) = uVar6 + 4;
      *(uint *)(puVar15 + 0x1a) = *(int *)(puVar15 + 0x1a) + (uint)(0xfffffffb < uVar6);
      *(int *)(puVar15 + 0x22) = iVar13;
      if (-1 < (int)uVar7) {
        iVar14 = *(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
        if (*(uint *)(param_1 + 0x18) <= uVar7) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","xmv->video.stream_index < s->nb_streams",
                 "libavformat/xmv.c",0x17d);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar16 = *(int *)(iVar14 + 8);
        if (*(int *)(iVar16 + 100) < 4) {
          av_free(*(undefined4 *)(iVar16 + 0x60));
          FUN_0009f3a4(*(undefined4 *)(iVar14 + 8),4);
          iVar16 = *(int *)(iVar14 + 8);
          iVar13 = *(int *)(puVar15 + 0x22);
        }
        **(int **)(iVar16 + 0x60) = iVar13;
      }
    }
    uVar4 = *(uint *)(puVar12 + 2);
    puVar15 = *(ushort **)(param_1 + 0xc);
    *(uint *)(puVar12 + 0xc) = *(uint *)(puVar12 + 8) + uVar4;
    *(uint *)(puVar12 + 0xe) = *(int *)(puVar12 + 10) + (uint)CARRY4(*(uint *)(puVar12 + 8),uVar4);
  }
  if (puVar12[0x10] == 0) {
    uVar17 = *(undefined4 *)(param_1 + 0x10);
    lVar19 = avio_seek(uVar17,uVar4,*(undefined4 *)(puVar15 + 0x18),*(undefined4 *)(puVar15 + 0x1a),
                       0);
    if (lVar19 != *(longlong *)(puVar15 + 0x18)) {
      return -5;
    }
    uVar4 = avio_rl32(uVar17);
    iVar13 = (uVar4 & 0x1ffff) + 1;
    iVar14 = iVar13 * 4;
    uVar3 = iVar14 + 4;
    if (*(uint *)(puVar15 + 0x16) < uVar3) {
      return -5;
    }
    iVar16 = av_get_packet(uVar17,param_2,iVar14);
    if (iVar14 == iVar16) {
      puVar8 = *(uint **)(param_2 + 0x18);
      puVar9 = puVar8;
      if (puVar8 < puVar8 + iVar13) {
        do {
          uVar6 = *puVar9;
          puVar10 = puVar9 + 1;
          *puVar9 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
          puVar9 = puVar10;
        } while (puVar10 < puVar8 + iVar13);
        puVar8 = *(uint **)(param_2 + 0x18);
      }
      iVar14 = *(uint *)(puVar15 + 0x28) + (uVar4 >> 0x11);
      iVar16 = *(int *)(puVar15 + 0x2a) + (uint)CARRY4(*(uint *)(puVar15 + 0x28),uVar4 >> 0x11);
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(puVar15 + 0x14);
      *(int *)(puVar15 + 0x24) = iVar14;
      *(int *)(puVar15 + 0x26) = iVar16;
      *(int *)(param_2 + 8) = iVar14;
      *(int *)(param_2 + 0xc) = iVar16;
      *(undefined4 *)(param_2 + 0x30) = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0x80000000;
      *(int *)(puVar15 + 0x28) = iVar14;
      *(int *)(puVar15 + 0x2a) = iVar16;
      uVar4 = *(uint *)(puVar15 + 0x18);
      iVar14 = *(int *)(puVar15 + 0x1a);
      iVar16 = *(int *)(puVar15 + 0x16);
      *(uint *)(param_2 + 0x24) = (uint)~(int)(char)*puVar8 >> 0x1f;
      *(int *)(puVar15 + 0x16) = iVar16 + -4 + iVar13 * -4;
      *(uint *)(puVar15 + 0x18) = uVar4 + uVar3;
      *(uint *)(puVar15 + 0x1a) = iVar14 + (uint)CARRY4(uVar4,uVar3);
    }
    else if (iVar16 != 0) {
      return iVar16;
    }
  }
  else {
    iVar14 = *(int *)(puVar15 + 0x2c);
    uVar17 = *(undefined4 *)(param_1 + 0x10);
    iVar16 = (puVar12[0x10] - 1) * 0x40;
    iVar13 = iVar14 + iVar16;
    lVar19 = avio_seek(uVar17,0,*(undefined4 *)(iVar13 + 0x28),*(undefined4 *)(iVar13 + 0x2c),0);
    if (lVar19 != *(longlong *)(iVar13 + 0x28)) {
      return -5;
    }
    if (*(int *)(puVar15 + 0x1c) + 1U < *(uint *)(puVar15 + 0x1e)) {
      uVar4 = *(uint *)(iVar13 + 0x30);
      if (*(uint *)(iVar13 + 0x24) <= *(uint *)(iVar13 + 0x30)) {
        uVar4 = *(uint *)(iVar13 + 0x24);
      }
    }
    else {
      uVar4 = *(uint *)(iVar13 + 0x24);
    }
    iVar2 = av_get_packet(uVar17,param_2,uVar4);
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      uVar17 = *(undefined4 *)(iVar13 + 0x18);
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar14 + iVar16);
      uVar3 = FUN_000ad060(uVar4,uVar17);
      uVar6 = *(uint *)(iVar13 + 0x38);
      iVar16 = *(int *)(iVar13 + 0x3c);
      iVar14 = *(int *)(iVar13 + 0x24);
      *(uint *)(param_2 + 8) = uVar6;
      *(int *)(param_2 + 0xc) = iVar16;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0x80000000;
      uVar7 = *(uint *)(iVar13 + 0x28);
      iVar2 = *(int *)(iVar13 + 0x2c);
      *(uint *)(param_2 + 0x30) = uVar3;
      *(uint *)(iVar13 + 0x38) = uVar6 + uVar3;
      *(uint *)(iVar13 + 0x3c) = iVar16 + (uint)CARRY4(uVar6,uVar3);
      *(uint *)(iVar13 + 0x24) = iVar14 - uVar4;
      *(uint *)(iVar13 + 0x28) = uVar7 + uVar4;
      *(uint *)(iVar13 + 0x2c) = iVar2 + (uint)CARRY4(uVar7,uVar4);
    }
  }
  uVar18 = puVar12[0x10];
  puVar12[0x10] = uVar18 + 1;
  if (puVar12[0x11] <= (ushort)(uVar18 + 1)) {
    puVar12[0x10] = 0;
    *(int *)(puVar12 + 0x1c) = *(int *)(puVar12 + 0x1c) + 1;
  }
  return 0;
}
