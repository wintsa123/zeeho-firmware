// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_004451d8
// address: 0x4451d8
// body: available
// range: 0x4451d8-0x44529f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004451d8(long param_1,ulong param_2,int param_3)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = -(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
  lVar3 = *(long *)(param_1 + 0x158);
  if (*(long **)(lVar3 + uVar2) != (long *)0x0) {
    if (Debug != 0) {
      pcVar1 = (char *)**(long **)(lVar3 + uVar2);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "[OPEN FAILED]";
      }
      dbgprintf("Removing entry %d for file \'%s\' from dynaCache.\n",param_2,pcVar1);
    }
    if ((void *)**(undefined8 **)(lVar3 + uVar2) != (void *)0x0) {
      free((void *)**(undefined8 **)(lVar3 + uVar2));
      **(undefined8 **)(lVar3 + uVar2) = 0;
    }
    if ((*(long *)(*(long *)(lVar3 + uVar2) + 8) != 0) &&
       ((*DAT_00489998)(*(long *)(lVar3 + uVar2) + 8), *(char *)(param_1 + 0xd0) != '\0')) {
      (**(code **)(param_1 + 0xb8))(*(undefined8 *)(*(long *)(lVar3 + uVar2) + 0x10));
      *(undefined8 *)(*(long *)(lVar3 + uVar2) + 0x10) = 0;
    }
    if (param_3 != 0) {
      free(*(void **)(lVar3 + uVar2));
      *(undefined8 *)(lVar3 + uVar2) = 0;
    }
  }
  return 0;
}

