// 功能：OurReader：添加 Comment。
// rea decompile_all
// name: Json::OurReader::addComment
// address: 0x17dd28
// body: available
// range: 0x17dd28-0x17de47 inclusive
// range: 0x17de80-0x17de8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17de88 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall Json::OurReader::addComment(OurReader *this,char *param_1,char *param_2,int param_4)

{
  undefined1 *__src;
  Value *pVVar1;
  ulong local_48;
  undefined1 *local_40;
  ulong uStack_38;
  undefined1 auStack_30 [16];
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  normalizeEOL_abi_cxx11_(param_1,param_2);
  __src = local_40;
  if (param_4 != 1) {
                    /* try { // try from 0017dd6c to 0017dd6f has its CatchHandler @ 0017de8c */
    std::__cxx11::string::_M_append((char *)(this + 0xf0),(ulong)local_40);
    goto LAB_0017dd70;
  }
  local_20 = local_10;
  pVVar1 = *(Value **)(this + 0xe0);
  if (local_40 + uStack_38 != (undefined1 *)0x0 && local_40 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0017de88 to 0017de8b has its CatchHandler @ 0017de8c */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_48 = uStack_38;
  if (uStack_38 < 0x10) {
    if (uStack_38 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,*local_40);
    }
    else if (uStack_38 != 0) goto LAB_0017de30;
  }
  else {
                    /* try { // try from 0017de20 to 0017de23 has its CatchHandler @ 0017de8c */
    local_20 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_48);
    local_10[0] = local_48;
LAB_0017de30:
    memcpy(local_20,__src,uStack_38);
  }
  *(undefined1 *)((long)local_20 + local_48) = 0;
  local_18 = local_48;
                    /* try { // try from 0017ddec to 0017ddef has its CatchHandler @ 0017de48 */
  Value::setComment(pVVar1,&local_20,1);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
LAB_0017dd70:
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  return;
}

