// 功能：功能未能确认；可见对 Json::Value::size、Json::BuiltStyledStreamWriter::pushValue 的调用。
// rea decompile_all
// name: FUN_001935c4
// address: 0x1935c4
// body: available
// range: 0x1935c4-0x1935c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001935c4(BuiltStyledStreamWriter *param_1,Value *param_2)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  ostream *poVar4;
  char *pcVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined2 *puStack_20;
  undefined8 uStack_18;
  undefined2 uStack_10;
  undefined1 uStack_e;
  
  iVar2 = Json::Value::size(param_2);
  if (iVar2 == 0) {
    puStack_20 = &uStack_10;
    uStack_18 = 2;
    uStack_e = 0;
    uStack_10 = 0x5d5b;
    Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
      return;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x70) != 2) &&
       (cVar1 = Json::BuiltStyledStreamWriter::isMultilineArray(param_1,param_2), cVar1 == '\0')) {
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),"[",1);
      if (*(long *)(param_1 + 0x58) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8)," ",1);
      }
      lVar9 = 0;
      iVar8 = 0;
      while( true ) {
        iVar8 = iVar8 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(param_1 + 8),*(char **)(*(long *)(param_1 + 0x10) + lVar9),
                   *(long *)(*(long *)(param_1 + 0x10) + lVar9 + 8));
        poVar4 = *(ostream **)(param_1 + 8);
        if (iVar2 == iVar8) break;
        if (*(long *)(param_1 + 0x58) == 0) {
          pcVar5 = ",";
          lVar6 = 1;
        }
        else {
          pcVar5 = ", ";
          lVar6 = 2;
        }
        lVar9 = lVar9 + 0x20;
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,pcVar5,lVar6);
      }
      if (*(long *)(param_1 + 0x58) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(poVar4," ",1);
        poVar4 = *(ostream **)(param_1 + 8);
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"]",1);
      return;
    }
    puStack_20 = &uStack_10;
    uStack_18 = 1;
    uStack_10 = 0x5b;
    Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)&puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    Json::BuiltStyledStreamWriter::indent(param_1);
    lVar9 = 0;
    if (*(long *)(param_1 + 0x18) == *(long *)(param_1 + 0x10)) {
      uVar7 = 0;
      while( true ) {
        pVVar3 = (Value *)Json::Value::operator[](param_2,uVar7);
        Json::BuiltStyledStreamWriter::writeCommentBeforeValue(param_1,pVVar3);
        if (((byte)param_1[0xd8] >> 1 & 1) == 0) {
          Json::BuiltStyledStreamWriter::writeIndent(param_1);
          param_1[0xd8] = (BuiltStyledStreamWriter)((byte)param_1[0xd8] | 2);
          Json::BuiltStyledStreamWriter::writeValue(param_1,pVVar3);
          param_1[0xd8] = (BuiltStyledStreamWriter)((byte)param_1[0xd8] & 0xfd);
        }
        else {
          param_1[0xd8] = (BuiltStyledStreamWriter)((byte)param_1[0xd8] | 2);
          Json::BuiltStyledStreamWriter::writeValue(param_1,pVVar3);
          param_1[0xd8] = (BuiltStyledStreamWriter)((byte)param_1[0xd8] & 0xfd);
        }
        if (iVar2 == uVar7 + 1) break;
        uVar7 = uVar7 + 1;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),",",1);
        Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar3);
      }
    }
    else {
      while( true ) {
        pVVar3 = (Value *)Json::Value::operator[](param_2,(uint)lVar9);
        Json::BuiltStyledStreamWriter::writeCommentBeforeValue(param_1,pVVar3);
        lVar6 = lVar9 * 0x20;
        lVar9 = lVar9 + 1;
        Json::BuiltStyledStreamWriter::writeWithIndent
                  (param_1,(string *)(*(long *)(param_1 + 0x10) + lVar6));
        if (iVar2 == (int)lVar9) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),",",1);
        Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar3);
      }
    }
    Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar3);
    Json::BuiltStyledStreamWriter::unindent(param_1);
    puStack_20 = &uStack_10;
    uStack_18 = 1;
    uStack_10 = 0x5d;
    Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)&puStack_20);
    if (puStack_20 == &uStack_10) {
      return;
    }
    operator_delete(puStack_20);
  }
  return;
}

