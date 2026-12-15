// 功能：构造 Value 对象。
// rea decompile_all
// name: Json::Value::Value
// address: 0x1dfab8
// body: available
// range: 0x1dfab8-0x1dfc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dfba0 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1dfbe0 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::Value(char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1)

{
  size_t sVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  undefined1 *local_178 [2];
  undefined1 auStack_168 [360];
  
  initBasic(this,4,1);
  if (param_1 == (char *)0x0) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 001dfb5c to 001dfb6f has its CatchHandler @ 001dfc28 */
    std::operator<<((ostream *)local_178,"Null Value Passed to Value Constructor");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 001dfb74 to 001dfb77 has its CatchHandler @ 001dfb78 */
    uVar3 = throwLogicError((string *)local_198);
  }
  else {
    sVar1 = strlen(param_1);
    uVar4 = (uint)sVar1;
    if (uVar4 < 0x7ffffffb) {
      puVar2 = malloc((ulong)(uVar4 + 5));
      if (puVar2 != (uint *)0x0) {
        *puVar2 = uVar4;
        memcpy(puVar2 + 1,param_1,sVar1 & 0xffffffff);
        *(uint **)this = puVar2;
        *(undefined1 *)((long)puVar2 + (ulong)(uVar4 + 4)) = 0;
        return;
      }
      FUN_001ddce0((string *)local_178,
                   "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
                  );
                    /* try { // try from 001dfbbc to 001dfbbf has its CatchHandler @ 001dfbc0 */
      uVar3 = throwRuntimeError((string *)local_178);
                    /* catch() { ... } // from try @ 001dfbbc with catch @ 001dfbc0 */
      if (local_178[0] != auStack_168) {
        operator_delete(local_178[0]);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar3);
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
                    /* try { // try from 001dfc00 to 001dfc13 has its CatchHandler @ 001dfc20 */
    std::operator<<((ostream *)local_178,
                    "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing")
    ;
    std::__cxx11::stringbuf::str();
                    /* try { // try from 001dfc18 to 001dfc1b has its CatchHandler @ 001dfc1c */
    uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001dfc18 with catch @ 001dfc1c */
  }
                    /* catch() { ... } // from try @ 001dfb74 with catch @ 001dfb78 */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

