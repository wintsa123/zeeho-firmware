// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。
// rea decompile_all
// name: FUN_001e9cbc
// address: 0x1e9cbc
// body: available
// range: 0x1e9cbc-0x1e9cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e9cbc(StyledWriter *param_1,Value *param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  Json *this;
  Value *pVVar5;
  bool extraout_w1;
  char *extraout_x1;
  StyledWriter *pSVar6;
  ulong uVar7;
  string *psVar8;
  double dVar9;
  undefined1 auVar10 [16];
  char *pcStack_40;
  string *psStack_38;
  string *psStack_30;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  uVar4 = Json::Value::type(param_2);
  if (uVar4 == 3) {
    dVar9 = (double)Json::Value::asDouble(param_2);
    Json::valueToString_abi_cxx11_(dVar9);
    Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
  }
  else if (uVar4 < 4) {
    if (uVar4 == 1) {
      auVar10 = Json::Value::asLargestInt();
      Json::valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
      Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
    }
    else {
      if (1 < uVar4) {
        auVar10 = Json::Value::asLargestUInt();
        Json::valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
        Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
        if (apuStack_20[0] == auStack_10) {
          return;
        }
        goto LAB_001e9e14;
      }
      apuStack_20[0] = auStack_10;
      FUN_001e45b0((string *)apuStack_20,&DAT_002ee740,&DAT_002ee744);
      Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
    }
  }
  else if (uVar4 == 5) {
    this = (Json *)Json::Value::asBool(param_2);
    Json::valueToString_abi_cxx11_(this,extraout_w1);
    Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
  }
  else {
    if (4 < uVar4) {
      if (uVar4 == 6) {
        Json::StyledWriter::writeArrayValue(param_1,param_2);
        return;
      }
      if (uVar4 != 7) {
        return;
      }
      Json::Value::getMemberNames_abi_cxx11_();
      if (psStack_38 == psStack_30) {
        apuStack_20[0] = auStack_10;
        FUN_001e45b0((string *)apuStack_20,&DAT_002edce8,&DAT_002edcea);
        Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
      }
      else {
        apuStack_20[0] = auStack_10;
        FUN_001e45b0((string *)apuStack_20,&DAT_002f2208,&DAT_002f2209);
        Json::StyledWriter::writeWithIndent(param_1,(string *)apuStack_20);
        if (apuStack_20[0] != auStack_10) {
          operator_delete(apuStack_20[0]);
        }
        Json::StyledWriter::indent(param_1);
        psVar8 = psStack_38;
        while( true ) {
          pVVar5 = (Value *)Json::Value::operator[](param_2,psVar8);
          Json::StyledWriter::writeCommentBeforeValue(param_1,pVVar5);
          Json::valueToQuotedString_abi_cxx11_(*(Json **)psVar8,extraout_x1);
          Json::StyledWriter::writeWithIndent(param_1,(string *)apuStack_20);
          if (apuStack_20[0] != auStack_10) {
            operator_delete(apuStack_20[0]);
          }
          if (0x7fffffffffffffffU - *(long *)(param_1 + 0x28) < 3) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)(param_1 + 0x20),0x2f2188);
          Json::StyledWriter::writeValue(param_1,pVVar5);
          psVar8 = psVar8 + 0x20;
          if (psStack_30 == psVar8) break;
          pSVar6 = *(StyledWriter **)(param_1 + 0x20);
          uVar2 = *(ulong *)(param_1 + 0x28);
          uVar7 = 0xf;
          uVar1 = uVar2 + 1;
          if (pSVar6 != param_1 + 0x30) {
            uVar7 = *(ulong *)(param_1 + 0x30);
          }
          if (uVar7 < uVar1) {
            std::__cxx11::string::_M_mutate((ulong)(param_1 + 0x20),uVar2,(char *)0x0,0);
            pSVar6 = *(StyledWriter **)(param_1 + 0x20);
          }
          pSVar6[uVar2] = (StyledWriter)0x2c;
          *(ulong *)(param_1 + 0x28) = uVar1;
          *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar1) = 0;
          Json::StyledWriter::writeCommentAfterValueOnSameLine(param_1,pVVar5);
        }
        Json::StyledWriter::writeCommentAfterValueOnSameLine(param_1,pVVar5);
        Json::StyledWriter::unindent(param_1);
        apuStack_20[0] = auStack_10;
        FUN_001e45b0((string *)apuStack_20,&DAT_002f2210,&DAT_002f2211);
        Json::StyledWriter::writeWithIndent(param_1,(string *)apuStack_20);
      }
      if (apuStack_20[0] != auStack_10) {
        operator_delete(apuStack_20[0]);
      }
      psVar8 = psStack_38;
      if (psStack_38 != psStack_30) {
        do {
          if (*(string **)psVar8 != psVar8 + 0x10) {
            operator_delete(*(string **)psVar8);
          }
          psVar8 = psVar8 + 0x20;
        } while (psStack_30 != psVar8);
        psStack_30 = psStack_38;
      }
      if (psStack_30 == (string *)0x0) {
        return;
      }
      operator_delete(psStack_30);
      return;
    }
    cVar3 = Json::Value::getString(param_2,&pcStack_40,(char **)&psStack_38);
    if (cVar3 == '\0') {
      apuStack_20[0] = auStack_10;
      FUN_001e45b0((string *)apuStack_20,"");
      Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
    }
    else {
      FUN_001e71d8((string *)apuStack_20,pcStack_40,(int)psStack_38 - (int)pcStack_40);
      Json::StyledWriter::pushValue(param_1,(string *)apuStack_20);
    }
  }
  if (apuStack_20[0] == auStack_10) {
    return;
  }
LAB_001e9e14:
  operator_delete(apuStack_20[0]);
  return;
}

