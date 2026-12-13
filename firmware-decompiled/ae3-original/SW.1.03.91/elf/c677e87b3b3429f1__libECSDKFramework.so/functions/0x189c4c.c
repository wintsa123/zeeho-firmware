// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::isUInt 的调用。
// rea decompile_all
// name: FUN_00189c4c
// address: 0x189c4c
// body: available
// range: 0x189c4c-0x189c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00189c4c(Value *param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  uVar2 = Json::Value::type(param_1);
  if (uVar2 == 2) {
    cVar1 = Json::Value::isUInt(param_1);
    if (cVar1 != '\0') {
LAB_00189cac:
      return *(uint *)param_1;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
    std::operator<<(aoStack_178,"LargestUInt out of UInt range");
    std::__cxx11::stringbuf::str();
    Json::throwLogicError((string *)apuStack_198);
  }
  else if (uVar2 < 3) {
    if (uVar2 == 0) {
      return 0;
    }
    if (uVar2 == 1) {
      cVar1 = Json::Value::isUInt(param_1);
      if (cVar1 != '\0') goto LAB_00189cac;
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
      std::operator<<(aoStack_178,"LargestInt out of UInt range");
      std::__cxx11::stringbuf::str();
      uVar3 = Json::throwLogicError((string *)apuStack_198);
      goto LAB_00189d84;
    }
  }
  else {
    if (uVar2 == 3) {
      dVar4 = *(double *)param_1;
      if ((0.0 <= dVar4) && (dVar4 <= 4294967295.0)) {
        return (int)dVar4;
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
      std::operator<<(aoStack_178,"double out of UInt range");
      std::__cxx11::stringbuf::str();
      uVar3 = Json::throwLogicError((string *)apuStack_198);
      goto LAB_00189d84;
    }
    if (uVar2 == 5) {
      return (uint)(byte)*param_1;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
  std::operator<<(aoStack_178,"Value is not convertible to UInt.");
  std::__cxx11::stringbuf::str();
  uVar3 = Json::throwLogicError((string *)apuStack_198);
LAB_00189d84:
  if (apuStack_198[0] != auStack_188) {
    operator_delete(apuStack_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}

