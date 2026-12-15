// 功能：功能未能确认；可见对 qBadAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0025d698
// address: 0x25d698
// body: available
// range: 0x25d698-0x25d79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0025d698(int *param_1,ushort *param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  int *__src;
  
  iVar1 = (int)((long)param_3 - (long)param_2 >> 1) + 1;
  __src = *(int **)(param_1 + 2);
  iVar2 = param_1[1];
  if (iVar1 < param_1[1]) {
    iVar2 = iVar1;
  }
  if (*param_1 < iVar1) {
    if (iVar1 < 0x41) {
      *param_1 = 0x40;
      *(int **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar4 = malloc((long)iVar1);
      if (pvVar4 == (void *)0x0) {
        qBadAlloc();
      }
      *param_1 = iVar1;
      *(void **)(param_1 + 2) = pvVar4;
    }
    param_1[1] = 0;
    memcpy(*(void **)(param_1 + 2),__src,(long)iVar2);
  }
  param_1[1] = iVar2;
  if ((param_1 + 4 != __src) && (__src != *(int **)(param_1 + 2))) {
    free(__src);
  }
  param_1[1] = iVar1;
  puVar5 = *(undefined1 **)(param_1 + 2);
  while( true ) {
    if (param_2 == param_3) {
      *puVar5 = 0;
      return (ushort *)0x0;
    }
    uVar3 = *param_2;
    if (0x7e < uVar3) break;
    param_2 = param_2 + 1;
    *puVar5 = (char)uVar3;
    puVar5 = puVar5 + 1;
  }
  return param_2;
}

