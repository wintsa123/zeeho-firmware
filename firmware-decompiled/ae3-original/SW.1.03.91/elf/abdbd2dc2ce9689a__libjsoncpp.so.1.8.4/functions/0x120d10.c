// 功能：BuiltStyledStreamWriter：判断是否为 MultilineArray。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::isMultilineArray
// address: 0x120d10
// body: available
// range: 0x120d10-0x120e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::isMultilineArray(Json::Value const&) */

bool __thiscall
Json::BuiltStyledStreamWriter::isMultilineArray(BuiltStyledStreamWriter *this,Value *param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  Value *pVVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  uVar8 = 0;
  uVar4 = Value::size(param_1);
  bVar1 = *(uint *)(this + 0x48) <= uVar4 * 3;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x10));
  do {
    bVar7 = (bool)(bVar1 | uVar4 <= uVar8);
    if (bVar7 != false) {
      if (bVar1 == false) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0x10),(ulong)uVar4);
        uVar8 = (uVar4 + 1) * 2;
        this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] | 1);
        cVar2 = '\0';
        for (lVar10 = 0; uVar9 = (uint)lVar10, uVar9 < uVar4; lVar10 = lVar10 + 1) {
          pVVar6 = (Value *)Value::operator[](param_1,uVar9);
          cVar3 = hasCommentForValue(pVVar6);
          if (cVar3 != '\0') {
            cVar2 = cVar3;
          }
          pVVar6 = (Value *)Value::operator[](param_1,uVar9);
          writeValue(this,pVVar6);
          uVar8 = uVar8 + (int)*(undefined8 *)(*(long *)(this + 0x10) + lVar10 * 0x20 + 8);
        }
        this[0xd8] = (BuiltStyledStreamWriter)((byte)this[0xd8] & 0xfe);
        if (cVar2 == '\0') {
          bVar7 = *(uint *)(this + 0x48) <= uVar8;
        }
      }
      return bVar7;
    }
    pVVar6 = (Value *)Value::operator[](param_1,uVar8);
    cVar2 = Value::isArray(pVVar6);
    if (cVar2 == '\0') {
      cVar2 = Value::isObject(pVVar6);
      bVar1 = false;
      if (cVar2 != '\0') goto LAB_00120d8c;
    }
    else {
LAB_00120d8c:
      iVar5 = Value::size(pVVar6);
      bVar1 = iVar5 != 0;
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

