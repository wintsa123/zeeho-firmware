// 功能：Value：判断是否为 ConvertibleTo。
// rea decompile_all
// name: Json::Value::isConvertibleTo
// address: 0x11a0fc
// body: available
// range: 0x11a0fc-0x11a2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::isConvertibleTo(Json::ValueType) const */

bool __thiscall Json::Value::isConvertibleTo(Value *this,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  Value VVar4;
  Value VVar5;
  double dVar6;
  double dVar7;
  long local_18;
  
  switch(param_2) {
  case 0:
    cVar3 = isNumeric();
    if ((cVar3 != '\0') && (dVar7 = (double)asDouble(this), dVar7 == 0.0)) {
      return true;
    }
    if (this[8] == (Value)0x5) {
      if (*this == (Value)0x0) {
        return true;
      }
LAB_0011a150:
      bVar1 = false;
    }
    else {
      if (this[8] != (Value)0x4) goto LAB_0011a150;
      asString_abi_cxx11_();
      if (local_18 == 0) {
        bVar2 = true;
        goto LAB_0011a1e8;
      }
      bVar1 = true;
    }
    VVar5 = this[8];
    if (VVar5 == (Value)0x6) {
      if (*(long *)(*(long *)this + 0x28) != 0) goto LAB_0011a1a8;
      bVar2 = true;
    }
    else if (VVar5 == (Value)0x7) {
      bVar2 = *(long *)(*(long *)this + 0x28) == 0;
    }
    else {
LAB_0011a1a8:
      bVar2 = VVar5 == (Value)0x0;
    }
    if (!bVar1) {
      return bVar2;
    }
LAB_0011a1e8:
    std::__cxx11::string::_M_dispose();
    return bVar2;
  case 1:
    cVar3 = isInt(this);
    if (cVar3 != '\0') {
      return true;
    }
    VVar4 = this[8];
    if (VVar4 == (Value)0x3) {
      dVar7 = *(double *)this;
      VVar5 = VVar4;
      if (dVar7 < -2147483648.0) goto LAB_0011a23c;
      dVar6 = 2147483647.0;
      VVar4 = (Value)0x3;
LAB_0011a22c:
      VVar5 = VVar4;
      if (dVar7 <= dVar6) {
        return true;
      }
      goto LAB_0011a23c;
    }
    break;
  case 2:
    cVar3 = isUInt(this);
    if (cVar3 != '\0') {
      return true;
    }
    VVar4 = this[8];
    if (VVar4 == (Value)0x3) {
      dVar7 = *(double *)this;
      VVar5 = (Value)0x3;
      if (dVar7 < 0.0) goto LAB_0011a23c;
      dVar6 = 4294967295.0;
      goto LAB_0011a22c;
    }
    break;
  case 3:
  case 5:
    cVar3 = isNumeric();
    if (cVar3 != '\0') {
      return true;
    }
    VVar4 = this[8];
    break;
  case 4:
    cVar3 = isNumeric();
    if (cVar3 != '\0') {
      return true;
    }
    VVar5 = this[8];
    if ((byte)((char)this[8] - 4U) < 2) {
      return true;
    }
    goto LAB_0011a23c;
  case 6:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x6;
    goto LAB_0011a2cc;
  case 7:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x7;
LAB_0011a2cc:
    if (VVar5 == (Value)0x0) {
      bVar2 = true;
    }
    return bVar2;
  default:
    return false;
  }
  VVar5 = VVar4;
  if (VVar4 == (Value)0x5) {
    return true;
  }
LAB_0011a23c:
  return VVar5 == (Value)0x0;
}

