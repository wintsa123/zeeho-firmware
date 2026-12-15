// 功能：CommentInfo：设置 Comment。
// rea decompile_all
// name: Json::Value::CommentInfo::setComment
// address: 0x1de208
// body: available
// range: 0x1de208-0x1de353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de2d0 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::CommentInfo::setComment(char const*, unsigned long) */

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1,ulong param_2)

{
  void *__dest;
  undefined8 uVar1;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  undefined1 *local_178 [2];
  undefined1 auStack_168 [360];
  
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    *(undefined8 *)this = 0;
  }
  if (param_1 == (char *)0x0) {
    FUN_001ddce0((string *)local_178,"assert json failed");
                    /* try { // try from 001de2ac to 001de2af has its CatchHandler @ 001de2b0 */
    uVar1 = throwLogicError((string *)local_178);
  }
  else {
    if (*param_1 != '/' && *param_1 != '\0') {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 001de310 to 001de323 has its CatchHandler @ 001de354 */
      std::operator<<((ostream *)local_178,
                      "in Json::Value::setComment(): Comments must start with /");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 001de328 to 001de32b has its CatchHandler @ 001de32c */
      uVar1 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001de328 with catch @ 001de32c */
      if (local_198[0] != auStack_188) {
        operator_delete(local_198[0]);
      }
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
      goto LAB_001de2cc;
    }
    if (0x7ffffffe < param_2) {
      param_2 = 0x7ffffffe;
    }
    __dest = malloc(param_2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      *(undefined1 *)((long)__dest + param_2) = 0;
      *(void **)this = __dest;
      return;
    }
    FUN_001ddce0((string *)local_178,
                 "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer");
                    /* try { // try from 001de2ec to 001de2ef has its CatchHandler @ 001de2f0 */
    uVar1 = throwRuntimeError((string *)local_178);
                    /* catch() { ... } // from try @ 001de2ec with catch @ 001de2f0 */
  }
                    /* catch() { ... } // from try @ 001de2ac with catch @ 001de2b0 */
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
LAB_001de2cc:
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}

