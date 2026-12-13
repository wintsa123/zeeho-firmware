// 功能：功能未能确认；可见对 Json::Value::isNumeric、__assert_fail 的调用。
// rea decompile_all
// name: FUN_002f5454
// address: 0x2f5454
// body: available
// range: 0x2f5454-0x2f5457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002f5454(Value *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  Value VVar3;
  char cVar4;
  double dVar5;
  undefined1 *puStack_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  if (param_2 == 3) {
LAB_002f54b4:
    cVar4 = Json::Value::isNumeric(param_1);
    if (cVar4 == '\0') {
      return param_1[8] == (Value)0x5 || param_1[8] == (Value)0x0;
    }
    return true;
  }
  if (3 < param_2) {
    if (param_2 != 5) {
      if (param_2 < 5) {
        cVar4 = Json::Value::isNumeric(param_1);
        if (cVar4 == '\0') {
          return param_1[8] == (Value)0x0 || (byte)((char)param_1[8] - 4U) < 2;
        }
        return true;
      }
      if (param_2 == 6) {
        return param_1[8] == (Value)0x0 || param_1[8] == (Value)0x6;
      }
      if (param_2 != 7) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false","src/json_value.cpp",0x38b,
                      "bool Json::Value::isConvertibleTo(Json::ValueType) const");
      }
      return param_1[8] == (Value)0x0 || param_1[8] == (Value)0x7;
    }
    goto LAB_002f54b4;
  }
  if (param_2 == 1) {
    cVar4 = Json::Value::isInt(param_1);
    if (cVar4 != '\0') {
      return true;
    }
    VVar3 = param_1[8];
    if (VVar3 == (Value)0x3) {
      if ((-2147483648.0 <= *(double *)param_1) && (*(double *)param_1 <= 2147483647.0)) {
        return true;
      }
      goto LAB_002f55c0;
    }
  }
  else {
    if (param_2 < 2) {
      cVar4 = Json::Value::isNumeric(param_1);
      if ((cVar4 != '\0') && (dVar5 = (double)Json::Value::asDouble(param_1), dVar5 == 0.0)) {
        return true;
      }
      VVar3 = param_1[8];
      if (VVar3 == (Value)0x5) {
        if (*param_1 == (Value)0x0) {
          return true;
        }
        return false;
      }
      bVar1 = false;
      if (VVar3 == (Value)0x4) {
        Json::Value::asString_abi_cxx11_();
        if (lStack_18 == 0) {
          bVar2 = true;
          goto LAB_002f5560;
        }
        VVar3 = param_1[8];
        bVar1 = true;
      }
      if (VVar3 == (Value)0x6) {
        bVar2 = true;
        if (*(long *)(*(long *)param_1 + 0x28) != 0) goto LAB_002f564c;
      }
      else if (VVar3 == (Value)0x7) {
        bVar2 = *(long *)(*(long *)param_1 + 0x28) == 0;
      }
      else {
LAB_002f564c:
        bVar2 = VVar3 == (Value)0x0;
      }
      if (!bVar1) {
        return bVar2;
      }
LAB_002f5560:
      if (puStack_20 == auStack_10) {
        return bVar2;
      }
      operator_delete(puStack_20);
      return bVar2;
    }
    cVar4 = Json::Value::isUInt(param_1);
    if (cVar4 != '\0') {
      return true;
    }
    VVar3 = param_1[8];
    if (VVar3 == (Value)0x3) {
      if ((0.0 <= *(double *)param_1) && (*(double *)param_1 <= 4294967295.0)) {
        return true;
      }
      goto LAB_002f55c0;
    }
  }
  if (VVar3 == (Value)0x5) {
    return true;
  }
LAB_002f55c0:
  return VVar3 == (Value)0x0;
}

