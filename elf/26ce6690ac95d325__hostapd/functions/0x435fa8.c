// 功能：功能未能确认；可见对 close、unlink 的调用。
// rea decompile_all
// name: FUN_00435fa8
// address: 0x435fa8
// body: available
// range: 0x435fa8-0x43607b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435fa8(long param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (-1 < *(int *)(param_1 + 0x9b8)) {
    FUN_00425edc();
    close(*(int *)(param_1 + 0x9b8));
    *(undefined4 *)(param_1 + 0x9b8) = 0xffffffff;
    pcVar2 = (char *)FUN_00433d28(*(undefined8 *)(param_1 + 0x10));
    if (pcVar2 != (char *)0x0) {
      unlink(pcVar2);
    }
    free(pcVar2);
    pcVar2 = *(char **)(*(long *)(param_1 + 0x10) + 0x2f8);
    if ((pcVar2 != (char *)0x0) && (iVar1 = rmdir(pcVar2), iVar1 < 0)) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x27) {
        FUN_00427ff0(2,"Control interface directory not empty - leaving it behind");
      }
      else {
        uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x2f8);
        pcVar2 = strerror(*piVar3);
        FUN_00427ff0(5,"rmdir[ctrl_interface=%s]: %s",uVar5,pcVar2);
      }
    }
  }
  __ptr = *(undefined8 **)(param_1 + 0x9c0);
  puVar4 = (undefined8 *)**(undefined8 **)(param_1 + 0x9c0);
  while (__ptr != (void *)(param_1 + 0x9c0)) {
    free(__ptr);
    __ptr = puVar4;
    puVar4 = (undefined8 *)*puVar4;
  }
  return;
}

