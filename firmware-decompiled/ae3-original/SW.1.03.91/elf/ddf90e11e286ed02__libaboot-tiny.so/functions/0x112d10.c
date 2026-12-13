// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00112d10
// address: 0x112d10
// body: available
// range: 0x112d10-0x112e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00112d10(long param_1,void *param_2,ulong param_3)

{
  size_t __n;
  char local_19;
  void *local_18;
  uint local_c;
  long *local_8;
  
  local_8 = (long *)FUN_00123f7c(param_1);
  if (*local_8 == 0) {
    local_19 = (char)local_8[4];
  }
  else {
    local_c = FUN_0011ad0c(param_1,&local_19);
    if ((int)local_c < 0) {
      return (ulong)local_c;
    }
  }
  if (local_19 == '\0') {
    FUN_00124b84(*(undefined8 *)(param_1 + 0x38),1,"op_get_active_config_descriptor",
                 "device unconfigured");
    __n = 0xfffffffb;
  }
  else {
    local_c = FUN_00112eac(param_1,local_19,&local_18);
    if ((int)local_c < 0) {
      __n = (size_t)local_c;
    }
    else {
      __n = (long)(int)local_c;
      if (param_3 < (ulong)(long)(int)local_c) {
        __n = param_3;
      }
      memcpy(param_2,local_18,__n);
    }
  }
  return __n;
}

