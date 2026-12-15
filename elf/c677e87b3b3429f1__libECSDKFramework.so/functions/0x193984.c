// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::asLargestInt 的调用。
// rea decompile_all
// name: FUN_00193984
// address: 0x193984
// body: available
// range: 0x193984-0x193987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00193984(BuiltStyledStreamWriter *param_1,Value *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  Json *this;
  string *psVar5;
  Value *pVVar6;
  long lVar7;
  bool extraout_w1;
  int iVar8;
  char *pcVar9;
  double dVar10;
  undefined1 auVar11 [16];
  char *pcStack_48;
  string *psStack_40;
  string *psStack_38;
  string *psStack_30;
  undefined8 uStack_28;
  string *psStack_20;
  string *psStack_18;
  string sStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined5 uStack_d;
  undefined8 uStack_8;
  
  uVar2 = Json::Value::type(param_2);
  if (uVar2 != 3) {
    if (uVar2 < 4) {
      if (uVar2 == 1) {
        auVar11 = Json::Value::asLargestInt();
        Json::valueToString_abi_cxx11_(auVar11._0_8_,auVar11._8_8_);
        Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_20);
      }
      else {
        if (uVar2 < 2) {
          Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)(param_1 + 0x98));
          return;
        }
        auVar11 = Json::Value::asLargestUInt();
        Json::valueToString_abi_cxx11_(auVar11._0_8_,auVar11._8_8_);
        Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_20);
      }
    }
    else if (uVar2 == 5) {
      this = (Json *)Json::Value::asBool(param_2);
      Json::valueToString_abi_cxx11_(this,extraout_w1);
      Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_20);
    }
    else {
      if (4 < uVar2) {
        if (uVar2 == 6) {
          Json::BuiltStyledStreamWriter::writeArrayValue(param_1,param_2);
          return;
        }
        if (uVar2 != 7) {
          return;
        }
        Json::Value::getMemberNames_abi_cxx11_();
        if (psStack_38 == psStack_40) {
          psStack_20 = &sStack_10;
          psStack_18 = (string *)0x2;
          uStack_e = 0;
          sStack_10 = (string)0x7b;
          uStack_f = 0x7d;
          Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_20);
        }
        else {
          psStack_20 = &sStack_10;
          psStack_18 = (string *)0x1;
          sStack_10 = (string)0x7b;
          uStack_f = 0;
          Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)&psStack_20);
          if (psStack_20 != &sStack_10) {
            operator_delete(psStack_20);
          }
          Json::BuiltStyledStreamWriter::indent(param_1);
          psVar5 = psStack_40;
          while( true ) {
            pVVar6 = (Value *)Json::Value::operator[](param_2,psVar5);
            Json::BuiltStyledStreamWriter::writeCommentBeforeValue(param_1,pVVar6);
            FUN_00190080((string *)&psStack_20,*(undefined8 *)psVar5,*(undefined4 *)(psVar5 + 8),
                         (byte)param_1[0xd8] >> 3 & 1);
            Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)&psStack_20);
            if (psStack_20 != &sStack_10) {
              operator_delete(psStack_20);
            }
            std::__ostream_insert<char,std::char_traits<char>>
                      (*(ostream **)(param_1 + 8),*(char **)(param_1 + 0x78),
                       *(long *)(param_1 + 0x80));
            Json::BuiltStyledStreamWriter::writeValue(param_1,pVVar6);
            psVar5 = psVar5 + 0x20;
            if (psStack_38 == psVar5) break;
            std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(param_1 + 8),",",1);
            Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar6);
          }
          Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(param_1,pVVar6);
          Json::BuiltStyledStreamWriter::unindent(param_1);
          psStack_20 = &sStack_10;
          psStack_18 = (string *)0x1;
          sStack_10 = (string)0x7d;
          uStack_f = 0;
          Json::BuiltStyledStreamWriter::writeWithIndent(param_1,(string *)&psStack_20);
        }
        if (psStack_20 != &sStack_10) {
          operator_delete(psStack_20);
        }
        psVar5 = psStack_40;
        if (psStack_40 != psStack_38) {
          do {
            while( true ) {
              psVar4 = psVar5 + 0x20;
              if (*(string **)psVar5 == psVar5 + 0x10) break;
              operator_delete(*(string **)psVar5);
              psVar5 = psVar4;
              if (psVar4 == psStack_38) {
                psStack_38 = psStack_40;
                goto LAB_00193a74;
              }
            }
            psVar5 = psVar4;
          } while (psStack_38 != psVar4);
          psStack_38 = psStack_40;
        }
