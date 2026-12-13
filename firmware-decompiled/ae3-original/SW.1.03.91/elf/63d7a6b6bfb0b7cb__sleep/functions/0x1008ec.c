// 功能：功能未能确认；可见对 uconvert、builtin_error 的调用。
// rea decompile_all
// name: sleep_builtin
// address: 0x1008ec
// body: available
// range: 0x1008ec-0x10099f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d97252715323963f477b6370bb3f9529c08647c3b1ed1f200a4e08f7f0b0ac35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sleep_builtin(long *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_10 [2];
  undefined4 local_8 [2];
  
  if (param_1 != (long *)0x0) {
    if (((((undefined8 *)param_1[1] != (undefined8 *)0x0) &&
         (pcVar2 = *(char **)param_1[1], *pcVar2 == '-')) && (pcVar2[2] == '\0')) &&
       (pcVar2[1] == '-')) {
      param_1 = (long *)*param_1;
    }
    if ((**(char **)param_1[1] != '-') && (*param_1 == 0)) {
      iVar1 = uconvert(*(char **)param_1[1],local_10,local_8);
      if (iVar1 == 0) {
        builtin_error("%s: bad sleep interval",*(undefined8 *)param_1[1]);
        return 1;
      }
      fsleep(local_10[0],local_8[0]);
      return 0;
    }
  }
  builtin_usage();
  return 0x102;
}

