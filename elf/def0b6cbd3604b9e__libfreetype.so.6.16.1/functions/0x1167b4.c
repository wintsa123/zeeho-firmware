// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001167b4
// address: 0x1167b4
// body: available
// range: 0x1167b4-0x1168bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001167b4(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar8 = -(uint)param_1;
  if (-1 < param_1) {
    uVar8 = (uint)param_1;
  }
  uVar4 = -(uint)param_2;
  if (-1 < param_2) {
    uVar4 = (uint)param_2;
  }
  uVar5 = -(uint)param_3;
  if (-1 < param_3) {
    uVar5 = (uint)param_3;
  }
  uVar6 = -(uint)param_4;
  if (-1 < param_4) {
    uVar6 = (uint)param_4;
  }
  iVar7 = (int)LZCOUNT(uVar5 | uVar6 | uVar8 | uVar4);
  uVar8 = iVar7 - 4;
  uVar10 = (ulong)uVar8;
  if ((int)uVar8 < 1) {
    uVar11 = (ulong)(4 - iVar7);
    param_1 = param_1 >> (uVar11 & 0x3f);
    param_2 = param_2 >> (uVar11 & 0x3f);
    param_3 = param_3 >> (uVar11 & 0x3f);
    param_4 = param_4 >> (uVar11 & 0x3f);
  }
  else {
    if (2 < (int)uVar8) {
      uVar8 = 2;
    }
    uVar10 = (ulong)uVar8;
    param_1 = param_1 << (uVar10 & 0x3f);
    param_2 = param_2 << (uVar10 & 0x3f);
    param_3 = param_3 << (uVar10 & 0x3f);
    param_4 = param_4 << (uVar10 & 0x3f);
  }
  do {
    if (param_2 < 1 && param_3 < 1) {
      lVar9 = 0;
      goto LAB_00116828;
    }
    lVar1 = param_1 + param_2;
    lVar2 = param_3 + param_4;
    lVar3 = lVar1 + param_2 + param_3;
    param_2 = lVar2 + param_2 + param_3;
    lVar9 = (lVar3 + param_2) / 8;
    if (lVar2 < lVar1) {
      param_3 = lVar3 / 4;
      param_2 = lVar1 / 2;
      param_4 = lVar9;
      lVar9 = param_1;
    }
    else {
      param_2 = param_2 / 4;
      param_3 = lVar2 / 2;
    }
    if (lVar9 == param_2 && param_3 <= lVar9) goto LAB_00116828;
    param_1 = lVar9;
  } while (param_3 != param_4 || param_4 < param_2);
  lVar9 = param_4;
LAB_00116828:
  lVar1 = lVar9 << ((ulong)(uint)-(int)uVar10 & 0x3f);
  if (0 < (int)uVar10) {
    lVar1 = lVar9 >> (uVar10 & 0x3f);
  }
  return lVar1;
}

