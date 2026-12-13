// 功能：功能未能确认；可见对 sysconf_get_config_dir_abi_cxx11_、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_001b56bc
// address: 0x1b56bc
// body: available
// range: 0x1b56bc-0x1b56bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001b56bc(long *param_1,char *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  long *plVar4;
  ulong uVar5;
  undefined1 *puStack_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  sysconf_get_config_dir_abi_cxx11_();
  FUN_001b5618();
  *param_1 = (long)(param_1 + 2);
  FUN_001b4ea8(param_1,puStack_20,puStack_20 + lStack_18);
  uVar5 = 0xf;
  plVar4 = (long *)*param_1;
  uVar2 = param_1[1];
  uVar1 = uVar2 + 1;
  if (param_1 + 2 != plVar4) {
    uVar5 = param_1[2];
  }
  if (uVar5 < uVar1) {
    std::__cxx11::string::_M_mutate((ulong)param_1,uVar2,(char *)0x0,0);
    plVar4 = (long *)*param_1;
  }
  *(undefined1 *)((long)plVar4 + uVar2) = 0x2f;
  param_1[1] = uVar1;
  *(undefined1 *)(*param_1 + uVar1) = 0;
  sVar3 = strlen(param_2);
  if (0x7fffffffffffffffU - param_1[1] < sVar3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)param_1,(ulong)param_2);
  if (0x7fffffffffffffffU - param_1[1] < 6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)param_1,0x2e9d28);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  return param_1;
}

