// 功能：功能未能确认；可见对 Json::Value::size、Json::Value::isArray 的调用。
// rea decompile_all
// name: FUN_0019563c
// address: 0x19563c
// body: available
// range: 0x19563c-0x19563f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0019563c(StyledWriter *param_1,Value *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  Value *pVVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  
  uVar8 = Json::Value::size(param_2);
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  bVar5 = *(uint *)(param_1 + 0x60) <= uVar8 * 3;
  if (puVar3 != puVar4) {
    puVar11 = puVar3;
    do {
      while( true ) {
        puVar2 = puVar11 + 4;
        if ((undefined8 *)*puVar11 == puVar11 + 2) break;
        operator_delete((undefined8 *)*puVar11);
        puVar11 = puVar2;
        if (puVar2 == puVar4) goto LAB_001956b4;
      }
      puVar11 = puVar2;
    } while (puVar4 != puVar2);
  }
LAB_001956b4:
  *(undefined8 **)(param_1 + 0x10) = puVar3;
  if (uVar8 != 0 && !(bool)bVar5) {
    uVar10 = 0;
    do {
      pVVar9 = (Value *)Json::Value::operator[](param_2,uVar10);
      cVar6 = Json::Value::isArray(pVVar9);
      if (cVar6 == '\0') {
        cVar6 = Json::Value::isObject(pVVar9);
        bVar5 = 0;
        if (cVar6 != '\0') goto LAB_001956f4;
      }
      else {
LAB_001956f4:
        bVar5 = Json::Value::empty(pVVar9);
        bVar5 = bVar5 ^ 1;
      }
      uVar10 = uVar10 + 1;
    } while ((bVar5 == 0 && uVar10 <= uVar8) && (bVar5 != 0 || uVar8 != uVar10));
  }
  if (bVar5 != 0) {
    return true;
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 8),
             (ulong)uVar8);
  param_1[0x68] = (StyledWriter)0x1;
  uVar10 = (uVar8 + 1) * 2;
  if (uVar8 == 0) {
    param_1[0x68] = (StyledWriter)0x0;
    uVar10 = 2;
  }
  else {
    lVar12 = 0;
    cVar6 = '\0';
    do {
      pVVar9 = (Value *)Json::Value::operator[](param_2,(uint)lVar12);
      cVar7 = Json::StyledWriter::hasCommentForValue(pVVar9);
      if (cVar7 != '\0') {
        cVar6 = cVar7;
      }
      pVVar9 = (Value *)Json::Value::operator[](param_2,(uint)lVar12);
      Json::StyledWriter::writeValue(param_1,pVVar9);
      lVar1 = lVar12 * 0x20;
      lVar12 = lVar12 + 1;
      uVar10 = uVar10 + (int)*(undefined8 *)(*(long *)(param_1 + 8) + lVar1 + 8);
    } while ((uint)lVar12 < uVar8);
    param_1[0x68] = (StyledWriter)0x0;
    if (cVar6 != '\0') {
      return true;
    }
  }
  return *(uint *)(param_1 + 0x60) <= uVar10;
}

