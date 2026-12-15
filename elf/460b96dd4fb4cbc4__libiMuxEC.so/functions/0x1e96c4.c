// 功能：功能未能确认；可见对 Json::Value::size、Json::Value::isArray 的调用。
// rea decompile_all
// name: FUN_001e96c4
// address: 0x1e96c4
// body: available
// range: 0x1e96c4-0x1e96c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e96c4(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
                 Value *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> vVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  Value *pVVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  
  uVar9 = Json::Value::size(param_2);
  puVar3 = *(undefined8 **)param_1;
  puVar4 = *(undefined8 **)(param_1 + 8);
  bVar6 = *(uint *)(param_1 + 0x40) <= uVar9 * 3;
  if (puVar3 != puVar4) {
    puVar13 = puVar3;
    do {
      puVar2 = puVar13 + 4;
      if ((undefined8 *)*puVar13 != puVar13 + 2) {
        operator_delete((undefined8 *)*puVar13);
      }
      puVar13 = puVar2;
    } while (puVar4 != puVar2);
  }
  *(undefined8 **)(param_1 + 8) = puVar3;
  if (uVar9 != 0 && !bVar6) {
    uVar12 = 0;
    do {
      pVVar11 = (Value *)Json::Value::operator[](param_2,uVar12);
      cVar7 = Json::Value::isArray(pVVar11);
      if (cVar7 == '\0') {
        cVar7 = Json::Value::isObject(pVVar11);
        bVar6 = false;
        if (cVar7 != '\0') goto LAB_001e977c;
      }
      else {
LAB_001e977c:
        iVar10 = Json::Value::size(pVVar11);
        bVar6 = iVar10 != 0;
      }
      uVar12 = uVar12 + 1;
    } while ((!bVar6 && uVar12 <= uVar9) && (bVar6 || uVar9 != uVar12));
  }
  if (bVar6) {
    return true;
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
            (param_1,(ulong)uVar9);
  vVar5 = param_1[0x68];
  uVar12 = (uVar9 + 1) * 2;
  param_1[0x68] =
       (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>)((byte)vVar5 | 1);
  if (uVar9 == 0) {
    param_1[0x68] =
         (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>)((byte)vVar5 & 0xfe);
    uVar12 = 2;
  }
  else {
    lVar14 = 0;
    cVar7 = '\0';
    do {
      pVVar11 = (Value *)Json::Value::operator[](param_2,(uint)lVar14);
      cVar8 = Json::StyledStreamWriter::hasCommentForValue((StyledStreamWriter *)param_1,pVVar11);
      if (cVar8 != '\0') {
        cVar7 = cVar8;
      }
      pVVar11 = (Value *)Json::Value::operator[](param_2,(uint)lVar14);
      Json::StyledStreamWriter::writeValue((StyledStreamWriter *)param_1,pVVar11);
      lVar1 = lVar14 * 0x20;
      lVar14 = lVar14 + 1;
      uVar12 = uVar12 + (int)*(undefined8 *)(*(long *)param_1 + lVar1 + 8);
    } while ((uint)lVar14 < uVar9);
    param_1[0x68] =
         (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>)
         ((byte)param_1[0x68] & 0xfe);
    if (cVar7 != '\0') {
      return true;
    }
  }
  return *(uint *)(param_1 + 0x40) <= uVar12;
}

