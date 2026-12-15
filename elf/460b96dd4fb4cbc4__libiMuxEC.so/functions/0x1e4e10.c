// 功能：StyledWriter：写入 CommentBeforeValue。
// rea decompile_all
// name: Json::StyledWriter::writeCommentBeforeValue
// address: 0x1e4e10
// body: available
// range: 0x1e4e10-0x1e4fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e4fd8 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e4fe4 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  ulong uVar2;
  ulong uVar3;
  StyledWriter SVar4;
  char cVar5;
  StyledWriter *pSVar6;
  ulong uVar7;
  StyledWriter *pSVar8;
  StyledWriter *local_20;
  long lStack_18;
  StyledWriter aSStack_10 [16];
  
  cVar5 = Value::hasComment(param_1,0);
  if (cVar5 == '\0') {
    return;
  }
  pSVar1 = this + 0x20;
  if (*(long *)(this + 0x28) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)pSVar1,0x2f08b0);
  writeIndent(this);
  Value::getComment_abi_cxx11_(&local_20,param_1,0);
  if (lStack_18 != 0) {
    pSVar8 = local_20;
    do {
      pSVar6 = *(StyledWriter **)(this + 0x20);
      uVar3 = *(ulong *)(this + 0x28);
      uVar7 = 0xf;
      SVar4 = *pSVar8;
      uVar2 = uVar3 + 1;
      if (this + 0x30 != pSVar6) {
        uVar7 = *(ulong *)(this + 0x30);
      }
      if (uVar7 < uVar2) {
                    /* try { // try from 001e4f20 to 001e4f73 has its CatchHandler @ 001e4fe8 */
        std::__cxx11::string::_M_mutate((ulong)pSVar1,uVar3,(char *)0x0,0);
        pSVar6 = *(StyledWriter **)(this + 0x20);
      }
      pSVar6[uVar3] = SVar4;
      *(ulong *)(this + 0x28) = uVar2;
      *(undefined1 *)(*(long *)(this + 0x20) + uVar2) = 0;
      pSVar6 = local_20 + lStack_18;
      if (*pSVar8 == (StyledWriter)0xa) {
        if (pSVar6 == pSVar8) {
          pSVar6 = pSVar8;
        }
        else if (pSVar8[1] == (StyledWriter)0x2f) {
          writeIndent(this);
          pSVar6 = local_20 + lStack_18;
        }
      }
      pSVar8 = pSVar8 + 1;
    } while (pSVar8 != pSVar6);
  }
  if (*(long *)(this + 0x28) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e4fe4 to 001e4fe7 has its CatchHandler @ 001e4fe8 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)pSVar1,0x2f08b0);
  if (local_20 == aSStack_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

