// 功能：CZString：比较两个值的先后次序。
// rea decompile_all
// name: Json::Value::CZString::operator<
// address: 0x188510
// body: available
// range: 0x188510-0x1885e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1885e0 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator<(CZString *this,CZString *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (*(void **)this == (void *)0x0) {
    return *(uint *)(this + 8) < *(uint *)(param_1 + 8);
  }
  uVar2 = *(uint *)(param_1 + 8) >> 2;
  uVar3 = *(uint *)(this + 8) >> 2;
  uVar1 = uVar3;
  if (uVar2 < uVar3) {
    uVar1 = uVar2;
  }
  if (*(void **)param_1 == (void *)0x0) {
    FUN_00187bd8((string *)local_20,"assert json failed");
                    /* try { // try from 001885bc to 001885bf has its CatchHandler @ 001885c0 */
    uVar5 = throwLogicError((string *)local_20);
                    /* catch() { ... } // from try @ 001885bc with catch @ 001885c0 */
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  iVar4 = memcmp(*(void **)this,*(void **)param_1,(ulong)uVar1);
  bVar6 = true;
  if ((iVar4 < 0) || (bVar6 = false, iVar4 != 0)) {
    return bVar6;
  }
  return uVar3 < uVar2;
}

