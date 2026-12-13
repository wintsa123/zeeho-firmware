// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001435e0
// address: 0x1435e0
// body: available
// range: 0x1435e0-0x1436c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001435e0(short *param_1)

{
  long lVar1;
  short sVar2;
  short sVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_1 == (short *)0x0) {
    return;
  }
  sVar2 = *param_1;
  sVar3 = param_1[1];
  if (sVar2 < 2) {
    uVar4 = 0;
    if (sVar2 == 0) goto LAB_00143624;
  }
  else {
    uVar4 = (ulong)((int)*(short *)(*(long *)(param_1 + 0xc) + (long)(int)sVar2 * 2 + -4) + 1);
  }
  if ((int)sVar3 == (int)uVar4) {
    *param_1 = sVar2 + -1;
    return;
  }
LAB_00143624:
  if (1 < sVar3) {
    lVar5 = *(long *)(param_1 + 4);
    uVar6 = -(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
    lVar1 = (long)(int)sVar3 * 0x10 + -0x10;
    if (((*(long *)(lVar5 + uVar6) == *(long *)(lVar5 + lVar1)) &&
        (*(long *)(lVar5 + uVar6 + 8) == *(long *)(lVar5 + lVar1 + 8))) &&
       (*(char *)(*(long *)(param_1 + 8) + (long)sVar3 + -1) == '\x01')) {
      param_1[1] = sVar3 + -1;
    }
  }
  if (0 < sVar2) {
    sVar3 = (short)(param_1[1] + -1);
    if (param_1[1] + -1 == (int)uVar4) {
      *param_1 = sVar2 + -1;
      param_1[1] = sVar3;
    }
    else {
      *(short *)(*(long *)(param_1 + 0xc) + (long)(int)sVar2 * 2 + -2) = sVar3;
    }
  }
  return;
}

