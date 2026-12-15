// 功能：Value：判断是否为 ConvertibleTo。
// rea decompile_all
// name: Json::Value::isConvertibleTo
// address: 0x18a3b0
// body: available
// range: 0x18a3b0-0x18a623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::isConvertibleTo(Json::ValueType) const */

bool __thiscall Json::Value::isConvertibleTo(Value *this,uint param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  double dVar5;
  undefined1 *local_20;
  long local_18;
  undefined1 auStack_10 [16];
  
  if (param_2 == 3) {
LAB_0018a454:
    cVar3 = isNumeric();
    if (cVar3 != '\0') {
      return true;
    }
  }
  else {
    if (3 < param_2) {
      if (param_2 != 5) {
        if (param_2 < 5) {
          cVar3 = isNumeric();
          if (cVar3 != '\0') {
            return true;
          }
          iVar4 = type(this);
          if (iVar4 == 5) {
            return true;
          }
          iVar4 = type(this);
          if (iVar4 == 4) {
            return true;
          }
        }
        else if (param_2 == 6) {
          iVar4 = type(this);
          if (iVar4 == 6) {
            return true;
          }
        }
        else {
          if (param_2 != 7) {
            return false;
          }
          iVar4 = type(this);
          if (iVar4 == 7) {
            return true;
          }
        }
        goto LAB_0018a3f4;
      }
      goto LAB_0018a454;
    }
    if (param_2 == 1) {
      cVar3 = isInt(this);
      if (cVar3 != '\0') {
        return true;
      }
      iVar4 = type(this);
      if (((iVar4 == 3) && (-2147483648.0 <= *(double *)this)) && (*(double *)this <= 2147483647.0))
      {
        return true;
      }
    }
    else {
      if (param_2 < 2) {
        cVar3 = isNumeric();
        if ((cVar3 != '\0') && (dVar5 = (double)asDouble(this), dVar5 == 0.0)) {
          return true;
        }
        iVar4 = type(this);
        if ((iVar4 == 5) && (*this == (Value)0x0)) {
          return true;
        }
        bVar1 = false;
        iVar4 = type(this);
        if (iVar4 == 4) {
          asString_abi_cxx11_();
          if (local_18 == 0) {
            bVar2 = true;
            goto LAB_0018a544;
          }
          bVar1 = true;
        }
                    /* try { // try from 0018a4f8 to 0018a533 has its CatchHandler @ 0018a624 */
        iVar4 = type(this);
        if (((iVar4 == 6) && (*(long *)(*(long *)this + 0x28) == 0)) ||
           ((iVar4 = type(this), iVar4 == 7 && (*(long *)(*(long *)this + 0x28) == 0)))) {
          bVar2 = true;
        }
        else {
          iVar4 = type(this);
          bVar2 = iVar4 == 0;
        }
        if (!bVar1) {
          return bVar2;
        }
LAB_0018a544:
        if (local_20 == auStack_10) {
          return bVar2;
        }
        operator_delete(local_20);
        return bVar2;
      }
      cVar3 = isUInt(this);
      if (cVar3 != '\0') {
        return true;
      }
      iVar4 = type(this);
      if (((iVar4 == 3) && (0.0 <= *(double *)this)) && (*(double *)this <= 4294967295.0)) {
        return true;
      }
    }
  }
  iVar4 = type(this);
  if (iVar4 == 5) {
    return true;
  }
LAB_0018a3f4:
  iVar4 = type(this);
  return iVar4 == 0;
}

