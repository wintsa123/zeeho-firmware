// 功能：Value：移除 Member。
// rea decompile_all
// name: Json::Value::removeMember
// address: 0x2f7010
// body: available
// range: 0x2f7010-0x2f712b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f7128 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::removeMember(char const*) */

void Json::Value::removeMember(char *param_1)

{
  char cVar1;
  size_t sVar2;
  Value *pVVar3;
  undefined8 uVar4;
  char *in_x1;
  Value *in_x8;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  Value aVStack_178 [376];
  
  cVar1 = param_1[8];
  if (cVar1 != '\0' && cVar1 != '\a') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
                    /* try { // try from 002f70e4 to 002f70f7 has its CatchHandler @ 002f712c */
    std::operator<<((ostream *)aVStack_178,"in Json::Value::removeMember(): requires objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 002f70fc to 002f70ff has its CatchHandler @ 002f7100 */
    uVar4 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 002f70fc with catch @ 002f7100 */
    if (local_198[0] != auStack_188) {
      operator_delete(local_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (cVar1 == '\0') {
    pVVar3 = (Value *)nullSingleton();
    Value(in_x8,pVVar3);
    return;
  }
  Value(aVStack_178,0);
  sVar2 = strlen(in_x1);
                    /* try { // try from 002f706c to 002f707b has its CatchHandler @ 002f7134 */
  removeMember((Value *)param_1,in_x1,in_x1 + sVar2,aVStack_178);
  Value(in_x8,aVStack_178);
  ~Value(aVStack_178);
  return;
}

