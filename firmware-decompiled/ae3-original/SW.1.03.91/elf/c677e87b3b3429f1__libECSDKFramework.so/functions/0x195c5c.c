// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。
// rea decompile_all
// name: FUN_00195c5c
// address: 0x195c5c
// body: available
// range: 0x195c5c-0x195c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195c5c(StyledStreamWriter *param_1,Value *param_2)

{
  string *psVar1;
  char cVar2;
  uint uVar3;
  Json *this;
  Value *pVVar4;
  bool extraout_w1;
  char *extraout_x1;
  string *psVar5;
  undefined1 auVar6 [16];
  char *pcStack_40;
  string *psStack_38;
  string *psStack_30;
  undefined4 *puStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  uVar3 = Json::Value::type(param_2);
  if (uVar3 == 3) {
    Json::Value::asDouble(param_2);
    Json::valueToString_abi_cxx11_((Json *)&puStack_20,0x11,0);
    Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
  }
  else if (uVar3 < 4) {
    if (uVar3 == 1) {
      auVar6 = Json::Value::asLargestInt();
      Json::valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
      Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
    }
    else {
      if (1 < uVar3) {
        auVar6 = Json::Value::asLargestUInt();
        Json::valueToString_abi_cxx11_(auVar6._0_8_,auVar6._8_8_);
        Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
        if (puStack_20 == &uStack_10) {
          return;
        }
        goto LAB_00195db4;
      }
      puStack_20 = &uStack_10;
      uStack_18 = 4;
      uStack_c = 0;
      uStack_10._0_1_ = 'n';
      uStack_10._1_1_ = 'u';
      uStack_10._2_1_ = 'l';
      uStack_10._3_1_ = 'l';
      Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
    }
  }
  else if (uVar3 == 5) {
    this = (Json *)Json::Value::asBool(param_2);
    Json::valueToString_abi_cxx11_(this,extraout_w1);
    Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
  }
  else {
    if (4 < uVar3) {
      if (uVar3 == 6) {
        Json::StyledStreamWriter::writeArrayValue(param_1,param_2);
        return;
      }
      if (uVar3 != 7) {
        return;
      }
      Json::Value::getMemberNames_abi_cxx11_();
      if (psStack_38 == psStack_30) {
        puStack_20 = &uStack_10;
        uStack_18 = 2;
        uStack_10._2_2_ = uStack_10._2_2_ & 0xff00;
        uStack_10 = CONCAT22(uStack_10._2_2_,0x7d7b);
        Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
      }
      else {
        puStack_20 = &uStack_10;
        uStack_18 = 1;
        uStack_10 = CONCAT22(uStack_10._2_2_,0x7b);
        Json::StyledStreamWriter::writeWithIndent(param_1,(string *)&puStack_20);
        if (puStack_20 != &uStack_10) {
          operator_delete(puStack_20);
        }
        Json::StyledStreamWriter::indent(param_1);
        psVar5 = psStack_38;
        while( true ) {
          pVVar4 = (Value *)Json::Value::operator[](param_2,psVar5);
          Json::StyledStreamWriter::writeCommentBeforeValue(param_1,pVVar4);
          Json::valueToQuotedString_abi_cxx11_(*(Json **)psVar5,extraout_x1);
          Json::StyledStreamWriter::writeWithIndent(param_1,(string *)&puStack_20);
          if (puStack_20 != &uStack_10) {
            operator_delete(puStack_20);
          }
          std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 0x18)," : ",3);
          Json::StyledStreamWriter::writeValue(param_1,pVVar4);
          psVar5 = psVar5 + 0x20;
          if (psStack_30 == psVar5) break;
          std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 0x18),",",1);
          Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar4);
        }
        Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar4);
        Json::StyledStreamWriter::unindent(param_1);
        puStack_20 = &uStack_10;
        uStack_18 = 1;
        uStack_10 = CONCAT22(uStack_10._2_2_,0x7d);
        Json::StyledStreamWriter::writeWithIndent(param_1,(string *)&puStack_20);
      }
      if (puStack_20 != &uStack_10) {
        operator_delete(puStack_20);
      }
      psVar5 = psStack_38;
      if (psStack_38 != psStack_30) {
        do {
          while( true ) {
            psVar1 = psVar5 + 0x20;
            if (*(string **)psVar5 == psVar5 + 0x10) break;
            operator_delete(*(string **)psVar5);
            psVar5 = psVar1;
            if (psVar1 == psStack_30) {
              psStack_30 = psStack_38;
              goto LAB_00195d4c;
            }
          }
          psVar5 = psVar1;
        } while (psStack_30 != psVar1);
        psStack_30 = psStack_38;
      }
LAB_00195d4c:
      if (psStack_30 == (string *)0x0) {
        return;
      }
      operator_delete(psStack_30);
      return;
    }
    cVar2 = Json::Value::getString(param_2,&pcStack_40,(char **)&psStack_38);
    if (cVar2 == '\0') {
      puStack_20 = &uStack_10;
      uStack_10 = uStack_10 & 0xffffff00;
      uStack_18 = 0;
      Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
    }
    else {
      FUN_00190080((string *)&puStack_20,pcStack_40,(int)psStack_38 - (int)pcStack_40,0);
      Json::StyledStreamWriter::pushValue(param_1,(string *)&puStack_20);
    }
  }
  if (puStack_20 == &uStack_10) {
    return;
  }
LAB_00195db4:
  operator_delete(puStack_20);
  return;
}

