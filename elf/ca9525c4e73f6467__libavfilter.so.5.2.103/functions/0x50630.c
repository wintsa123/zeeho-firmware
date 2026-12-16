// 功能：内部函数：中止执行流程或报告断言失败；调用 av_frame_free、av_log、abort、av_frame_clone、FUN_0004f2e8，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00050c98，按多分支选择处理路径。
// 名称：FUN_00050630
// 地址：0x50630
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00050630(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  int *piVar10;
  uint uVar11;
  char *extraout_r3;
  char *pcVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  byte *pbVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  uint in_fpscr;
  undefined8 uVar24;
  uint local_c0;
  int local_bc;
  int *local_ac;
  uint local_a0;
  int iStack_9c;
  int local_98;
  int *local_94;
  int local_90;
  int local_80 [10];
  char local_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  iVar16 = *(int *)(param_1 + 8);
  local_80[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar1 = local_80 + 5;
  iVar13 = **(int **)(iVar16 + 0x20);
  local_80[0] = -1;
  local_80[1] = 0xffffffff;
  local_80[2] = 0xffffffff;
  local_80[3] = 0xffffffff;
  local_80[5] = 0;
  iVar14 = *(int *)(iVar16 + 0x2c);
  local_80[4] = 0xffffffff;
  local_80[8] = 0;
  local_80[9] = local_80[6];
  if (*(int *)(param_1 + 0xc) == *(int *)(iVar16 + 0xc)) {
    iVar7 = *(int *)(iVar14 + 8);
    if (*(int *)(iVar14 + 4) != iVar7) {
      av_frame_free(iVar14 + 4);
      iVar7 = *(int *)(iVar14 + 8);
    }
    iVar4 = *(int *)(iVar14 + 0xc);
    *(int *)(iVar14 + 4) = iVar7;
    *(int *)(iVar14 + 8) = iVar4;
    if (param_2 == 0) {
      param_2 = iVar4;
    }
    else {
      *(int *)(iVar14 + 0xc) = param_2;
    }
    if (iVar7 == 0) {
      *(int *)(iVar14 + 4) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
    }
    else if (iVar4 == 0) goto LAB_00050c98;
    if (param_2 == 0) {
LAB_00050c98:
      av_log(0,0,"Assertion %s failed at %s:%d\n","fm->prv && fm->src && fm->nxt",
             "libavfilter/vf_fieldmatch.c",0x2b9);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined4 *)(iVar14 + 0x1c) = 1;
    if (*(int *)(iVar14 + 0x44) != 0) {
      iVar7 = *(int *)(iVar14 + 0x20);
      goto joined_r0x000507ac;
    }
  }
  else {
    iVar7 = *(int *)(iVar14 + 0x14);
    if (*(int *)(iVar14 + 0x10) != iVar7) {
      av_frame_free(iVar14 + 0x10);
      iVar7 = *(int *)(iVar14 + 0x14);
    }
    iVar4 = *(int *)(iVar14 + 0x18);
    *(int *)(iVar14 + 0x10) = iVar7;
    *(int *)(iVar14 + 0x14) = iVar4;
    if (param_2 == 0) {
      param_2 = iVar4;
      if (iVar7 == 0) goto LAB_0005075c;
LAB_000506a6:
      if (iVar4 == 0) goto LAB_00050c52;
    }
    else {
      *(int *)(iVar14 + 0x18) = param_2;
      if (iVar7 != 0) goto LAB_000506a6;
LAB_0005075c:
      *(int *)(iVar14 + 0x10) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
    }
    if (param_2 == 0) {
LAB_00050c52:
      av_log(0,0,"Assertion %s failed at %s:%d\n","fm->prv2 && fm->src2 && fm->nxt2",
             "libavfilter/vf_fieldmatch.c",700);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar7 = *(int *)(iVar14 + 0x1c);
    *(undefined4 *)(iVar14 + 0x20) = 1;
joined_r0x000507ac:
    if (iVar7 == 0) {
      return 0;
    }
  }
  uVar8 = *(uint *)(iVar14 + 0x40);
  *(undefined4 *)(iVar14 + 0x1c) = 0;
  *(undefined4 *)(iVar14 + 0x20) = 0;
  iVar7 = *(int *)(iVar14 + 8);
  if (uVar8 == 0xffffffff) {
    if (*(int *)(iVar7 + 0x128) != 0) {
      uVar8 = *(uint *)(iVar7 + 300);
      goto LAB_000506ce;
    }
    local_c0 = *(uint *)(iVar14 + 0x4c);
    if (local_c0 != 0xffffffff) {
      uVar8 = 1;
      goto LAB_000508ae;
    }
    local_c0 = 1;
    local_ac = (int *)&DAT_00089bd8;
  }
  else {
LAB_000506ce:
    local_c0 = *(uint *)(iVar14 + 0x4c);
    if (local_c0 == 0xffffffff) {
      local_c0 = uVar8;
      if (1 < uVar8) goto LAB_000506e4;
      local_ac = (int *)&DAT_00089bd8;
    }
    else {
      if (local_c0 == 0 || uVar8 < 2) {
LAB_000508ae:
        if (uVar8 == local_c0) {
          local_ac = (int *)&DAT_00089bd8;
          goto LAB_000506f6;
        }
      }
      else {
LAB_000506e4:
        if (local_c0 != 1) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",
                 "order == 0 || order == 1 || field == 0 || field == 1",
                 "libavfilter/vf_fieldmatch.c",0x2c7);
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      local_ac = &DAT_00089bc4;
    }
  }
LAB_000506f6:
  if (*(int *)(iVar14 + 0x74) == 0) {
    local_80[6] = av_frame_clone(iVar7);
    if (local_80[6] == 0) {
      return 0xfffffff4;
    }
  }
  else {
    iVar22 = 0;
    piVar10 = piVar1;
    piVar20 = local_80;
    iVar4 = iVar7;
    while( true ) {
      iVar4 = FUN_0004f2e8(*(undefined4 *)(iVar16 + 0x20),*(undefined4 *)(iVar16 + 0x2c),iVar22,
                           local_c0,*(undefined4 *)(iVar14 + 4),iVar4,*(undefined4 *)(iVar14 + 0xc))
      ;
      *piVar10 = iVar4;
      if (iVar4 == 0) {
        return 0xfffffff4;
      }
      iVar22 = iVar22 + 1;
      iVar4 = FUN_0004fab8(iVar14,iVar4);
      *piVar20 = iVar4;
      if ((iVar22 == 5) || ((2 < iVar22 && (*(int *)(iVar14 + 0x74) == 1)))) break;
      iVar4 = *(int *)(iVar14 + 8);
      piVar10 = piVar10 + 1;
      piVar20 = piVar20 + 1;
    }
    av_log(iVar16,0x20,"COMBS: %3d %3d %3d %3d %3d\n",local_80[0],local_80[1],local_80[2],
           local_80[3],local_80[4]);
  }
  local_bc = FUN_0004f3e4(iVar14,local_ac[1],*local_ac,local_c0);
  if (*(int *)(iVar14 + 0x48) - 4U < 2) {
    local_bc = FUN_0004f3e4(iVar14,local_bc,local_ac[2],local_c0);
  }
  if (*(int *)(iVar14 + 0x70) != 1) {
    uVar18 = 0;
    if (*(int *)(iVar14 + 0x70) == 2) goto LAB_00050982;
    goto LAB_000507fe;
  }
  iVar4 = *(int *)(iVar13 + 0xa0);
  iVar22 = *(int *)(iVar13 + 0xa4);
  if (*(int *)(iVar14 + 0x3c) == iVar22 + -1 + (uint)(iVar4 != 0) &&
      *(int *)(iVar14 + 0x38) == iVar4 + -1) {
    local_a0 = *(uint *)(iVar14 + 0x60);
    iStack_9c = *(int *)(iVar14 + 100);
    iVar5 = *(int *)(iVar14 + 0x34);
    bVar23 = local_a0 < *(uint *)(iVar14 + 0x30);
    if ((int)((iStack_9c - iVar5) - (uint)bVar23) < 0 ==
        (SBORROW4(iStack_9c,iVar5) != SBORROW4(iStack_9c - iVar5,(uint)bVar23))) {
      local_94 = *(int **)(iVar14 + 8);
      local_98 = *local_94;
      local_90 = local_94[8];
      goto LAB_00050a04;
    }
  }
  else {
    piVar10 = *(int **)(iVar14 + 4);
    local_94 = *(int **)(iVar14 + 8);
    local_98 = *local_94;
    local_90 = local_94[8];
    iVar5 = *piVar10;
    if (piVar10[0x12] < 1) {
      uVar8 = 0;
      iVar3 = 0;
    }
    else {
      pbVar19 = (byte *)(iVar5 + piVar10[0x11] + -1);
      uVar8 = 0;
      iVar3 = 0;
      iVar21 = 0;
      iVar17 = local_98;
      do {
        if (0 < piVar10[0x11]) {
          pbVar6 = (byte *)(iVar5 + -1);
          pbVar15 = (byte *)(iVar17 + -1);
          do {
            pbVar6 = pbVar6 + 1;
            pbVar15 = pbVar15 + 1;
            uVar11 = (uint)*pbVar6 - (uint)*pbVar15;
            if ((int)uVar11 < 0) {
              uVar11 = -uVar11;
            }
            bVar23 = CARRY4(uVar8,uVar11);
            uVar8 = uVar8 + uVar11;
            iVar3 = iVar3 + ((int)uVar11 >> 0x1f) + (uint)bVar23;
          } while (pbVar19 != pbVar6);
        }
        iVar21 = iVar21 + 1;
        iVar5 = iVar5 + piVar10[8];
        iVar17 = iVar17 + local_90;
        pbVar19 = pbVar19 + piVar10[8];
      } while (piVar10[0x12] != iVar21);
    }
    local_a0 = *(uint *)(iVar14 + 0x60);
    iStack_9c = *(int *)(iVar14 + 100);
    if ((int)((iStack_9c - iVar3) - (uint)(local_a0 < uVar8)) < 0 ==
        (SBORROW4(iStack_9c,iVar3) != SBORROW4(iStack_9c - iVar3,(uint)(local_a0 < uVar8)))) {
LAB_00050a04:
      iVar5 = local_94[0x12];
      iVar21 = **(int **)(iVar14 + 0xc);
      iVar17 = (*(int **)(iVar14 + 0xc))[8];
      iVar3 = local_94[0x11];
      *(int *)(iVar14 + 0x38) = iVar4;
      *(int *)(iVar14 + 0x3c) = iVar22;
      if (iVar5 < 1) {
        uVar8 = 0;
        iVar4 = 0;
      }
      else {
        uVar8 = 0;
        iVar22 = 0;
        pbVar19 = (byte *)(local_98 + -1 + iVar3);
        iVar4 = 0;
        do {
          if (0 < iVar3) {
            pbVar6 = (byte *)(local_98 + -1);
            pbVar15 = (byte *)(iVar21 + -1);
            do {
              pbVar6 = pbVar6 + 1;
              pbVar15 = pbVar15 + 1;
              uVar11 = (uint)*pbVar6 - (uint)*pbVar15;
              if ((int)uVar11 < 0) {
                uVar11 = -uVar11;
              }
              bVar23 = CARRY4(uVar8,uVar11);
              uVar8 = uVar8 + uVar11;
              iVar4 = iVar4 + ((int)uVar11 >> 0x1f) + (uint)bVar23;
            } while (pbVar6 != pbVar19);
          }
          iVar22 = iVar22 + 1;
          local_98 = local_98 + local_90;
          iVar21 = iVar21 + iVar17;
          pbVar19 = pbVar19 + local_90;
        } while (iVar5 != iVar22);
      }
      *(uint *)(iVar14 + 0x30) = uVar8;
      *(int *)(iVar14 + 0x34) = iVar4;
      if ((int)((iStack_9c - iVar4) - (uint)(local_a0 < uVar8)) < 0 ==
          (SBORROW4(iStack_9c,iVar4) != SBORROW4(iStack_9c - iVar4,(uint)(local_a0 < uVar8)))) {
        uVar18 = 0;
        goto LAB_000507fe;
      }
    }
  }
  uVar18 = 1;
LAB_00050982:
  switch(*(undefined4 *)(iVar14 + 0x48)) {
  case 0:
  case 4:
    iVar4 = *local_ac;
    if (iVar4 == local_bc) {
      iVar4 = local_ac[1];
    }
    local_bc = FUN_00050564(iVar16,local_80,local_bc,iVar4,piVar1,local_c0);
    goto LAB_000507fe;
  case 1:
    iVar4 = local_ac[2];
    break;
  case 2:
    iVar4 = local_ac[4];
    break;
  case 3:
    local_bc = FUN_00050564(iVar16,local_80,local_bc,local_ac[2],piVar1,local_c0);
    iVar4 = local_ac[4];
    goto LAB_00050bbe;
  case 5:
    iVar4 = local_ac[4];
LAB_00050bbe:
    uVar2 = FUN_00050564(iVar16,local_80,local_bc,iVar4,piVar1);
    local_bc = FUN_00050564(iVar16,local_80,uVar2,local_ac[3],piVar1,local_c0);
    goto LAB_000507fe;
  default:
    av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/vf_fieldmatch.c",0x30c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_bc = FUN_00050564(iVar16,local_80,local_bc,iVar4,piVar1,local_c0);
LAB_000507fe:
  if (*(int *)(iVar14 + 0x44) == 0) {
    iVar22 = local_bc * 4;
    iVar4 = local_80[local_bc + 5];
    if (iVar4 != 0) {
      local_80[local_bc + 5] = 0;
      goto LAB_00050820;
    }
    iVar4 = FUN_0004f2e8(*(undefined4 *)(iVar16 + 0x20),*(undefined4 *)(iVar16 + 0x2c),local_bc,
                         local_c0,*(undefined4 *)(iVar14 + 4),*(undefined4 *)(iVar14 + 8),
                         *(undefined4 *)(iVar14 + 0xc));
  }
  else {
    iVar4 = FUN_0004f2e8(*(undefined4 *)(iVar16 + 0x20),*(undefined4 *)(iVar16 + 0x2c),local_bc,
                         local_c0,*(undefined4 *)(iVar14 + 0x10),*(undefined4 *)(iVar14 + 0x14),
                         *(undefined4 *)(iVar14 + 0x18));
  }
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  iVar22 = local_bc << 2;
LAB_00050820:
  av_frame_free(piVar1);
  av_frame_free(local_80 + 6);
  av_frame_free(local_80 + 7);
  av_frame_free(local_80 + 8);
  av_frame_free(local_80 + 9);
  iVar5 = *(int *)(iVar14 + 0x88);
  iVar22 = *(int *)((int)local_80 + iVar22);
  *(uint *)(iVar4 + 0x128) = (uint)(iVar5 <= iVar22);
  if (iVar22 < iVar5) {
    puVar9 = &DAT_000894a0;
  }
  else {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    uVar24 = *(undefined8 *)(iVar13 + 0xa0);
    local_48 = 0;
    local_40 = 0;
    uStack_3c = uStack_44;
    if (*(int *)(iVar7 + 0x8c) == -0x80000000 && *(int *)(iVar7 + 0x88) == 0) {
      pcVar12 = "NOPTS";
      builtin_strncpy(local_58,"NOPT",4);
      uStack_54 = CONCAT22((short)((uint)uStack_44 >> 0x10),0x53);
    }
    else {
      VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
      uStack_54 = uStack_44;
      FUN_0007d5ac();
      snprintf(local_58,0x20,"%.6g");
      pcVar12 = extraout_r3;
    }
    av_log(iVar16,0x18,"Frame #%lld at %s is still interlaced\n",pcVar12,uVar24,local_58);
    *(uint *)(iVar4 + 300) = local_c0;
    iVar5 = *(int *)(iVar14 + 0x88);
    if (*(int *)(iVar4 + 0x128) == 0) {
      puVar9 = &DAT_000894a0;
    }
    else {
      puVar9 = &DAT_000894a4;
    }
  }
  av_log(iVar16,0x30,"SC:%d | COMBS: %3d %3d %3d %3d %3d (combpel=%d) match=%d combed=%s\n",uVar18,
         local_80[0],local_80[1],local_80[2],local_80[3],local_80[4],iVar5,local_bc,puVar9);
  uVar18 = FUN_000399b0(iVar13,iVar4);
  return uVar18;
}
