// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00159f58
// address: 0x159f58
// body: available
// range: 0x159f58-0x15a053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00159f58(long param_1,uint param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = *(ulong *)(param_1 + 0x4b0);
  if (param_2 < uVar7) {
    lVar5 = *(long *)(param_1 + 0x4b8);
    if (*(short *)(param_1 + 0x186) == 0) {
      lVar1 = lVar5 + (ulong)(param_2 << 1);
      uVar3 = (ulong)CONCAT11(*(undefined1 *)(lVar5 + (ulong)(param_2 << 1)),
                              *(undefined1 *)(lVar1 + 1));
      if (lVar5 + uVar7 * 2 < lVar1 + 4U) {
        uVar4 = uVar3;
      }
      else {
        uVar4 = (ulong)CONCAT11(*(undefined1 *)(lVar1 + 2),*(undefined1 *)(lVar1 + 3));
      }
      uVar3 = uVar3 << 1;
      uVar4 = uVar4 << 1;
    }
    else {
      lVar1 = lVar5 + (ulong)(param_2 << 2);
      uVar2 = *(uint *)(lVar5 + (ulong)(param_2 << 2));
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar3 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
      if (lVar5 + uVar7 * 4 < lVar1 + 8U) {
        uVar4 = uVar3;
      }
      else {
        uVar2 = *(uint *)(lVar1 + 4);
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        uVar4 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
      }
    }
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
  }
  uVar6 = *(ulong *)(param_1 + 0x468);
  if (uVar6 < uVar3) {
LAB_00159fac:
    uVar3 = 0;
    *param_3 = 0;
  }
  else {
    if (uVar6 < uVar4) {
      if ((ulong)param_2 != uVar7 - 2) goto LAB_00159fac;
      uVar4 = uVar6;
    }
    else if (uVar4 < uVar3) {
      *param_3 = (int)uVar6 - (int)uVar3;
      return uVar3;
    }
    *param_3 = (int)uVar4 - (int)uVar3;
  }
  return uVar3;
}