LAB_00193a74:
        if (psStack_38 == (string *)0x0) {
          return;
        }
        operator_delete(psStack_38);
        return;
      }
      cVar1 = Json::Value::getString(param_2,&pcStack_48,(char **)&psStack_40);
      if (cVar1 == '\0') {
        sStack_10 = (string)0x0;
        psStack_20 = &sStack_10;
        psStack_18 = (string *)0x0;
        Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_20);
      }
      else {
        FUN_00190080((string *)&psStack_20,pcStack_48,(int)psStack_40 - (int)pcStack_48,
                     (byte)param_1[0xd8] >> 3 & 1);
        Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_20);
      }
    }
    if (psStack_20 == &sStack_10) {
      return;
    }
    operator_delete(psStack_20);
    return;
  }
  dVar10 = (double)Json::Value::asDouble(param_2);
  if (ABS(dVar10) <= 1.79769313486232e+308) {
    psStack_20 = &sStack_10;
    uVar2 = *(uint *)(param_1 + 0xdc);
    iVar8 = *(int *)(param_1 + 0xe0);
    std::__cxx11::string::_M_construct((ulong)&psStack_20,'$');
    pcVar9 = "%.*g";
    if (iVar8 != 0) {
      pcVar9 = "%.*f";
    }
    while( true ) {
      iVar3 = snprintf((char *)psStack_20,(size_t)psStack_18,pcVar9,dVar10,(ulong)uVar2);
      if ((string *)(long)iVar3 < psStack_18) break;
      std::__cxx11::string::resize((ulong)&psStack_20,(char)iVar3 + '\x01');
    }
    std::__cxx11::string::resize((ulong)&psStack_20,(char)iVar3);
    psStack_18 = psStack_20 + (long)psStack_18;
    psVar5 = psStack_20;
    if (psStack_20 == psStack_18) {
      psVar5 = psStack_18;
    }
    else {
      while( true ) {
        if (*psVar5 == (string)0x2c) {
          *psVar5 = (string)0x2e;
        }
        psVar5 = psVar5 + 1;
        if (psStack_18 == psVar5) break;
      }
      psStack_18 = psStack_20;
    }
    psStack_18 = psVar5 + -(long)psStack_18;
    *psVar5 = (string)0x0;
    if (iVar8 == 1) {
      psVar5 = psStack_20 + (long)psStack_18;
      if (psVar5 == psStack_20) {
LAB_00193f78:
        psStack_18 = (string *)0x0;
        psVar5 = psStack_20;
      }
      else if (psVar5[-1] == (string)0x30) {
        do {
          psStack_18 = psVar5 + -1;
          if (psStack_20 == psStack_18) goto LAB_00193f78;
          psVar4 = psVar5 + -2;
          if (*psVar4 == (string)0x2e) {
            psStack_18 = psVar5 + -(long)psStack_20;
            goto LAB_00193f7c;
          }
          psVar5 = psStack_18;
        } while (*psVar4 == (string)0x30);
        psStack_18 = psStack_18 + -(long)psStack_20;
      }
      else {
      }
LAB_00193f7c:
      *psVar5 = (string)0x0;
    }
    cVar1 = (char)&psStack_20;
    lVar7 = std::__cxx11::string::find(cVar1,0x2e);
    if ((lVar7 == -1) && (lVar7 = std::__cxx11::string::find(cVar1,0x65), lVar7 == -1)) {
      if (0x7fffffffffffffffU - (long)psStack_18 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&psStack_20,0x1a3368);
    }
    psStack_40 = (string *)&psStack_30;
    if (psStack_20 == &sStack_10) {
      uStack_28 = uStack_8;
    }
    else {
      psStack_40 = psStack_20;
    }
    psStack_30 = (string *)CONCAT53(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,sStack_10)));
    psStack_38 = psStack_18;
    goto LAB_00193c0c;
  }
  if (NAN(dVar10)) {
    iVar8 = 0;
  }
  else {
    iVar8 = (0.0 <= dVar10) + 1;
  }
  psVar5 = (string *)&psStack_30;
  pcVar9 = (&PTR_DAT_001ccf80)[(ulong)((byte)param_1[0xd8] >> 2 & 1 ^ 1) * 3 + (long)iVar8];
  psStack_40 = psVar5;
  if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  psVar4 = (string *)strlen(pcVar9);
  psStack_20 = psVar4;
  if (psVar4 < (string *)0x10) {
    if (psVar4 == (string *)0x1) {
      psStack_30 = (string *)CONCAT71(psStack_30._1_7_,*pcVar9);
    }
    else if (psVar4 != (string *)0x0) goto LAB_00193d14;
  }
  else {
    psVar5 = (string *)std::__cxx11::string::_M_create((ulong *)&psStack_40,(ulong)&psStack_20);
    psStack_30 = psStack_20;
    psStack_40 = psVar5;
LAB_00193d14:
    memcpy(psVar5,pcVar9,(size_t)psVar4);
    psVar5 = psStack_40;
  }
  psStack_38 = psStack_20;
  psVar5[(long)psStack_20] = (string)0x0;
LAB_00193c0c:
  Json::BuiltStyledStreamWriter::pushValue(param_1,(string *)&psStack_40);
  if (psStack_40 != (string *)&psStack_30) {
    operator_delete(psStack_40);
  }
  return;
}

