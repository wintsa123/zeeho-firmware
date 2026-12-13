// 功能：功能未能确认；检查 local_8 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00102238
// address: 0x102238
// body: available
// range: 0x102238-0x1025d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fe9810ba67f86570d540f89cb1beb4ea51d2c05ebc610d0f2f3a76fe7570349
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00102238(long *param_1,long param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  int extraout_w9;
  long extraout_x9;
  undefined8 extraout_x9_00;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 *extraout_x10;
  uint *extraout_x10_00;
  uint *extraout_x10_01;
  uint *extraout_x11;
  int extraout_w12;
  int extraout_w13;
  uint local_8;
  uint local_4;
  
  lVar7 = *param_1;
  puVar14 = &DAT_0010265c;
  puVar15 = &local_4;
  lVar13 = 0x102000;
  lVar4 = lVar7 / 0x15180;
  local_8 = 0x7b2;
  lVar12 = lVar4;
  while( true ) {
    if (-1 < lVar4) {
      if ((local_8 & 3) == 0) {
        if ((int)local_8 % 100 == 0) {
          uVar1 = (uint)((int)local_8 % 400 == 0);
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
      if (lVar4 < (int)puVar14[(int)uVar1]) {
        lVar4 = (long)((double)(lVar4 * 0x15180) + 0.5);
        uVar6 = lVar4 / 0x15180;
        for (uVar8 = lVar4 % 0x15180 + lVar7 + lVar12 * -0x15180 + param_2; (long)uVar8 < 0;
            uVar8 = uVar8 + 0x15180) {
          uVar6 = (ulong)((int)uVar6 - 1);
        }
        for (; 0x1517f < (long)uVar8; uVar8 = uVar8 - 0x15180) {
          uVar6 = (ulong)((int)uVar6 + 1);
        }
        puVar15 = &local_8;
        uVar10 = 100;
        while (iVar2 = (int)uVar6, iVar2 < 0) {
          iVar3 = FUN_001020c4(puVar15,0xffffffff);
          if (iVar3 != 0) {
            return (int *)0x0;
          }
          uVar1 = 0;
          if ((local_8 & 3) == 0) {
            iVar3 = 0;
            iVar9 = (int)uVar10;
            if (iVar9 != 0) {
              iVar3 = (int)local_8 / iVar9;
            }
            if (local_8 == iVar3 * iVar9) {
              iVar3 = 0;
              if (extraout_w9 != 0) {
                iVar3 = (int)local_8 / extraout_w9;
              }
              uVar1 = (uint)(local_8 == iVar3 * extraout_w9);
            }
            else {
              uVar1 = 1;
            }
          }
          lVar13 = extraout_x8_01;
          puVar15 = extraout_x10_00;
          uVar6 = (ulong)(uint)(iVar2 + *(int *)(extraout_x8_01 + 0x65c + (long)(int)uVar1 * 4));
        }
        puVar15 = &local_8;
        uVar11 = 100;
        uVar10 = 400;
        while( true ) {
          iVar2 = (int)uVar11;
          iVar3 = (int)uVar10;
          if ((local_8 & 3) == 0) {
            iVar9 = 0;
            if (iVar2 != 0) {
              iVar9 = (int)local_8 / iVar2;
            }
            if (local_8 == iVar9 * iVar2) {
              iVar9 = 0;
              if (iVar3 != 0) {
                iVar9 = (int)local_8 / iVar3;
              }
              uVar1 = (uint)(local_8 == iVar9 * iVar3);
            }
            else {
              uVar1 = 1;
            }
          }
          else {
            uVar1 = 0;
          }
          if ((int)uVar6 < *(int *)(lVar13 + 0x65c + (long)(int)uVar1 * 4)) break;
          if ((local_8 & 3) == 0) {
            iVar9 = 0;
            if (iVar2 != 0) {
              iVar9 = (int)local_8 / iVar2;
            }
            if (local_8 == iVar9 * iVar2) {
              iVar2 = 0;
              if (iVar3 != 0) {
                iVar2 = (int)local_8 / iVar3;
              }
              uVar1 = (uint)(local_8 == iVar2 * iVar3);
            }
            else {
              uVar1 = 1;
            }
          }
          else {
            uVar1 = 0;
          }
          uVar6 = (ulong)(uint)((int)uVar6 - *(int *)(lVar13 + 0x65c + (long)(int)uVar1 * 4));
          iVar2 = FUN_001020c4(puVar15,1);
          lVar13 = extraout_x8_02;
          uVar10 = extraout_x9_00;
          puVar15 = extraout_x10_01;
          if (iVar2 != 0) {
            return (int *)0x0;
          }
        }
        param_3[5] = local_8;
        uVar1 = FUN_001020c4(param_3 + 5,0xfffff894);
        if (uVar1 != 0) {
          return (int *)0x0;
        }
        uVar5 = (ulong)local_8;
        param_3[7] = (int)uVar6;
        iVar2 = FUN_0010210c(local_8 - 1);
        iVar3 = (int)uVar5;
        iVar2 = (iVar2 + (iVar3 + -0x7b2) % 7 + -0x1d9 + (int)uVar6) % 7;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 7;
        }
        param_3[6] = iVar2;
        param_3[2] = (int)(uVar8 / 0xe10);
        iVar2 = (int)((uVar8 % 0xe10) / 0x3c);
        *param_3 = (int)(uVar8 % 0xe10) + iVar2 * -0x3c;
        param_3[1] = iVar2;
        if ((uVar5 & 3) == 0) {
          if (iVar3 % 100 == 0) {
            uVar1 = (uint)(iVar3 % 400 == 0);
          }
          else {
            uVar1 = 1;
          }
        }
        param_3[4] = 0;
        while( true ) {
          iVar2 = *(int *)(extraout_x8 + 0x664 + (long)(int)uVar1 * 0x30 + (long)param_3[4] * 4);
          iVar3 = (int)uVar6;
          if (iVar3 < iVar2) break;
          uVar6 = (ulong)(uint)(iVar3 - iVar2);
          param_3[4] = param_3[4] + 1;
        }
        param_3[3] = iVar3 + 1;
        param_3[8] = 0;
        return param_3;
      }
    }
    uVar8 = lVar4 / 0x16e;
    iVar2 = (int)uVar8;
    uVar6 = uVar8 & 0xffffffff;
    if (0 < (long)(uVar8 - (long)iVar2)) {
      return (int *)0x0;
    }
    if (0 < (long)((long)iVar2 - uVar8)) break;
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
      if (-1 < lVar4) {
        uVar1 = 1;
      }
      uVar6 = (ulong)uVar1;
    }
    local_4 = local_8;
    iVar2 = FUN_001020c4(puVar15,uVar6);
    if (iVar2 != 0) {
      return (int *)0x0;
    }
    uVar1 = local_4;
    FUN_0010210c(local_4 - 1);
    iVar2 = FUN_0010210c(local_8 - 1);
    lVar4 = (lVar4 + ((long)(int)uVar1 - (long)extraout_w13) * -0x16d) -
            (long)(extraout_w12 - iVar2);
    lVar13 = extraout_x8_00;
    param_2 = extraout_x9;
    puVar14 = extraout_x10;
    puVar15 = extraout_x11;
    local_8 = uVar1;
  }
  return (int *)0x0;
}

