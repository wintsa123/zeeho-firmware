// 功能：功能未能确认；可见对 valueToString_abi_cxx11_、strlen 的调用。
// rea decompile_all
// name: Json::Value::asString[abi:cxx11]
// address: 0x1df0a8
// body: available
// range: 0x1df0a8-0x1df287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df284 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::asString[abi:cxx11]() const */

void Json::Value::asString_abi_cxx11_(void)

{
  char *__s;
  byte bVar1;
  char cVar2;
  double *in_x0;
  undefined8 uVar3;
  long *in_x8;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  bVar1 = *(byte *)(in_x0 + 1);
  if (bVar1 == 2) {
    valueToString_abi_cxx11_((Json *)*in_x0,2);
    return;
  }
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      *in_x8 = (long)(in_x8 + 2);
      FUN_001ddc00();
      return;
    }
    if (bVar1 == 1) {
      valueToString_abi_cxx11_((Json *)*in_x0,1);
      return;
    }
  }
  else {
    if (bVar1 == 4) {
      if ((char *)*in_x0 == (char *)0x0) {
        *in_x8 = (long)(in_x8 + 2);
        FUN_001ddc00();
        return;
      }
      if ((*(byte *)((long)in_x0 + 9) & 1) == 0) {
        strlen((char *)*in_x0);
      }
      *in_x8 = (long)(in_x8 + 2);
      FUN_001ddc00();
      return;
    }
    if (bVar1 < 4) {
      valueToString_abi_cxx11_(*in_x0);
      return;
    }
    if (bVar1 == 5) {
      cVar2 = *(char *)in_x0;
      *in_x8 = (long)(in_x8 + 2);
      __s = "true";
      if (cVar2 == '\0') {
        __s = "false";
      }
      strlen(__s);
      FUN_001ddc00();
      return;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
                    /* try { // try from 001df240 to 001df253 has its CatchHandler @ 001df288 */
  std::operator<<(aoStack_178,"Type is not convertible to string");
  std::__cxx11::stringbuf::str();
                    /* try { // try from 001df258 to 001df25b has its CatchHandler @ 001df25c */
  uVar3 = throwLogicError((string *)local_198);
                    /* catch() { ... } // from try @ 001df258 with catch @ 001df25c */
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

