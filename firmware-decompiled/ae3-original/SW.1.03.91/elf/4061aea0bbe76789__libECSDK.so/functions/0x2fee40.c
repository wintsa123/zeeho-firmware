// 功能：StyledWriter：判断是否为 MultineArray。
// rea decompile_all
// name: Json::StyledWriter::isMultineArray
// address: 0x2fee40
// body: available
// range: 0x2fee40-0x2fefdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledWriter::isMultineArray(StyledWriter *this,Value *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  Value *pVVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  
  uVar8 = Value::size(param_1);
  puVar3 = *(undefined8 **)(this + 8);
  puVar4 = *(undefined8 **)(this + 0x10);
  bVar5 = *(uint *)(this + 0x60) <= uVar8 * 3;
  if (puVar3 != puVar4) {
    puVar12 = puVar3;
    do {
      puVar2 = puVar12 + 4;
      if ((undefined8 *)*puVar12 != puVar12 + 2) {
        operator_delete((undefined8 *)*puVar12);
      }
      puVar12 = puVar2;
    } while (puVar4 != puVar2);
  }
  *(undefined8 **)(this + 0x10) = puVar3;
  if (uVar8 != 0 && !bVar5) {
    uVar11 = 0;
    do {
      pVVar10 = (Value *)Value::operator[](param_1,uVar11);
      cVar6 = Value::isArray(pVVar10);
      if (cVar6 == '\0') {
        cVar6 = Value::isObject(pVVar10);
        bVar5 = false;
        if (cVar6 != '\0') goto LAB_002feef4;
      }
      else {
LAB_002feef4:
        iVar9 = Value::size(pVVar10);
        bVar5 = iVar9 != 0;
      }
      uVar11 = uVar11 + 1;
    } while ((!bVar5 && uVar11 <= uVar8) && (bVar5 || uVar8 != uVar11));
  }
  if (bVar5) {
    return true;
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 8),
             (ulong)uVar8);
  this[0x68] = (StyledWriter)0x1;
  uVar11 = (uVar8 + 1) * 2;
  if (uVar8 == 0) {
    this[0x68] = (StyledWriter)0x0;
    uVar11 = 2;
  }
  else {
    lVar13 = 0;
    cVar6 = '\0';
    do {
      pVVar10 = (Value *)Value::operator[](param_1,(uint)lVar13);
      cVar7 = hasCommentForValue(this,pVVar10);
      if (cVar7 != '\0') {
        cVar6 = cVar7;
      }
      pVVar10 = (Value *)Value::operator[](param_1,(uint)lVar13);
      writeValue(this,pVVar10);
      lVar1 = lVar13 * 0x20;
      lVar13 = lVar13 + 1;
      uVar11 = uVar11 + (int)*(undefined8 *)(*(long *)(this + 8) + lVar1 + 8);
    } while ((uint)lVar13 < uVar8);
    this[0x68] = (StyledWriter)0x0;
    if (cVar6 != '\0') {
      return true;
    }
  }
  return *(uint *)(this + 0x60) <= uVar11;
}

