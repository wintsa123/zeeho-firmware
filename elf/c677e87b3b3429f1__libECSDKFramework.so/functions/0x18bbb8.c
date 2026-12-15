// 功能：Value：设置 Comment。
// rea decompile_all
// name: Json::Value::setComment
// address: 0x18bbb8
// body: available
// range: 0x18bbb8-0x18bca7 inclusive
// range: 0x18bccc-0x18bd2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18bd28 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::setComment(std::__cxx11::string, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,long param_2,ulong param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  long *local_178;
  long local_170;
  long local_168;
  long lStack_160;
  
  auVar6._8_8_ = param_2;
  auVar6._0_8_ = this;
  lVar4 = *(long *)(param_2 + 8);
  if (lVar4 != 0) goto LAB_0018bbec;
  do {
    FUN_00187bd8((string *)&local_178,"assert json failed");
                    /* try { // try from 0018bbe8 to 0018bbeb has its CatchHandler @ 0018bca8 */
    auVar6 = throwLogicError((string *)&local_178);
LAB_0018bbec:
    plVar2 = auVar6._8_8_;
    uVar5 = param_3 & 0xffffffff;
    plVar3 = (long *)*plVar2;
    if (*(char *)((long)plVar3 + (lVar4 - 1U)) != '\n') goto LAB_0018bc0c;
    param_3 = 1;
    std::__cxx11::string::_M_erase((ulong)plVar2,lVar4 - 1U);
    lVar4 = plVar2[1];
  } while (lVar4 == 0);
  plVar3 = (long *)*plVar2;
LAB_0018bc0c:
  if ((char)*plVar3 != '/' && (char)*plVar3 != '\0') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_178,0x10);
                    /* try { // try from 0018bce4 to 0018bcf7 has its CatchHandler @ 0018bd2c */
    std::operator<<((ostream *)&local_178,"in Json::Value::setComment(): Comments must start with /"
                   );
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018bcfc to 0018bcff has its CatchHandler @ 0018bd00 */
    uVar1 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 0018bcfc with catch @ 0018bd00 */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar1);
  }
  local_178 = &local_168;
  if (plVar3 == plVar2 + 2) {
    local_168 = plVar2[2];
    lStack_160 = plVar2[3];
  }
  else {
    local_168 = plVar2[2];
    local_178 = plVar3;
  }
  *plVar2 = (long)(plVar2 + 2);
  plVar2[1] = 0;
  *(undefined1 *)(plVar2 + 2) = 0;
  local_170 = lVar4;
                    /* try { // try from 0018bc58 to 0018bc5b has its CatchHandler @ 0018bd34 */
  Comments::set((Comments *)(auVar6._0_8_ + 0x10),uVar5,(ostream *)&local_178);
  if (local_178 != &local_168) {
    operator_delete(local_178);
  }
  return;
}

