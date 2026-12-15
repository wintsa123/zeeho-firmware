// 功能：CZString：比较两个值是否相等。
// rea decompile_all
// name: Json::Value::CZString::operator==
// address: 0x118b0c
// body: available
// range: 0x118b0c-0x118ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118b78 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,CZString *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  string asStack_20 [32];
  
  if (*(void **)this == (void *)0x0) {
    return *(uint *)(this + 8) == *(uint *)(param_1 + 8);
  }
  uVar1 = *(uint *)(this + 8) >> 2;
  if (uVar1 != *(uint *)(param_1 + 8) >> 2) {
    return false;
  }
  if (*(void **)param_1 == (void *)0x0) {
    FUN_00118244(asStack_20,"assert json failed");
                    /* try { // try from 00118b64 to 00118b67 has its CatchHandler @ 00118b68 */
    uVar3 = throwLogicError(asStack_20);
                    /* catch() { ... } // from try @ 00118b64 with catch @ 00118b68 */
    std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar3);
  }
  iVar2 = memcmp(*(void **)this,*(void **)param_1,(ulong)uVar1);
  return iVar2 == 0;
}

