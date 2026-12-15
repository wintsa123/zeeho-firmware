// 功能：功能未能确认；可见对 calloc、getuid 的调用。
// rea decompile_all
// name: mnt_new_context
// address: 0x11d8c4
// body: available
// range: 0x11d8c4-0x11d9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * mnt_new_context(void)

{
  char *pcVar1;
  FILE *param0;
  __uid_t _Var2;
  __uid_t _Var3;
  __pid_t param2;
  void *pvVar4;
  
  pvVar4 = calloc(1,0x128);
  if (pvVar4 != (void *)0x0) {
    *(long *)((long)pvVar4 + 0x80) = (long)pvVar4 + 0x80;
    *(long *)((long)pvVar4 + 0x88) = (long)pvVar4 + 0x80;
    _Var2 = getuid();
    _Var3 = geteuid();
    mnt_context_reset_status(pvVar4);
    *(undefined4 *)((long)pvVar4 + 100) = 0xffffffff;
    *(undefined4 *)((long)pvVar4 + 0xf8) = 0xffffffff;
    *(undefined4 *)((long)pvVar4 + 0x108) = 0xffffffff;
    *(long *)((long)pvVar4 + 0x118) = (long)pvVar4 + 0xf8;
    *(uint *)((long)pvVar4 + 4) = (uint)(_Var2 != 0 || _Var2 != _Var3);
    param0 = _stderr;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      pcVar1 = "[RESTRICTED]";
      if (*(int *)((long)pvVar4 + 4) == 0) {
        pcVar1 = "";
      }
      FUN_0011d59c(pvVar4,"----> allocate %s",pcVar1);
    }
  }
  return pvVar4;
}

