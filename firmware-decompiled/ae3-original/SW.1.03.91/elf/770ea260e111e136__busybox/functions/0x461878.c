// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00461878
// address: 0x461878
// body: available
// range: 0x461878-0x461b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00461878(byte *param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  size_t sVar4;
  byte *pbVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  byte *pbVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  int unaff_w20;
  
  if (((*(long *)(param_2 + 8) == 1) && (*(long *)(param_2 + 0x10) == 0)) &&
     ((param_3 & 0x80000e80) == 0)) {
    return param_1;
  }
  sVar4 = strlen((char *)param_1);
  iVar8 = (int)sVar4;
  uVar6 = 0;
  lVar7 = 0;
  do {
    iVar1 = *(int *)(param_2 + lVar7 * 8 + 8);
    iVar11 = iVar8;
    if (iVar1 != 0) {
      bVar3 = 0;
      uVar12 = 0;
      for (uVar14 = 1; uVar14 < (uint)(iVar1 + (int)lVar7); uVar14 = uVar14 + 1) {
        uVar13 = (ulong)(int)uVar12;
        if (DAT_004be016 == 0) {
          do {
            pbVar5 = param_1 + uVar13;
            uVar10 = (ulong)(int)uVar13;
            uVar13 = uVar13 + 1;
          } while ((byte)(*pbVar5 - 9) == 0x17 || (byte)(*pbVar5 - 9) < 5);
          do {
            pbVar5 = param_1 + uVar10;
            uVar12 = uVar10 & 0xffffffff;
            if ((*pbVar5 & 0xdf) == 0) break;
            uVar10 = uVar10 + 1;
          } while (4 < (byte)(*pbVar5 - 9));
        }
        else {
          do {
            bVar3 = param_1[uVar13];
            uVar12 = uVar13 & 0xffffffff;
            if (bVar3 == 0) break;
            uVar12 = (ulong)((int)uVar13 + 1);
            uVar13 = uVar13 + 1;
          } while (DAT_004be016 != bVar3);
        }
      }
      uVar14 = uVar6;
      if (bVar3 == 0) {
        uVar14 = 0;
      }
      iVar11 = (int)uVar12 - uVar14;
    }
    uVar6 = uVar6 ^ 1;
    if (lVar7 != 0) break;
    lVar7 = 1;
    unaff_w20 = iVar11;
  } while( true );
  if ((param_3 >> 7 & 1) != 0) {
    lVar7 = (long)unaff_w20;
    do {
      pbVar5 = param_1 + lVar7;
      unaff_w20 = (int)lVar7;
      lVar7 = lVar7 + 1;
    } while ((byte)(*pbVar5 - 9) == 0x17 || (byte)(*pbVar5 - 9) < 5);
  }
  if ((int)param_3 < 0) {
    lVar7 = (long)iVar11;
    do {
      iVar11 = (int)lVar7;
      if (iVar11 <= unaff_w20) break;
      lVar2 = lVar7 + -1;
      lVar7 = lVar7 + -1;
    } while ((byte)(param_1[lVar2] - 9) == 0x17 || (byte)(param_1[lVar2] - 9) < 5);
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if ((iVar1 != 0) && (iVar11 = iVar1, iVar8 < iVar1)) {
    iVar11 = iVar8;
  }
  if ((*(int *)(param_2 + 0xc) != 0) &&
     (unaff_w20 = *(int *)(param_2 + 0xc) + -1 + unaff_w20, iVar8 < unaff_w20)) {
    unaff_w20 = iVar8;
  }
  iVar8 = unaff_w20;
  if (unaff_w20 < iVar11) {
    iVar8 = iVar11;
  }
  pbVar5 = (byte *)FUN_00408bd8(param_1 + unaff_w20,iVar8 - unaff_w20);
  if ((param_3 >> 9 & 1) != 0) {
    iVar8 = 0;
    pbVar9 = pbVar5;
    while( true ) {
      bVar3 = *pbVar9;
      if (bVar3 == 0) break;
      if (((bVar3 < 0x3a) && ((0x3ff000100003e00U >> ((ulong)bVar3 & 0x3f) & 1) != 0)) ||
         ((byte)((bVar3 | 0x20) + 0x9f) < 0x1a)) {
        pbVar5[iVar8] = bVar3;
        iVar8 = iVar8 + 1;
      }
      pbVar9 = pbVar9 + 1;
    }
    pbVar5[iVar8] = 0;
  }
  if ((param_3 >> 0xb & 1) != 0) {
    iVar8 = 0;
    pbVar9 = pbVar5;
    while( true ) {
      bVar3 = *pbVar9;
      lVar7 = (long)iVar8;
      if (bVar3 == 0) break;
      if (bVar3 - 0x20 < 0x5f) {
        iVar8 = iVar8 + 1;
        pbVar5[lVar7] = bVar3;
      }
      pbVar9 = pbVar9 + 1;
    }
    pbVar5[lVar7] = 0;
  }
  if ((param_3 >> 10 & 1) != 0) {
    uVar6 = 0;
    while( true ) {
      uVar12 = (ulong)uVar6;
      bVar3 = pbVar5[uVar6];
      if (bVar3 == 0) break;
      if ((byte)(bVar3 + 0x9f) < 0x1a) {
        bVar3 = bVar3 - 0x20;
      }
      uVar6 = uVar6 + 1;
      pbVar5[uVar12] = bVar3;
    }
  }
  return pbVar5;
}

