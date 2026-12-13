// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。
// rea decompile_all
// name: FUN_001e86dc
// address: 0x1e86dc
// body: available
// range: 0x1e86dc-0x1e86df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e86dc(BuiltStyledStreamWriter *param_1,Value *param_2)

{
  char cVar1;
  uint uVar2;
  Json *this;
  Value *pVVar3;
  bool extraout_w1;
  string *psVar4;
  undefined1 auVar5 [16];
  char *pcStack_40;
  string *psStack_38;
  string *psStack_30;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  uVar2 = Json::Value::type(param_2);
  if (uVar2 == 3) {
    Json::Value::asDouble(param_2);
    FUN_001e4690((string *)apuStack_20,(byte)param_1[0xd8] >> 2 & 1,*(undefined4 *)(param_1 + 0xdc))
    ;
    Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
  }
  else if (uVar2 < 4) {
    if (uVar2 == 1) {
      auVar5 = Json::Value::asLargestInt();
      Json::valueToString_abi_cxx11_(auVar5._0_8_,auVar5._8_8_);
      Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
    }
    else {
      if (uVar2 < 2) {
        Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)(param_1 + 0x98));
        return;
      }
      auVar5 = Json::Value::asLargestUInt();
      Json::valueToString_abi_cxx11_(auVar5._0_8_,auVar5._8_8_);
      Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
    }
  }
  else if (uVar2 == 5) {
    this = (Json *)Json::Value::asBool(param_2);
    Json::valueToString_abi_cxx11_(this,extraout_w1);
    Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
  }
  else {
    if (4 < uVar2) {
      if (uVar2 == 6) {
        Json::BuiltStyledStreamWriter::writeArrayValue(param_1,param_2);
        return;
      }
      if (uVar2 == 7) {
        Json::Value::getMemberNames_abi_cxx11_();
        if (psStack_30 == psStack_38) {
          apuStack_20[0] = auStack_10;
          FUN_001e45b0((string *)apuStack_20,&DAT_002edce8,&DAT_002edcea);
          Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
        }
        else {
          apuStack_20[0] = auStack_10;
          FUN_001e45b0((string *)apuStack_20,&DAT_002f2208,&DAT_002f2209);
          Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)apuStack_20);
          if (apuStack_20[0] != auStack_10) {
            operator_delete(apuStack_20[0]);
          }
          Json::BuiltStyledStreamWriter::indent(param_1);
          psVar4 = psStack_38;
          while( true ) {
            pVVar3 = (Value *)Json::Value::operator[](param_2,psVar4);
            Json::BuiltStyledStreamWriter::writeCommentBeforeValue(param_1,pVVar3);
            FUN_001e71d8((string *)apuStack_20,*(undefined8 *)psVar4,*(undefined4 *)(psVar4 + 8));
            Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)apuStack_20);
            if (apuStack_20[0] != auStack_10) {
              operator_delete(apuStack_20[0]);
            }
            std::__ostream_insert<char,std::char_traits<char>>
                      (*(ostream **)(param_1 + 8),*(char **)(param_1 + 0x78),
                       *(long *)(param_1 + 0x80));
            Json::BuiltStyledStreamWriter::writeValue(param_1,pVVar3);
            psVar4 = psVar4 + 0x20;
            if (psStack_30 == psVar4) break;
            std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),",",1);
            Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar3);
          }
          Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar3);
          Json::BuiltStyledStreamWriter::unindent(param_1);
          apuStack_20[0] = auStack_10;
          FUN_001e45b0((string *)apuStack_20,&DAT_002f2210,&DAT_002f2211);
          Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)apuStack_20);
        }
        if (apuStack_20[0] != auStack_10) {
          operator_delete(apuStack_20[0]);
        }
        psVar4 = psStack_38;
        if (psStack_38 != psStack_30) {
          do {
            if (*(string **)psVar4 != psVar4 + 0x10) {
              operator_delete(*(string **)psVar4);
            }
            psVar4 = psVar4 + 0x20;
          } while (psStack_30 != psVar4);
          psStack_30 = psStack_38;
        }
        if (psStack_30 != (string *)0x0) {
          operator_delete(psStack_30);
        }
      }
      return;
    }
    cVar1 = Json::Value::getString(param_2,&pcStack_40,(char **)&psStack_38);
    if (cVar1 == '\0') {
      apuStack_20[0] = auStack_10;
      FUN_001e45b0((string *)apuStack_20,"");
      Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
    }
    else {
      FUN_001e71d8((string *)apuStack_20,pcStack_40,(int)psStack_38 - (int)pcStack_40);
      Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)apuStack_20);
    }
  }
  if (apuStack_20[0] == auStack_10) {
    return;
  }
  operator_delete(apuStack_20[0]);
  return;
}

