// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_00187eec
// address: 0x187eec
// body: available
// range: 0x187eec-0x187eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00187eec(Exception *param_1,undefined8 *param_2)

{
  undefined1 *__src;
  ulong __n;
  ulong uStack_28;
  ulong *puStack_20;
  ulong uStack_18;
  ulong auStack_10 [2];
  
  puStack_20 = auStack_10;
  __src = (undefined1 *)*param_2;
  __n = param_2[1];
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_28 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      auStack_10[0] = CONCAT71(auStack_10[0]._1_7_,*__src);
      goto LAB_00187f44;
    }
    if (__n == 0) goto LAB_00187f44;
  }
  else {
    puStack_20 = (ulong *)std::__cxx11::string::_M_create((ulong *)&puStack_20,(ulong)&uStack_28);
    auStack_10[0] = uStack_28;
  }
  memcpy(puStack_20,__src,__n);
LAB_00187f44:
  *(undefined1 *)((long)puStack_20 + uStack_28) = 0;
  uStack_18 = uStack_28;
  Json::Exception::Exception(param_1,&puStack_20);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  *(undefined ***)param_1 = &PTR__RuntimeError_001cf3d0;
  return;
}

