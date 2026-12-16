// 功能：内部函数：中止执行流程或报告断言失败；调用 av_malloc、av_log、abort、SBORROW4、qsort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0009f348_1，根据条件分支处理。
// 名称：FUN_0009f8a8
// 地址：0x9f8a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0009f8a8(int *param_1,int param_2,int *param_3,byte *param_4,int param_5,undefined4 param_6,
                uint *param_7,int param_8,int param_9,byte *param_10,int param_11,int param_12,
                uint param_13)

{
  undefined1 *puVar1;
  undefined1 *__base;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r7;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  uint *puVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  int *local_2f40;
  int *local_2f1c;
  int local_2f18;
  int iStack_2f14;
  undefined4 local_2f10;
  int local_2f0c;
  undefined1 local_2f08 [12004];

  *param_1 = param_2;
  uVar6 = param_13 & 4;
  if (uVar6 == 0) {
    param_1[1] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if ((0xffffffe < (int)param_3 + 1U) ||
       (__base = (undefined1 *)av_malloc(((int)param_3 + 1U) * 8), __base == (undefined1 *)0x0)) {
      return -0xc;
    }
    local_2f1c = param_1;
  }
  else {
    if (0x5dc < (int)param_3 + 1U) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "nb_codes + 1 <= (sizeof(localbuf) / sizeof((localbuf)[0]))","libavcodec/bitstream.c",
             0x11d);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_2f18 = *param_1;
    iStack_2f14 = param_1[1];
    local_2f0c = param_1[3];
    unaff_r7 = &local_2f18;
    __base = local_2f08;
    local_2f10 = 0;
    local_2f1c = unaff_r7;
  }
  bVar17 = param_10 != (byte *)0x0;
  iVar2 = 0;
  if (bVar17) {
    iVar2 = param_12 + -2;
  }
  bVar18 = param_12 != 2;
  bVar15 = iVar2 < 0;
  bVar16 = bVar17 && SBORROW4(param_12,2);
  if ((bVar17 && bVar18) && bVar15 == bVar16) {
    unaff_r7 = (int *)0x1;
  }
  if ((!bVar17 || !bVar18) || bVar15 != bVar16) {
    unaff_r7 = (int *)0x0;
  }
  if ((bVar17 && bVar18) && bVar15 == bVar16) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","symbols_size <= 2 || !symbols",
           "libavcodec/bitstream.c",0x12d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)param_3 < 1) {
    qsort(__base,(size_t)unaff_r7,8,(__compar_fn_t)&LAB_0009f348_1);
  }
  else {
    pbVar4 = param_4;
    piVar9 = unaff_r7;
    piVar10 = unaff_r7;
    pbVar12 = param_10;
    puVar13 = param_7;
    local_2f40 = unaff_r7;
    while( true ) {
      uVar7 = (uint)*pbVar4;
      puVar1 = __base + (int)piVar10;
      __base[(int)piVar10] = *pbVar4;
      if (param_2 < (int)uVar7) {
        if (0x20 < uVar7 || param_2 * 3 < (int)uVar7) goto LAB_0009facc;
        if (param_9 == 1) {
          uVar3 = (uint)(byte)*puVar13;
          *(uint *)(puVar1 + 4) = uVar3;
        }
        else if (param_9 == 2) {
          uVar3 = (uint)(ushort)*puVar13;
          *(uint *)(puVar1 + 4) = uVar3;
        }
        else {
          uVar3 = *puVar13;
          *(uint *)(puVar1 + 4) = uVar3;
        }
        uVar11 = 0 << uVar7 | 1 << (uVar7 - 0x20 & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        bVar17 = uVar3 < (uint)(1 << uVar7);
        if ((int)(-(uint)bVar17 - uVar11) < 0 ==
            (SBORROW4(0,uVar11) != SBORROW4(-uVar11,(uint)bVar17))) goto LAB_0009fc52;
        uVar7 = uVar3 << (0x20 - uVar7 & 0xff);
        if ((param_13 & 2) != 0) {
          uVar7 = (uint)(byte)(&DAT_0045dd88)[uVar3 >> 0x18] |
                  (uint)(byte)(&DAT_0045dd88)[uVar3 & 0xff] << 0x18 |
                  (uint)(byte)(&DAT_0045dd88)[(uVar3 & 0xffff) >> 8] << 0x10 |
                  (uint)(byte)(&DAT_0045dd88)[(uVar3 & 0xffffff) >> 0x10] << 8;
        }
        *(uint *)(puVar1 + 4) = uVar7;
        if (param_10 == (byte *)0x0) {
          *(short *)(puVar1 + 2) = (short)piVar9;
        }
        else if (param_12 == 1) {
          *(ushort *)(puVar1 + 2) = (ushort)*pbVar12;
        }
        else if (param_12 == 2) {
          *(undefined2 *)(puVar1 + 2) = *(undefined2 *)pbVar12;
        }
        else {
          *(short *)(puVar1 + 2) = (short)*(undefined4 *)pbVar12;
        }
        local_2f40 = (int *)((int)local_2f40 + 1);
        piVar10 = (int *)((int)local_2f40 * 8);
      }
      pbVar4 = pbVar4 + param_5;
      pbVar12 = pbVar12 + param_11;
      puVar13 = (uint *)((int)puVar13 + param_8);
      if (param_3 == (int *)((int)piVar9 + 1)) break;
      piVar9 = (int *)((int)piVar9 + 1);
    }
    qsort(__base,(size_t)local_2f40,8,(__compar_fn_t)&LAB_0009f348_1);
    piVar14 = (int *)0x0;
    pbVar4 = param_10;
    unaff_r7 = local_2f40;
    while( true ) {
      uVar7 = (uint)*param_4;
      puVar1 = __base + (int)piVar10;
      __base[(int)piVar10] = *param_4;
      if ((uVar7 != 0) && ((int)uVar7 <= param_2)) {
        if (param_2 * 3 < (int)uVar7 || 0x20 < uVar7) goto LAB_0009facc;
        if (param_9 == 1) {
          uVar3 = (uint)(byte)*param_7;
          *(uint *)(puVar1 + 4) = uVar3;
        }
        else if (param_9 == 2) {
          uVar3 = (uint)(ushort)*param_7;
          *(uint *)(puVar1 + 4) = uVar3;
        }
        else {
          uVar3 = *param_7;
          *(uint *)(puVar1 + 4) = uVar3;
        }
        uVar11 = 0 << uVar7 | 1 << (uVar7 - 0x20 & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
        bVar17 = uVar3 < (uint)(1 << uVar7);
        if ((int)(-(uint)bVar17 - uVar11) < 0 ==
            (SBORROW4(0,uVar11) != SBORROW4(-uVar11,(uint)bVar17))) goto LAB_0009fc52;
        uVar7 = uVar3 << (0x20 - uVar7 & 0xff);
        if ((param_13 & 2) != 0) {
          uVar7 = (uint)(byte)(&DAT_0045dd88)[uVar3 >> 0x18] |
                  (uint)(byte)(&DAT_0045dd88)[uVar3 & 0xff] << 0x18 |
                  (uint)(byte)(&DAT_0045dd88)[(uVar3 & 0xffff) >> 8] << 0x10 |
                  (uint)(byte)(&DAT_0045dd88)[(uVar3 & 0xffffff) >> 0x10] << 8;
        }
        *(uint *)(puVar1 + 4) = uVar7;
        if (param_10 == (byte *)0x0) {
          *(short *)(puVar1 + 2) = (short)piVar14;
        }
        else if (param_12 == 1) {
          *(ushort *)(puVar1 + 2) = (ushort)*pbVar4;
        }
        else if (param_12 == 2) {
          *(undefined2 *)(puVar1 + 2) = *(undefined2 *)pbVar4;
        }
        else {
          *(short *)(puVar1 + 2) = (short)*(undefined4 *)pbVar4;
        }
        unaff_r7 = (int *)((int)unaff_r7 + 1);
      }
      bVar17 = piVar14 == piVar9;
      param_4 = param_4 + param_5;
      pbVar4 = pbVar4 + param_11;
      param_7 = (uint *)((int)param_7 + param_8);
      piVar14 = (int *)((int)piVar14 + 1);
      if (bVar17) break;
      piVar10 = (int *)((int)unaff_r7 << 3);
    }
  }
  iVar2 = FUN_0009f354(local_2f1c,param_2,unaff_r7,__base,param_13);
  if (uVar6 == 0) {
    av_free(__base);
    if (iVar2 < 0) {
      av_freep(local_2f1c + 1);
      return iVar2;
    }
    return 0;
  }
  if (local_2f1c[2] != local_2f1c[3]) {
    av_log(0,0x10,"needed %d had %d\n",local_2f1c[2],local_2f1c[3]);
  }
  if (iVar2 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","ret >= 0","libavcodec/bitstream.c",0x157);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = local_2f1c[1];
  iVar5 = local_2f1c[2];
  iVar8 = local_2f1c[3];
  *param_1 = *local_2f1c;
  param_1[1] = iVar2;
  param_1[2] = iVar5;
  param_1[3] = iVar8;
  return 0;
LAB_0009facc:
  av_log(0,0x10,"Too long VLC (%d) in init_vlc\n");
  goto joined_r0x0009fad8;
LAB_0009fc52:
  av_log(0,0x10,"Invalid code in init_vlc\n");
joined_r0x0009fad8:
  if (uVar6 == 0) {
    av_free(__base);
    return -1;
  }
  return -1;
}
