// 功能：功能未能确认；可见对 AudioATRCav_realloc、AudioATRCav_mallocz 的调用。
// rea decompile_all
// name: FUN_00105790
// address: 0x105790
// body: available
// range: 0x105790-0x105b63 inclusive
// range: 0x105b68-0x105beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00105790(uint *param_1,uint param_2,int param_3,uint *param_4,int param_5,int param_6,
                 uint *param_7,int param_8,int param_9,long param_10,int param_11,int param_12,
                 uint param_13,uint param_14,uint param_15)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  undefined2 *puVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  short local_30;
  
  uVar5 = param_1[4];
  iVar6 = 1 << (ulong)(param_2 & 0x1f);
  param_1[4] = iVar6 + uVar5;
  if ((int)param_1[5] < (int)(iVar6 + uVar5)) {
    if (1 < (param_15 & 5)) {
      return 0xffffffff;
    }
    uVar2 = (1 << (ulong)(*param_1 & 0x1f)) + param_1[5];
    param_1[5] = uVar2;
    if ((param_15 & 5) == 0) {
      lVar11 = AudioATRCav_realloc(*(undefined8 *)(param_1 + 2),uVar2 * 4);
      *(long *)(param_1 + 2) = lVar11;
    }
    else {
      if (*(long *)(param_1 + 2) == 0) {
        lVar11 = AudioATRCav_mallocz(uVar2 * 4);
      }
      else {
        lVar11 = AudioATRCav_realloc(*(long *)(param_1 + 2),uVar2 * 4);
      }
      *(long *)(param_1 + 2) = lVar11;
    }
    if (lVar11 == 0) {
      return 0xffffffff;
    }
  }
  if ((int)uVar5 < 0) {
    return 0xffffffff;
  }
  uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
  lVar11 = *(long *)(param_1 + 2) + uVar12;
  if (iVar6 < 1) {
    if (param_3 < 1) {
      return uVar5;
    }
  }
  else {
    puVar13 = (undefined2 *)(lVar11 + 2);
    do {
      *puVar13 = 0;
      puVar1 = puVar13 + 2;
      puVar13[-1] = 0xffff;
      puVar13 = puVar1;
    } while (puVar1 != (undefined2 *)(lVar11 + (ulong)(iVar6 - 1) * 4 + 6));
    if (param_3 < 1) goto LAB_00105a38;
  }
  uVar2 = (1 << (ulong)(param_14 & 0x1f)) - 1;
  if (0x1f < (int)param_14) {
    uVar2 = 0xffffffff;
  }
  uVar4 = param_15 & 2;
  iVar10 = 0;
  uVar18 = 0;
  puVar19 = param_4;
  puVar20 = param_7;
  do {
    if (param_6 == 1) {
      uVar9 = (uint)(byte)*puVar19;
    }
    else if (param_6 == 2) {
      uVar9 = (uint)(ushort)*puVar19;
    }
    else {
      uVar9 = *puVar19;
    }
    if (param_9 == 1) {
      uVar17 = (uint)(byte)*puVar20;
    }
    else if (param_9 == 2) {
      uVar17 = (uint)(ushort)*puVar20;
    }
    else {
      uVar17 = *puVar20;
    }
    if (0 < (int)uVar9) {
      if (param_10 == 0) {
        uVar23 = uVar18;
      }
      else if (param_12 == 1) {
        uVar23 = (uint)*(byte *)(param_10 + iVar10);
      }
      else if (param_12 == 2) {
        uVar23 = (uint)*(ushort *)(param_10 + iVar10);
      }
      else {
        uVar23 = *(uint *)(param_10 + iVar10);
      }
      uVar9 = uVar9 - param_14;
      uVar14 = uVar17 & uVar2;
      if (uVar4 == 0) {
        uVar14 = uVar17 >> (ulong)(uVar9 & 0x1f);
      }
      if (0 < (int)uVar9 && uVar14 == param_13) {
        if ((int)param_2 < (int)uVar9) {
          uVar9 = uVar9 - param_2;
          uVar23 = param_14;
          if (uVar4 == 0) {
            uVar23 = uVar9;
          }
          lVar21 = lVar11 + (long)(int)(uVar17 >> (ulong)(uVar23 & 0x1f) & iVar6 - 1U) * 4;
          uVar17 = -(int)*(short *)(lVar21 + 2);
          if ((int)uVar9 < (int)uVar17) {
            uVar9 = uVar17;
          }
          *(short *)(lVar21 + 2) = -(short)uVar9;
        }
        else {
          iVar7 = 1 << (ulong)(param_2 - uVar9 & 0x1f);
          uVar14 = uVar17 << (ulong)(param_2 - uVar9 & 0x1f) & iVar6 - 1U;
          if (0 < iVar7) {
            iVar15 = 0;
            do {
              iVar8 = iVar15 << (ulong)(uVar9 & 0x1f);
              iVar15 = iVar15 + 1;
              if (uVar4 != 0) {
                uVar14 = iVar8 + (uVar17 >> (ulong)(param_14 & 0x1f));
              }
              uVar16 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
              uVar14 = uVar14 + 1;
              lVar21 = lVar11 + uVar16;
              if (*(short *)(lVar21 + 2) != 0) {
                return 0xffffffff;
              }
              *(short *)(lVar21 + 2) = (short)uVar9;
              *(short *)(lVar11 + uVar16) = (short)uVar23;
            } while (iVar7 != iVar15);
          }
        }
      }
    }
    uVar18 = uVar18 + 1;
    iVar10 = iVar10 + param_11;
    puVar20 = (uint *)((long)puVar20 + (long)param_8);
    puVar19 = (uint *)((long)puVar19 + (long)param_5);
  } while ((int)uVar18 < param_3);
  if (iVar6 < 1) {
    return uVar5;
  }
LAB_00105a38:
  local_30 = -(short)param_2;
  lVar21 = 0;
  while( true ) {
    while( true ) {
      lVar22 = lVar21 * 4;
      lVar3 = lVar11 + lVar22;
      iVar10 = (int)*(short *)(lVar3 + 2);
      if (iVar10 < 0) break;
      lVar21 = lVar21 + 1;
      if (iVar6 <= (int)lVar21) {
        return uVar5;
      }
    }
    uVar2 = -iVar10;
    uVar18 = param_13 << (ulong)(param_2 & 0x1f) | (uint)lVar21;
    if ((int)param_2 < (int)uVar2) {
      *(short *)(lVar3 + 2) = local_30;
      uVar2 = param_2;
    }
    if ((param_15 & 2) != 0) {
      uVar18 = (uint)lVar21 << (ulong)(param_14 & 0x1f) | param_13;
    }
    iVar10 = FUN_00105790(param_1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          param_10,param_11,param_12,uVar18,param_2 + param_14,param_15);
    if (iVar10 < 0) break;
    lVar21 = lVar21 + 1;
    lVar11 = *(long *)(param_1 + 2) + uVar12;
    *(short *)(lVar11 + lVar22) = (short)iVar10;
    if (iVar6 <= (int)lVar21) {
      return uVar5;
    }
  }
  return 0xffffffff;
}

