// 功能：功能未能确认；可见对 Json::ValueIteratorBase::memberName、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_001887bc
// address: 0x1887bc
// body: available
// range: 0x1887bc-0x1887bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_001887bc(ulong *param_1,ValueIteratorBase *param_2)

{
  undefined1 *__src;
  ulong *__dest;
  ulong __n;
  char *pcStack_10;
  ulong uStack_8;
  
  __src = (undefined1 *)Json::ValueIteratorBase::memberName(param_2,&pcStack_10);
  __dest = param_1 + 2;
  if (__src == (undefined1 *)0x0) {
    *param_1 = (ulong)__dest;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  }
  *param_1 = (ulong)__dest;
  __n = (long)pcStack_10 - (long)__src;
  uStack_8 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = *__src;
      goto LAB_00188814;
    }
    if (__n == 0) goto LAB_00188814;
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(param_1,(ulong)&uStack_8);
    *param_1 = (ulong)__dest;
    param_1[2] = uStack_8;
  }
  memcpy(__dest,__src,__n);
  __dest = (ulong *)*param_1;
LAB_00188814:
  param_1[1] = uStack_8;
  *(undefined1 *)((long)__dest + uStack_8) = 0;
  return param_1;
}

