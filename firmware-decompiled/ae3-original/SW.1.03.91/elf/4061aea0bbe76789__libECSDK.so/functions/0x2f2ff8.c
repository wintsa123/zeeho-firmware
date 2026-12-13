// 功能：CommentInfo：设置 Comment。
// rea decompile_all
// name: Json::Value::CommentInfo::setComment
// address: 0x2f2ff8
// body: available
// range: 0x2f2ff8-0x2f3143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f30c0 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
    FUN_002f2ad0((string *)local_178,"assert json failed");
                    /* try { // try from 002f309c to 002f309f has its CatchHandler @ 002f30a0 */
    uVar1 = throwLogicError((string *)local_178);
  }
  else {
    if (*param_1 != '/' && *param_1 != '\0') {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 002f3100 to 002f3113 has its CatchHandler @ 002f3144 */
      std::operator<<((ostream *)local_178,
                      "in Json::Value::setComment(): Comments must start with /");
      std::__cxx11::stringbuf::str();
                    /* try { // try from 002f3118 to 002f311b has its CatchHandler @ 002f311c */
      uVar1 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f3118 with catch @ 002f311c */
      if (local_198[0] != auStack_188) {
        operator_delete(local_198[0]);
      }
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
      goto LAB_002f30bc;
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
    FUN_002f2ad0((string *)local_178,
                 "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer");
                    /* try { // try from 002f30dc to 002f30df has its CatchHandler @ 002f30e0 */
    uVar1 = throwRuntimeError((string *)local_178);
                    /* catch() { ... } // from try @ 002f30dc with catch @ 002f30e0 */
  }
                    /* catch() { ... } // from try @ 002f309c with catch @ 002f30a0 */
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
LAB_002f30bc:
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}

