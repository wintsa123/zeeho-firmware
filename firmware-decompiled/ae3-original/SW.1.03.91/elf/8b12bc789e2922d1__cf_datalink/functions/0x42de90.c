// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042de90
// address: 0x42de90
// body: available
// range: 0x42de90-0x42df8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042de90(undefined8 param_1,locale *param_2,void *param_3,long param_4)

{
  size_t __n;
  ctype *pcVar1;
  collate *pcVar2;
  void *__dest;
  undefined1 *local_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  pcVar1 = std::use_facet<std::ctype<char>>(param_2);
  __dest = (void *)0x0;
  __n = param_4 - (long)param_3;
  if (__n != 0) {
    __dest = operator_new(__n);
  }
  if (__n != 0) {
    memcpy(__dest,param_3,__n);
  }
                    /* try { // try from 0042def8 to 0042df1f has its CatchHandler @ 0042dfbc */
  (**(code **)(*(long *)pcVar1 + 0x28))(pcVar1,__dest,(long)__dest + __n);
  pcVar2 = std::use_facet<std::__cxx11::collate<char>>(param_2);
  local_20 = auStack_10;
  FUN_0040bb60(&local_20,__dest,(long)__dest + __n);
                    /* try { // try from 0042df3c to 0042df3f has its CatchHandler @ 0042df8c */
  (**(code **)(*(long *)pcVar2 + 0x18))(param_1,pcVar2,local_20,local_20 + lStack_18);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  if (__dest != (void *)0x0) {
    operator_delete(__dest);
  }
  return param_1;
}

