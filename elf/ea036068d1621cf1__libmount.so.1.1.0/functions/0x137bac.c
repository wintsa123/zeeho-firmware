// 功能：功能未能确认；可见对 __errno_location、write 的调用。
// rea decompile_all
// name: FUN_00137bac
// address: 0x137bac
// body: available
// range: 0x137bac-0x137c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00137bac(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  timespec local_10;
  
  do {
    if (param_3 == 0) {
      return 0;
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    sVar4 = write(param_1,param_2,param_3);
    iVar2 = *piVar3;
    if (sVar4 < 1) {
      if (iVar2 != 4 && iVar2 != 0xb) {
        return 0xffffffff;
      }
    }
    else {
      param_3 = param_3 - sVar4;
      pvVar1 = (void *)((long)param_2 + sVar4);
      if (param_3 == 0) {
        pvVar1 = param_2;
      }
      param_2 = pvVar1;
    }
    if (iVar2 == 0xb) {
      local_10.tv_sec = 0;
      local_10.tv_nsec = 250000000;
      nanosleep(&local_10,(timespec *)0x0);
    }
  } while( true );
}

