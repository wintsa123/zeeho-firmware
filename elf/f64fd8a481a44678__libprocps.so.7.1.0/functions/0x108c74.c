// 功能：功能未能确认；可见对 __libc_current_sigrtmin、strcpy 的调用。
// rea decompile_all
// name: signal_number_to_name
// address: 0x108c74
// body: available
// range: 0x108c74-0x108d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * signal_number_to_name(uint param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  param_1 = param_1 & 0x7f;
  uVar3 = 0x1e;
  do {
    uVar4 = uVar3 & 0xffffffff;
    if (uVar3 == 0xffffffffffffffff) {
      uVar1 = __libc_current_sigrtmin();
      if (uVar1 == param_1) {
        return "RTMIN";
      }
      if (param_1 == 0) {
        strcpy(&DAT_0011edf0,"0");
      }
      else {
        iVar2 = __libc_current_sigrtmin();
        sprintf(&DAT_0011edf0,"RTMIN+%d",param_1 - iVar2);
      }
      return &DAT_0011edf0;
    }
    uVar3 = uVar3 - 1;
  } while (*(uint *)(&UNK_0011d590 + uVar3 * 0x10) != param_1);
  return *(char **)((long)&PTR_DAT_0011d578 + (-(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4));
}

