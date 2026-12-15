// 功能：功能未能确认；可见对 Json::Value::size、Json::BuiltStyledStreamWriter::pushValue 的调用。
// rea decompile_all
// name: FUN_002fcec4
// address: 0x2fcec4
// body: available
// range: 0x2fcec4-0x2fcec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fcec4(BuiltStyledStreamWriter *param_1,Value *param_2)

{
  char cVar1;
  uint uVar2;
  ostream *poVar3;
  Value *pVVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  uVar2 = Json::Value::size(param_2);
  if (uVar2 == 0) {
    apuStack_20[0] = auStack_10;
    FUN_002f9160((string *)apuStack_20,&DAT_0041fb68,&DAT_0041fb6a);
    Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
      return;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x70) != 2) &&
       (cVar1 = Json::BuiltStyledStreamWriter::isMultineArray(param_1,param_2), cVar1 == '\0')) {
      if (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 5 != (ulong)uVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size","src/json_writer.cpp",0x3ed,
                      "void Json::BuiltStyledStreamWriter::writeArrayValue(const Json::Value&)");
      }
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),"[",1);
      if (*(long *)(param_1 + 0x58) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8)," ",1);
      }
      lVar7 = 0;
      uVar9 = 0;
      while( true ) {
        uVar9 = uVar9 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(param_1 + 8),*(char **)(*(long *)(param_1 + 0x10) + lVar7),
                   *(long *)(*(long *)(param_1 + 0x10) + lVar7 + 8));
        poVar3 = *(ostream **)(param_1 + 8);
        if (uVar2 == uVar9) break;
        if (*(long *)(param_1 + 0x58) == 0) {
          pcVar5 = ",";
          lVar6 = 1;
        }
        else {
          pcVar5 = ", ";
          lVar6 = 2;
        }
        lVar7 = lVar7 + 0x20;
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,pcVar5,lVar6);
      }
      if (*(long *)(param_1 + 0x58) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," ",1);
        poVar3 = *(ostream **)(param_1 + 8);
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"]",1);
      return;
    }
    apuStack_20[0] = auStack_10;
    FUN_002f9160((string *)apuStack_20,&DAT_00423f48,&DAT_00423f49);
    Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)apuStack_20);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    Json::BuiltStyledStreamWriter::indent(param_1);
    lVar8 = 0;
    lVar7 = *(long *)(param_1 + 0x10);
    lVar6 = *(long *)(param_1 + 0x18);
    while( true ) {
      pVVar4 = (Value *)Json::Value::operator[](param_2,(uint)lVar8);
      Json::BuiltStyledStreamWriter::writeCommentBeforeValue(param_1,pVVar4);
      if (lVar6 == lVar7) {
        if (((byte)param_1[0xd8] >> 1 & 1) == 0) {
          Json::BuiltStyledStreamWriter::writeIndent(param_1);
        }
        param_1[0xd8] = (BuiltStyledStreamWriter)((byte)param_1[0xd8] | 2);
        Json::BuiltStyledStreamWriter::writeValue(param_1,pVVar4);
        param_1[0xd8] = (BuiltStyledStreamWriter)((byte)param_1[0xd8] & 0xfd);
      }
      else {
        Json::BuiltStyledStreamWriter::writeWithIndent
                  (param_1,(string *)(*(long *)(param_1 + 0x10) + lVar8 * 0x20));
      }
      if (uVar2 == (uint)lVar8 + 1) break;
      lVar8 = lVar8 + 1;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),",",1);
      Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar4);
    }
    Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar4);
    Json::BuiltStyledStreamWriter::unindent(param_1);
    apuStack_20[0] = auStack_10;
    FUN_002f9160((string *)apuStack_20,&DAT_0042a030,&DAT_0042a031);
    Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)apuStack_20);
    if (apuStack_20[0] == auStack_10) {
      return;
    }
    operator_delete(apuStack_20[0]);
  }
  return;
}

