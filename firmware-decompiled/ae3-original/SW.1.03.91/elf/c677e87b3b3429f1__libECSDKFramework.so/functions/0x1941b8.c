// 功能：BuiltStyledStreamWriter：判断是否为 MultilineArray。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::isMultilineArray
// address: 0x1941b8
// body: available
// range: 0x1941b8-0x19436b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::isMultilineArray(Json::Value const&) */

bool __thiscall
Json::BuiltStyledStreamWriter::isMultilineArray(BuiltStyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  BuiltStyledStreamWriter BVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  Value *pVVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  
  uVar9 = Value::size(param_1);
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar4 = *(undefined8 **)(this + 0x18);
  bVar6 = *(uint *)(this + 0x48) <= uVar9 * 3;
  if (puVar3 != puVar4) {
    puVar12 = puVar3;
    do {
      while( true ) {
        puVar2 = puVar12 + 4;
        if ((undefined8 *)*puVar12 == puVar12 + 2) break;
        operator_delete((undefined8 *)*puVar12);
        puVar12 = puVar2;
        if (puVar2 == puVar4) goto LAB_0019422c;
      }
      puVar12 = puVar2;
    } while (puVar4 != puVar2);
  }
LAB_0019422c:
  *(undefined8 **)(this + 0x18) = puVar3;
  if (uVar9 != 0 && !(bool)bVar6) {
    uVar11 = 0;
    do {
      pVVar10 = (Value *)Value::operator[](param_1,uVar11);
      cVar7 = Value::isArray(pVVar10);
      if (cVar7 == '\0') {
        cVar7 = Value::isObject(pVVar10);
        bVar6 = 0;
        if (cVar7 != '\0') goto LAB_0019426c;
      }
      else {
LAB_0019426c:
        bVar6 = Value::empty(pVVar10);
        bVar6 = bVar6 ^ 1;
      }
      uVar11 = uVar11 + 1;
    } while ((bVar6 == 0 && uVar11 <= uVar9) && (bVar6 != 0 || uVar9 != uVar11));
  }
  if (bVar6 != 0) {
    return true;
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x10),
             (ulong)uVar9);
  BVar5 = this[0xd8];
  uVar11 = (uVar9 + 1) * 2;
  this[0xd8] = (BuiltStyledStreamWriter)((byte)BVar5 | 1);
  if (uVar9 == 0) {
    this[0xd8] = (BuiltStyledStreamWriter)((byte)BVar5 & 0xfe);
    uVar11 = 2;
  }
  else {
    lVar13 = 0;
    cVar7 = '\0';
    do {
      pVVar10 = (Value *)Value::operator[](param_1,(uint)lVar13);
      cVar8 = hasCommentForValue(pVVar10);
      if (cVar8 != '\0') {
        cVar7 = cVar8;
      }
      pVVar10 = (Value *)Value::operator[](param_1,(uint)lVar13);
      writeValue(this,pVVar10);
      lVar1 = lVar13 * 0x20;
      lVar13 = lVar13 + 1;
      uVar11 = uVar11 + (int)*(undefined8 *)(*(long *)(this + 0x10) + lVar1 + 8);
    } while ((uint)lVar13 < uVar9);
    this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xfe);
    if (cVar7 != '\0') {
      return true;
    }
  }
  return *(uint *)(this + 0x48) <= uVar11;
}

