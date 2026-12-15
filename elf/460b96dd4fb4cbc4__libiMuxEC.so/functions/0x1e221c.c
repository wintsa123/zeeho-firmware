// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: FUN_001e221c
// address: 0x1e221c
// body: available
// range: 0x1e221c-0x1e221f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Value * FUN_001e221c(Value *param_1,Value *param_2,char *param_3)

{
  Value VVar1;
  size_t sVar2;
  Value *pVVar3;
  undefined8 uVar4;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  Value aVStack_178 [376];
  
  VVar1 = param_2[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_178,0x10);
    std::operator<<((ostream *)aVStack_178,"in Json::Value::removeMember(): requires objectValue");
    std::__cxx11::stringbuf::str();
    uVar4 = Json::throwLogicError((string *)apuStack_198);
    if (apuStack_198[0] != auStack_188) {
      operator_delete(apuStack_198[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar4);
  }
  if (VVar1 == (Value)0x0) {
    pVVar3 = (Value *)Json::Value::nullSingleton();
    Json::Value::Value(param_1,pVVar3);
    return param_1;
  }
  Json::Value::Value(aVStack_178,0);
  sVar2 = strlen(param_3);
  Json::Value::removeMember(param_2,param_3,param_3 + sVar2,aVStack_178);
  Json::Value::Value(param_1,aVStack_178);
  Json::Value::~Value(aVStack_178);
  return param_1;
}

