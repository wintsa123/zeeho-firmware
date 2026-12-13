// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_00153018
// address: 0x153018
// body: available
// range: 0x153018-0x153133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00153018(long *param_1,long param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = (ulong)(param_3 & 0xffff);
  if ((long)*(short *)((long)param_1 + 0x226) == 0) goto LAB_001530a8;
  iVar1 = *(int *)(*(long *)(*param_1 + 0xb0) + 0x78);
  if (iVar1 == 0x28) {
    if (*(char *)((long)param_1 + 0x42b) == '\0') {
LAB_00153068:
      lVar4 = *(long *)(*(long *)(param_2 + 0x18) + uVar3 * 0x10);
      lVar2 = FT_MulDiv(param_4,(long)*(short *)((long)param_1 + 0x226),param_1[0x7a]);
      *(long *)(*(long *)(param_2 + 0x18) + uVar3 * 0x10) = lVar2 + lVar4;
    }
  }
  else if (iVar1 == 0x23) goto LAB_00153068;
  *(byte *)(*(long *)(param_2 + 0x28) + uVar3) = *(byte *)(*(long *)(param_2 + 0x28) + uVar3) | 8;
LAB_001530a8:
  if ((long)(short)param_1[0x45] != 0) {
    if ((((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) != 0x28) ||
         (*(char *)((long)param_1 + 0x42b) == '\0')) || (*(char *)((long)param_1 + 0x42c) == '\0'))
       || (*(char *)((long)param_1 + 0x42d) == '\0')) {
      lVar4 = *(long *)(*(long *)(param_2 + 0x18) + uVar3 * 0x10 + 8);
      lVar2 = FT_MulDiv(param_4,(long)(short)param_1[0x45],param_1[0x7a]);
      *(long *)(*(long *)(param_2 + 0x18) + uVar3 * 0x10 + 8) = lVar2 + lVar4;
    }
    *(byte *)(*(long *)(param_2 + 0x28) + uVar3) =
         *(byte *)(*(long *)(param_2 + 0x28) + uVar3) | 0x10;
  }
  return;
}

