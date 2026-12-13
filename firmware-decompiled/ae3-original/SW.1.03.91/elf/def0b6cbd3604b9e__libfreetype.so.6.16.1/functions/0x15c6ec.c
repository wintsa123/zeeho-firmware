// 功能：功能未能确认；可见对 FT_DivFix 的调用。
// rea decompile_all
// name: FUN_0015c6ec
// address: 0x15c6ec
// body: available
// range: 0x15c6ec-0x15ce9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015c6ec(long *param_1,long param_2,long param_3,undefined8 *param_4,undefined4 param_5,
                 char param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  long lVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined1 extraout_w8;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  ulong uVar20;
  uint uVar21;
  uint local_70 [5];
  long local_5c;
  undefined4 local_54;
  ulong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar18 = *param_1;
  if ((param_6 == '\0') && (*(char *)(param_1[1] + 0x18) == '\0')) {
    FUN_00158fc0(&local_30,*param_4);
    FUN_0015c6ec(param_1[1],param_2);
  }
  if (*(char *)(param_4 + 1) == '\0') {
    uVar7 = *(long *)(param_3 + 0x28) + *(long *)(param_2 + 0x28);
    if (uVar7 < 0x61) {
      *(undefined2 *)(param_4 + 1) = 0x101;
      uVar20 = uVar7 + 7 >> 3;
      param_4[2] = uVar7;
      param_4[3] = uVar20;
      if (uVar7 != 0) {
        for (uVar8 = 0; uVar8 != uVar20; uVar8 = uVar8 + 1) {
          *(undefined1 *)((long)param_4 + uVar8 + 0x20) = 0xff;
        }
        *(byte *)((long)param_4 + uVar8 + 0x1f) =
             (byte)(-1 << (ulong)(-(int)uVar7 & 7)) & *(byte *)((long)param_4 + uVar8 + 0x1f);
      }
    }
    else {
      FUN_0015845c(*param_4,0x12);
    }
    if (*(char *)(param_4 + 1) == '\0') {
      if (*(char *)(lVar18 + 0xc) == '\0') {
        return;
      }
      *(undefined4 *)*param_4 = 0;
      *(undefined1 *)((long)param_1 + 0x19) = 0;
      return;
    }
  }
  local_30 = *param_4;
  uStack_28 = param_4[1];
  local_20 = param_4[2];
  uStack_18 = param_4[3];
  local_10 = param_4[4];
  uStack_8 = param_4[5];
  uVar7 = *(ulong *)(param_2 + 0x28);
  param_1[4] = 0;
  if (uVar7 <= (ulong)param_4[2]) {
    if (*(char *)(lVar18 + 0x141) != '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      FUN_00159c5c(param_1,lVar18 + 0x178,&local_50);
      FUN_00159c5c(param_1,&local_50,lVar18 + 0x158);
    }
    pbVar19 = (byte *)&local_10;
    lVar17 = lVar18 + 0x138;
    uVar21 = 0x80;
    for (uVar20 = 0; uVar20 != uVar7; uVar20 = uVar20 + 1) {
      if ((uVar21 & *pbVar19) != 0) {
        FUN_0015acd4(local_70,param_2,uVar20,lVar18 + 0x130,param_5,
                     *(undefined4 *)((long)param_1 + 0x1c),1);
        FUN_0015acd4(&local_50,param_2,uVar20,lVar18 + 0x130,param_5,
                     *(undefined4 *)((long)param_1 + 0x1c),0);
        if ((local_70[0] >> 4 & 1) == 0) {
          uVar11 = (uint)local_50 & 0x10;
          if (((uint)local_50 >> 4 & 1) == 0) {
            iVar12 = *(int *)(lVar18 + 0x14c);
            piVar13 = (int *)(lVar18 + 0x198);
            for (; uVar8 = (ulong)uVar11, uVar11 != *(uint *)(lVar18 + 0x13c); uVar11 = uVar11 + 1)
            {
              if ((char)piVar13[4] == '\0') {
                if ((((local_50 & 10) != 0) && (*piVar13 - iVar12 <= (int)local_40)) &&
                   ((int)local_40 <= iVar12 + piVar13[1])) {
                  if (*(char *)(lVar18 + 0x140) == '\0') {
                    uVar11 = local_40._4_4_ + 0x8000U & 0xffff0000;
                    if (*(int *)(lVar18 + 0x148) <= (int)local_40 - *piVar13) {
                      uVar1 = *(int *)(lVar17 + uVar8 * 0x14 + 0x6c) + 0x10000;
                      if ((int)uVar11 < (int)uVar1) {
                        uVar11 = uVar1;
                      }
                    }
                  }
                  else {
                    uVar11 = *(uint *)(lVar17 + uVar8 * 0x14 + 0x6c);
                  }
                  iVar12 = uVar11 - local_40._4_4_;
                  if (local_70[0] != 0) goto LAB_0015ca6c;
                  goto LAB_0015cb1c;
                }
              }
              else if ((((local_70[0] & 5) != 0) && (*piVar13 - iVar12 <= (int)local_70[4])) &&
                      ((int)local_70[4] <= iVar12 + piVar13[1])) {
                if (*(char *)(lVar18 + 0x140) == '\0') {
                  uVar11 = (int)local_5c + 0x8000U & 0xffff0000;
                  if (*(int *)(lVar18 + 0x148) <= (int)(piVar13[1] - local_70[4])) {
                    uVar1 = *(int *)(lVar17 + uVar8 * 0x14 + 0x6c) - 0x10000;
                    if ((int)uVar1 < (int)uVar11) {
                      uVar11 = uVar1;
                    }
                  }
                }
                else {
                  uVar11 = *(uint *)(lVar17 + uVar8 * 0x14 + 0x6c);
                }
                iVar12 = uVar11 - (int)local_5c;
LAB_0015ca6c:
                local_70[0] = local_70[0] | 0x10;
                local_5c = CONCAT44(local_5c._4_4_,(int)local_5c + iVar12);
                if ((uint)local_50 != 0) {
LAB_0015cb1c:
                  local_50 = local_50 | 0x10;
                  local_40 = CONCAT44(local_40._4_4_ + iVar12,(int)local_40);
                }
                goto LAB_0015ca84;
              }
              piVar13 = piVar13 + 5;
            }
            goto LAB_0015ca08;
          }
        }
LAB_0015ca84:
        FUN_00159c5c(param_1,local_70,&local_50);
        *pbVar19 = *pbVar19 & ((byte)uVar21 ^ 0xff);
      }
LAB_0015ca08:
      if ((uVar20 & 7) == 7) {
        pbVar19 = pbVar19 + 1;
        uVar21 = 0x80;
      }
      else {
        uVar21 = uVar21 >> 1;
      }
    }
    if (param_6 == '\0') {
      uVar21 = 0x80;
      pbVar19 = (byte *)&local_10;
      for (uVar7 = 0; uVar20 != uVar7; uVar7 = uVar7 + 1) {
        if ((uVar21 & *pbVar19) != 0) {
          FUN_0015acd4(local_70,param_2,uVar7,lVar18 + 0x130,param_5,
                       *(undefined4 *)((long)param_1 + 0x1c),1);
          FUN_0015acd4(&local_50,param_2,uVar7,lVar18 + 0x130,param_5,
                       *(undefined4 *)((long)param_1 + 0x1c),0);
          FUN_00159c5c(param_1,local_70,&local_50);
        }
        if ((uVar7 & 7) == 7) {
          pbVar19 = pbVar19 + 1;
          uVar21 = 0x80;
        }
        else {
          uVar21 = uVar21 >> 1;
        }
      }
    }
    else if ((((int)param_1[4] == 0) || (0 < (int)param_1[7])) ||
            ((int)param_1[(ulong)((int)param_1[4] - 1) * 4 + 7] < 0)) {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_70[1] = 0;
      local_70[2] = 0;
      local_70[3] = 0;
      local_70[4] = 0;
      local_54 = 0;
      local_70[0] = 0x31;
      local_5c = (ulong)*(uint *)((long)param_1 + 0x1c) << 0x20;
      FUN_00159c5c(param_1,local_70,&local_50);
    }
    *(undefined8 *)(param_1[2] + 0x28) = 0;
    uVar7 = 0;
    while (uVar7 < *(uint *)(param_1 + 4)) {
      uVar21 = *(uint *)(param_1 + (uVar7 + 1) * 4 + 1) & 0xc;
      uVar20 = uVar7 + 1;
      if (uVar21 == 0) {
        uVar20 = uVar7;
      }
      if ((*(uint *)(param_1 + (uVar7 + 1) * 4 + 1) >> 4 & 1) == 0) {
        lVar17 = uVar7 * 0x20;
        lVar18 = uVar20 * 0x20;
        uVar2 = *(uint *)((long)param_1 + lVar17 + 0x3c);
        uVar11 = uVar2 & 0xffff;
        uVar3 = *(uint *)((long)param_1 + lVar18 + 0x3c);
        iVar12 = 0x10000 - uVar11;
        uVar1 = uVar3 & 0xffff;
        if (uVar11 == 0) {
          iVar12 = 0;
        }
        iVar5 = 0x10000 - uVar1;
        if (uVar1 == 0) {
          iVar5 = 0;
        }
        if (iVar5 < iVar12) {
          iVar12 = iVar5;
        }
        if (uVar1 < uVar11) {
          uVar11 = uVar1;
        }
        iVar4 = -uVar11;
        iVar5 = iVar4;
        if ((uVar20 < *(uint *)(param_1 + 4) - 1) &&
           (*(int *)((long)param_1 + (uVar20 + 1) * 0x20 + 0x3c) < (int)(iVar12 + 0x8000 + uVar3)))
        {
          if ((uVar7 == 0) ||
             (*(int *)((long)param_1 + uVar7 * 0x20 + 0x1c) <= (int)((-0x8000 - uVar11) + uVar2))) {
            if ((int)uVar11 <= iVar12) goto LAB_0015ccd0;
          }
          else {
            iVar5 = 0;
          }
          if ((*(uint *)(param_1 + uVar20 * 4 + 9) >> 4 & 1) == 0) {
            local_48 = CONCAT44(local_48._4_4_,iVar12 - iVar5);
            local_50 = uVar20;
            FUN_00158854(param_1[2],&local_50);
          }
        }
        else {
          iVar5 = iVar12;
          if (((uVar7 == 0) ||
              (*(int *)((long)param_1 + uVar7 * 0x20 + 0x1c) <= (int)((-0x8000 - uVar11) + uVar2)))
             && ((int)uVar11 < iVar12)) {
            iVar5 = iVar4;
          }
        }
LAB_0015ccd0:
        *(int *)((long)param_1 + lVar17 + 0x3c) = *(int *)((long)param_1 + lVar17 + 0x3c) + iVar5;
        if (uVar21 != 0) {
          *(int *)((long)param_1 + lVar18 + 0x3c) = *(int *)((long)param_1 + lVar18 + 0x3c) + iVar5;
          if (uVar7 != 0) goto LAB_0015ce60;
          goto LAB_0015ccf8;
        }
        if (uVar7 != 0) {
LAB_0015ce60:
          lVar18 = uVar7 - 1;
          if ((int)param_1[uVar7 * 4 + 7] != (int)param_1[lVar18 * 4 + 7]) {
            uVar6 = FT_DivFix((long)(*(int *)((long)param_1 + uVar7 * 0x20 + 0x3c) -
                                    *(int *)((long)param_1 + lVar18 * 0x20 + 0x3c)),
                              (long)((int)param_1[uVar7 * 4 + 7] - (int)param_1[lVar18 * 4 + 7]));
            *(undefined4 *)(param_1 + lVar18 * 4 + 8) = uVar6;
          }
          goto LAB_0015cdac;
        }
      }
      else {
        if (uVar7 != 0) goto LAB_0015ce60;
LAB_0015cdac:
        if (uVar21 != 0) {
LAB_0015ccf8:
          lVar18 = uVar20 - 1;
          if ((int)param_1[uVar20 * 4 + 7] != (int)param_1[lVar18 * 4 + 7]) {
            uVar6 = FT_DivFix((long)(*(int *)((long)param_1 + uVar20 * 0x20 + 0x3c) -
                                    *(int *)((long)param_1 + lVar18 * 0x20 + 0x3c)),
                              (long)((int)param_1[uVar20 * 4 + 7] - (int)param_1[lVar18 * 4 + 7]));
            *(undefined4 *)(param_1 + lVar18 * 4 + 8) = uVar6;
          }
        }
      }
      uVar7 = uVar20 + 1;
    }
    lVar18 = *(long *)(param_1[2] + 0x28);
    while (lVar18 != 0) {
      lVar18 = lVar18 + -1;
      plVar9 = (long *)FUN_00158470(param_1[2],lVar18);
      lVar14 = *plVar9;
      lVar17 = plVar9[1];
      iVar12 = (int)lVar17 + *(int *)((long)param_1 + lVar14 * 0x20 + 0x3c);
      if ((iVar12 + 0x8000 <= *(int *)((long)param_1 + (lVar14 + 1) * 0x20 + 0x3c)) &&
         (*(int *)((long)param_1 + lVar14 * 0x20 + 0x3c) = iVar12,
         (*(uint *)(param_1 + (lVar14 + 1) * 4 + 1) & 0xc) != 0)) {
        *(int *)((long)param_1 + (lVar14 + -1) * 0x20 + 0x3c) =
             *(int *)((long)param_1 + (lVar14 + -1) * 0x20 + 0x3c) + (int)lVar17;
      }
    }
    if (param_6 == '\0') {
      puVar15 = (uint *)(param_1 + 5);
      uVar16 = 10;
      uVar7 = 0;
      while (uVar7 < *(uint *)(param_1 + 4)) {
        uVar7 = uVar7 + 1;
        if ((*puVar15 >> 5 & 1) == 0) {
          puVar10 = (undefined1 *)FUN_00158470(param_2,*(undefined8 *)(puVar15 + 2));
          if ((*puVar15 & (uint)uVar16) == 0) {
            *(uint *)(puVar10 + 0xc) = puVar15[5];
          }
          else {
            *(uint *)(puVar10 + 0x10) = puVar15[5];
          }
          *puVar10 = extraout_w8;
        }
        puVar15 = puVar15 + 8;
      }
    }
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)((long)param_4 + 9) = 0;
  }
  return;
}

