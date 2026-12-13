// 功能：功能未能确认；可见调用方 AudioOGGpack_readinit。
// rea decompile_all
// name: FUN_00111a00
// address: 0x111a00
// body: available
// range: 0x111a00-0x111a23 inclusive
// range: 0x111a28-0x111ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111a00(int *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1[4];
  if (0 < iVar3) {
    return;
  }
  puVar1 = *(undefined8 **)(param_1 + 6);
  if ((undefined8 *)puVar1[2] != (undefined8 *)0x0) {
    iVar5 = param_1[10];
    iVar4 = *(int *)((long)puVar1 + 0xc);
    puVar1 = (undefined8 *)puVar1[2];
    while( true ) {
      iVar5 = iVar5 + iVar4;
      iVar4 = *(int *)((long)puVar1 + 0xc);
      lVar2 = (long)iVar3;
      iVar3 = iVar3 + iVar4;
      lVar2 = *(long *)*puVar1 + (*(int *)(puVar1 + 1) - lVar2);
      if (0 < iVar3) {
        *(long *)(param_1 + 2) = lVar2;
        param_1[4] = iVar3;
        *(undefined8 **)(param_1 + 6) = puVar1;
        param_1[10] = iVar5;
        return;
      }
      if ((undefined8 *)puVar1[2] == (undefined8 *)0x0) break;
      puVar1 = (undefined8 *)puVar1[2];
    }
    *(long *)(param_1 + 2) = lVar2;
    param_1[4] = iVar3;
    *(undefined8 **)(param_1 + 6) = puVar1;
    param_1[10] = iVar5;
  }
  if ((iVar3 == 0) && (*param_1 == 0)) {
    return;
  }
  iVar3 = *(int *)(puVar1 + 1);
  iVar5 = *(int *)((long)puVar1 + 0xc);
  lVar2 = *(long *)*puVar1;
  *param_1 = 0;
  param_1[4] = -1;
  *(long *)(param_1 + 2) = lVar2 + (long)iVar3 + (long)iVar5;
  return;
}

