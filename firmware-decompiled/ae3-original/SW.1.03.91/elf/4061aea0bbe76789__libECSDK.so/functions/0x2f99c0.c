// 功能：StyledWriter：写入 CommentBeforeValue。
// rea decompile_all
// name: Json::StyledWriter::writeCommentBeforeValue
// address: 0x2f99c0
// body: available
// range: 0x2f99c0-0x2f9b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f9b88 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f9b94 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  string *this_00;
  ulong uVar1;
  ulong uVar2;
  StyledWriter SVar3;
  char cVar4;
  StyledWriter *pSVar5;
  ulong uVar6;
  StyledWriter *pSVar7;
  StyledWriter *local_20;
  long lStack_18;
  StyledWriter aSStack_10 [16];
  
  cVar4 = Value::hasComment(param_1,0);
  if (cVar4 == '\0') {
    return;
  }
  this_00 = (string *)(this + 0x20);
  if (*(long *)(this + 0x28) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00,"\n",1);
  writeIndent(this);
  Value::getComment_abi_cxx11_(&local_20,param_1,0);
  if (lStack_18 != 0) {
    pSVar7 = local_20;
    do {
      pSVar5 = *(StyledWriter **)(this + 0x20);
      uVar2 = *(ulong *)(this + 0x28);
      uVar6 = 0xf;
      SVar3 = *pSVar7;
      uVar1 = uVar2 + 1;
      if (this + 0x30 != pSVar5) {
        uVar6 = *(ulong *)(this + 0x30);
      }
      if (uVar6 < uVar1) {
                    /* try { // try from 002f9ad0 to 002f9b23 has its CatchHandler @ 002f9b98 */
        std::__cxx11::string::_M_mutate(this_00,uVar2,0,(char *)0x0,1);
        pSVar5 = *(StyledWriter **)(this + 0x20);
      }
      pSVar5[uVar2] = SVar3;
      *(ulong *)(this + 0x28) = uVar1;
      *(undefined1 *)(*(long *)(this + 0x20) + uVar1) = 0;
      pSVar5 = local_20 + lStack_18;
      if (*pSVar7 == (StyledWriter)0xa) {
        if (pSVar5 == pSVar7) {
          pSVar5 = pSVar7;
        }
        else if (pSVar7[1] == (StyledWriter)0x2f) {
          writeIndent(this);
          pSVar5 = local_20 + lStack_18;
        }
      }
      pSVar7 = pSVar7 + 1;
    } while (pSVar7 != pSVar5);
  }
  if (*(long *)(this + 0x28) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002f9b94 to 002f9b97 has its CatchHandler @ 002f9b98 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this_00,"\n",1);
  if (local_20 == aSStack_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

