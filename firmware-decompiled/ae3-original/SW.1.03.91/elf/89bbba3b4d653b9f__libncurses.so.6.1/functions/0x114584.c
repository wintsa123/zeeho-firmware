// 功能：功能未能确认；可见调用方 _nc_hash_map_sp。
// rea decompile_all
// name: FUN_00114584
// address: 0x114584
// body: available
// range: 0x114584-0x114777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114584(long param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong extraout_x18;
  ulong extraout_x18_00;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  uVar9 = 0;
  sVar3 = *(short *)(param_1 + 0x74);
  do {
    uVar12 = uVar9 & 0xffffffff;
    if ((int)sVar3 <= (int)uVar9) {
      return;
    }
    lVar15 = *(long *)(param_1 + 0x560);
    lVar16 = uVar9 * 4;
    uVar9 = uVar9 + 1;
  } while (*(int *)(lVar15 + lVar16) == -1);
  iVar11 = 0;
  iVar7 = 0;
LAB_001145d4:
  iVar10 = (int)uVar12;
  uVar4 = *(int *)(lVar15 + (long)iVar10 * 4) - iVar10;
  uVar9 = (ulong)(iVar10 + 1);
  do {
    iVar5 = (int)uVar9;
    if (sVar3 <= iVar5) {
      uVar12 = uVar9 & 0xffffffff;
      goto LAB_00114664;
    }
    iVar2 = *(int *)(lVar15 + uVar9 * 4);
  } while ((iVar2 != -1) && (uVar9 = uVar9 + 1, iVar2 - iVar5 == uVar4));
  uVar9 = (ulong)iVar5;
  do {
    uVar12 = uVar9 & 0xffffffff;
    uVar8 = (uint)uVar9;
    if ((int)sVar3 <= (int)uVar8) goto LAB_00114664;
    uVar9 = uVar9 + 1;
    uVar1 = *(uint *)(lVar15 + uVar9 * 4 + -4);
  } while (uVar1 == 0xffffffff);
  if ((int)uVar8 < (int)uVar1) {
    uVar1 = uVar8;
  }
  goto LAB_00114638;
LAB_00114664:
  uVar1 = (uint)uVar9;
LAB_00114638:
  uVar9 = (ulong)uVar1;
  if ((int)uVar4 < 0) {
    iVar11 = iVar7 - uVar4;
  }
  uVar13 = (ulong)(iVar10 + -1);
  uVar14 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
  lVar16 = uVar13 << 3;
  while( true ) {
    iVar7 = (int)uVar9;
    iVar10 = (int)uVar13;
    if (iVar10 < iVar11) break;
    iVar2 = uVar4 + iVar10;
    if (*(long *)(*(long *)(param_1 + 0x548) + lVar16) !=
        *(long *)(*(long *)(param_1 + 0x540) + lVar16 + uVar14)) {
      if (iVar10 == iVar2) break;
      cVar6 = FUN_001144c4(param_1,iVar2,uVar13 & 0xffffffff,uVar4 >> 0x1f);
      iVar7 = (int)extraout_x18;
      uVar9 = extraout_x18;
      if (cVar6 == '\0') break;
    }
    *(int *)(lVar15 + uVar13 * 4) = iVar2;
    lVar16 = lVar16 + -8;
    uVar13 = uVar13 - 1;
  }
  uVar9 = (ulong)iVar5;
  uVar8 = iVar7 - uVar4;
  if ((int)uVar4 < 1) {
    uVar8 = (uint)uVar12;
  }
  uVar13 = (ulong)uVar8;
  lVar16 = uVar9 << 3;
  for (; iVar11 = (int)uVar9, iVar11 < (int)uVar13; uVar9 = uVar9 + 1) {
    iVar7 = uVar4 + iVar11;
    if (*(long *)(*(long *)(param_1 + 0x548) + lVar16) !=
        *(long *)(*(long *)(param_1 + 0x540) + lVar16 + uVar14)) {
      if (iVar11 == iVar7) break;
      cVar6 = FUN_001144c4(param_1,iVar7,uVar9 & 0xffffffff,0 < (int)uVar4);
      uVar13 = extraout_x18_00;
      if (cVar6 == '\0') break;
    }
    *(int *)(lVar15 + uVar9 * 4) = iVar7;
    lVar16 = lVar16 + 8;
  }
  iVar7 = iVar11 + uVar4;
  if ((int)uVar4 < 1) {
    iVar7 = iVar11;
  }
  if ((int)sVar3 <= (int)(uint)uVar12) {
    return;
  }
  goto LAB_001145d4;
}

