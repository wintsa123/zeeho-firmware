// 功能：Value：判断是否为 ConvertibleTo。
// rea decompile_all
// name: Json::Value::isConvertibleTo
// address: 0x1e0668
// body: available
// range: 0x1e0668-0x1e08fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e08f8 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::isConvertibleTo(Json::ValueType) const */

bool __thiscall Json::Value::isConvertibleTo(Value *this,uint param_2)

{
  bool bVar1;
  bool bVar2;
  Value VVar3;
  char cVar4;
  double dVar5;
  undefined1 *local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  if (param_2 == 3) {
LAB_001e06c4:
    cVar4 = isNumeric(this);
    if (cVar4 == '\0') {
      return this[8] == (Value)0x5 || this[8] == (Value)0x0;
    }
    return true;
  }
  if (3 < param_2) {
    if (param_2 != 5) {
      if (param_2 < 5) {
        cVar4 = isNumeric(this);
        if (cVar4 == '\0') {
          return this[8] == (Value)0x0 || (byte)((char)this[8] - 4U) < 2;
        }
        return true;
      }
      if (param_2 == 6) {
        return this[8] == (Value)0x0 || this[8] == (Value)0x6;
      }
      if (param_2 != 7) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false","src/json_value.cpp",0x38b,
                      "bool Json::Value::isConvertibleTo(Json::ValueType) const");
      }
      return this[8] == (Value)0x0 || this[8] == (Value)0x7;
    }
    goto LAB_001e06c4;
  }
  if (param_2 == 1) {
    cVar4 = isInt(this);
    if (cVar4 != '\0') {
      return true;
    }
    VVar3 = this[8];
    if (VVar3 == (Value)0x3) {
      if ((-2147483648.0 <= *(double *)this) && (*(double *)this <= 2147483647.0)) {
        return true;
      }
      goto LAB_001e07d0;
    }
  }
  else {
    if (param_2 < 2) {
      cVar4 = isNumeric(this);
      if ((cVar4 != '\0') && (dVar5 = (double)asDouble(this), dVar5 == 0.0)) {
        return true;
      }
      VVar3 = this[8];
      if (VVar3 == (Value)0x5) {
        if (*this == (Value)0x0) {
          return true;
        }
        return false;
      }
      bVar1 = false;
      if (VVar3 == (Value)0x4) {
        asString_abi_cxx11_();
        if (local_18 == 0) {
          bVar2 = true;
          goto LAB_001e0770;
        }
        VVar3 = this[8];
        bVar1 = true;
      }
      if (VVar3 == (Value)0x6) {
        bVar2 = true;
        if (*(long *)(*(long *)this + 0x28) != 0) goto LAB_001e085c;
      }
      else if (VVar3 == (Value)0x7) {
        bVar2 = *(long *)(*(long *)this + 0x28) == 0;
      }
      else {
LAB_001e085c:
        bVar2 = VVar3 == (Value)0x0;
      }
      if (!bVar1) {
        return bVar2;
      }
LAB_001e0770:
      if (local_20 == auStack_10) {
        return bVar2;
      }
      operator_delete(local_20);
      return bVar2;
    }
    cVar4 = isUInt(this);
    if (cVar4 != '\0') {
      return true;
    }
    VVar3 = this[8];
    if (VVar3 == (Value)0x3) {
      if ((0.0 <= *(double *)this) && (*(double *)this <= 4294967295.0)) {
        return true;
      }
      goto LAB_001e07d0;
    }
  }
  if (VVar3 == (Value)0x5) {
    return true;
  }
LAB_001e07d0:
  return VVar3 == (Value)0x0;
}

