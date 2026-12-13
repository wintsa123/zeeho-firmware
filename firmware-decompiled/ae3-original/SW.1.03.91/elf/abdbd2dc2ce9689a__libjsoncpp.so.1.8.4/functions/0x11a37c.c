// 功能：Value：设置 Comment。
// rea decompile_all
// name: Json::Value::setComment
// address: 0x11a37c
// body: available
// range: 0x11a37c-0x11a3cb inclusive
// range: 0x11a3fc-0x11a407 inclusive
// range: 0x11a414-0x11a457 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a454 to 0x10ff80 Json::Value::CommentInfo::setComment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::setComment(char const*, unsigned long, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,ulong param_2,int param_4)

{
  undefined8 *puVar1;
  
  if (*(long *)(this + 0x10) == 0) {
    puVar1 = operator_new__(0x20);
    *puVar1 = 3;
                    /* try { // try from 0011a3c4 to 0011a3c7 has its CatchHandler @ 0011a3cc */
    CommentInfo::CommentInfo((CommentInfo *)(puVar1 + 1));
                    /* try { // try from 0011a400 to 0011a403 has its CatchHandler @ 0011a408 */
    CommentInfo::CommentInfo((CommentInfo *)(puVar1 + 2));
                    /* try { // try from 0011a418 to 0011a41b has its CatchHandler @ 0011a458 */
    CommentInfo::CommentInfo((CommentInfo *)(puVar1 + 3));
    *(CommentInfo **)(this + 0x10) = (CommentInfo *)(puVar1 + 1);
  }
  if (param_2 != 0) {
    if (param_1[param_2 - 1] == '\n') {
      param_2 = param_2 - 1;
    }
  }
  CommentInfo::setComment
            ((CommentInfo *)(*(long *)(this + 0x10) + (long)param_4 * 8),param_1,param_2);
  return;
}

