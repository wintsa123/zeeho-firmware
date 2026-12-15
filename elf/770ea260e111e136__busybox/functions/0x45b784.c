// 功能：功能未能确认；可见对 regexec、regfree 的调用。
// rea decompile_all
// name: FUN_0045b784
// address: 0x45b784
// body: available
// range: 0x45b784-0x45b873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045b784(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  regmatch_t local_50;
  undefined8 local_48;
  regex_t local_40;
  
  FUN_0045b6f4();
  FUN_0045b6f4(param_2);
  if (**(char **)(param_2 + 8) == '^') {
    FUN_00408420(
                "warning: \'%s\': using \'^\' as the first character\nof a basic regular expression is not portable; it is ignored"
                );
  }
  local_50.rm_so = 0;
  local_50.rm_eo = 0;
  local_48 = 0;
  local_40.buffer = (uchar *)0x0;
  local_40.allocated = 0;
  local_40.used = 0;
  local_40.syntax = 0;
  local_40.fastmap = (char *)0x0;
  local_40.translate = (uchar *)0x0;
  local_40.re_nsub = 0;
  local_40._56_8_ = 0;
  FUN_00486f50(&local_40,*(undefined8 *)(param_2 + 8),0);
  iVar1 = regexec(&local_40,*(char **)(param_1 + 8),2,&local_50,0);
  if ((iVar1 == 1) || (local_50.rm_so != 0)) {
    if (local_40.re_nsub == 0) {
      lVar3 = 0;
      goto LAB_0045b854;
    }
    puVar4 = &DAT_004abdba;
  }
  else {
    if ((local_40.re_nsub == 0) || ((int)local_48 < 0)) {
      lVar3 = (long)local_50.rm_eo;
LAB_0045b854:
      uVar2 = FUN_0045b72c(lVar3);
      goto LAB_0045b834;
    }
    *(undefined1 *)(*(long *)(param_1 + 8) + (long)local_48._4_4_) = 0;
    puVar4 = (undefined1 *)(*(long *)(param_1 + 8) + (long)(int)local_48);
  }
  uVar2 = FUN_0045b748(puVar4);
LAB_0045b834:
  regfree(&local_40);
  return uVar2;
}

