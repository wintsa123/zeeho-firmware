// 功能：功能未能确认；可见对 Json::Value::isNumeric、Json::Value::type 的调用。
// rea decompile_all
// name: FUN_0018a3ac
// address: 0x18a3ac
// body: available
// range: 0x18a3ac-0x18a3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0018a3ac(Value *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  double dVar5;
  undefined1 *puStack_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  if (param_2 == 3) {
LAB_0018a454:
    cVar3 = Json::Value::isNumeric();
    if (cVar3 != '\0') {
      return true;
    }
  }
  else {
    if (3 < param_2) {
      if (param_2 != 5) {
        if (param_2 < 5) {
          cVar3 = Json::Value::isNumeric();
          if (cVar3 != '\0') {
            return true;
          }
          iVar4 = Json::Value::type(param_1);
          if (iVar4 == 5) {
            return true;
          }
          iVar4 = Json::Value::type(param_1);
          if (iVar4 == 4) {
            return true;
          }
        }
        else if (param_2 == 6) {
          iVar4 = Json::Value::type(param_1);
          if (iVar4 == 6) {
            return true;
          }
        }
        else {
          if (param_2 != 7) {
            return false;
          }
          iVar4 = Json::Value::type(param_1);
          if (iVar4 == 7) {
            return true;
          }
        }
        goto LAB_0018a3f4;
      }
      goto LAB_0018a454;
    }
    if (param_2 == 1) {
      cVar3 = Json::Value::isInt(param_1);
      if (cVar3 != '\0') {
        return true;
      }
      iVar4 = Json::Value::type(param_1);
      if (((iVar4 == 3) && (-2147483648.0 <= *(double *)param_1)) &&
         (*(double *)param_1 <= 2147483647.0)) {
        return true;
      }
    }
    else {
      if (param_2 < 2) {
        cVar3 = Json::Value::isNumeric();
        if ((cVar3 != '\0') && (dVar5 = (double)Json::Value::asDouble(param_1), dVar5 == 0.0)) {
          return true;
        }
        iVar4 = Json::Value::type(param_1);
        if ((iVar4 == 5) && (*param_1 == (Value)0x0)) {
          return true;
        }
        bVar1 = false;
        iVar4 = Json::Value::type(param_1);
        if (iVar4 == 4) {
          Json::Value::asString_abi_cxx11_();
          if (lStack_18 == 0) {
            bVar2 = true;
            goto LAB_0018a544;
          }
          bVar1 = true;
        }
        iVar4 = Json::Value::type(param_1);
        if (((iVar4 == 6) && (*(long *)(*(long *)param_1 + 0x28) == 0)) ||
           ((iVar4 = Json::Value::type(param_1), iVar4 == 7 &&
            (*(long *)(*(long *)param_1 + 0x28) == 0)))) {
          bVar2 = true;
        }
        else {
          iVar4 = Json::Value::type(param_1);
          bVar2 = iVar4 == 0;
        }
        if (!bVar1) {
          return bVar2;
        }
LAB_0018a544:
        if (puStack_20 == auStack_10) {
          return bVar2;
        }
        operator_delete(puStack_20);
        return bVar2;
      }
      cVar3 = Json::Value::isUInt(param_1);
      if (cVar3 != '\0') {
        return true;
      }
      iVar4 = Json::Value::type(param_1);
      if (((iVar4 == 3) && (0.0 <= *(double *)param_1)) && (*(double *)param_1 <= 4294967295.0)) {
        return true;
      }
    }
  }
  iVar4 = Json::Value::type(param_1);
  if (iVar4 == 5) {
    return true;
  }
LAB_0018a3f4:
  iVar4 = Json::Value::type(param_1);
  return iVar4 == 0;
}

