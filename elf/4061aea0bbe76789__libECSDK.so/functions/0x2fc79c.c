// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。
// rea decompile_all
// name: FUN_002fc79c
// address: 0x2fc79c
// body: available
// range: 0x2fc79c-0x2fc79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fc79c(FastWriter *param_1,Value *param_2)

{
  FastWriter *pFVar1;
  ulong uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  Value *pVVar7;
  Json *this;
  FastWriter *pFVar8;
  bool extraout_w1;
  ulong uVar9;
  ulong uVar10;
  string *psVar11;
  string *psVar12;
  string *psVar13;
  double dVar14;
  undefined1 auVar15 [16];
  char *pcStack_40;
  string *psStack_38;
  string *psStack_30;
  char *pcStack_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  uVar5 = Json::Value::type(param_2);
  if (uVar5 == 3) {
    dVar14 = (double)Json::Value::asDouble(param_2);
    Json::valueToString_abi_cxx11_(dVar14);
    std::__cxx11::string::_M_append((string *)(param_1 + 8),pcStack_20,uStack_18);
  }
  else if (uVar5 < 4) {
    if (uVar5 == 1) {
      auVar15 = Json::Value::asLargestInt();
      Json::valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
      std::__cxx11::string::_M_append((string *)(param_1 + 8),pcStack_20,uStack_18);
    }
    else {
      if (uVar5 < 2) {
        if (param_1[0x29] != (FastWriter)0x0) {
          return;
        }
        if (0x7fffffffffffffffU - *(long *)(param_1 + 0x10) < 4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)(param_1 + 8),"null",4);
        return;
      }
      auVar15 = Json::Value::asLargestUInt();
      Json::valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
      std::__cxx11::string::_M_append((string *)(param_1 + 8),pcStack_20,uStack_18);
    }
  }
  else {
    if (uVar5 != 5) {
      if (uVar5 < 5) {
        cVar4 = Json::Value::getString(param_2,&pcStack_40,(char **)&psStack_38);
        if (cVar4 != '\0') {
          FUN_002fbd88(&pcStack_20,pcStack_40,(int)psStack_38 - (int)pcStack_40);
          std::__cxx11::string::_M_append((string *)(param_1 + 8),pcStack_20,uStack_18);
          goto LAB_002fcaf0;
        }
      }
      else {
        if (uVar5 == 6) {
          pFVar1 = param_1 + 0x18;
          uVar9 = 0xf;
          psVar11 = (string *)(param_1 + 8);
          pFVar8 = *(FastWriter **)(param_1 + 8);
          uVar2 = *(ulong *)(param_1 + 0x10);
          uVar10 = uVar2 + 1;
          if (pFVar8 != pFVar1) {
            uVar9 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(param_1 + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x5b;
          *(ulong *)(param_1 + 0x10) = uVar10;
          uVar5 = 0;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar10) = 0;
          uVar6 = Json::Value::size(param_2);
          if (uVar6 != 0) {
            while( true ) {
              pVVar7 = (Value *)Json::Value::operator[](param_2,uVar5);
              uVar5 = uVar5 + 1;
              Json::FastWriter::writeValue(param_1,pVVar7);
              if (uVar6 == uVar5) break;
              pFVar8 = *(FastWriter **)(param_1 + 8);
              uVar2 = *(ulong *)(param_1 + 0x10);
              uVar9 = 0xf;
              uVar10 = uVar2 + 1;
              if (pFVar1 != pFVar8) {
                uVar9 = *(ulong *)(param_1 + 0x18);
              }
              if (uVar9 < uVar10) {
                std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
                pFVar8 = *(FastWriter **)(param_1 + 8);
              }
              pFVar8[uVar2] = (FastWriter)0x2c;
              *(ulong *)(param_1 + 0x10) = uVar10;
              *(undefined1 *)(*(long *)(param_1 + 8) + uVar10) = 0;
            }
          }
          pFVar8 = *(FastWriter **)(param_1 + 8);
          uVar2 = *(ulong *)(param_1 + 0x10);
          uVar9 = 0xf;
          uVar10 = uVar2 + 1;
          if (pFVar1 != pFVar8) {
            uVar9 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(param_1 + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x5d;
          *(ulong *)(param_1 + 0x10) = uVar10;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar10) = 0;
          return;
        }
        if (uVar5 == 7) {
          Json::Value::getMemberNames_abi_cxx11_();
          pFVar8 = *(FastWriter **)(param_1 + 8);
          uVar2 = *(ulong *)(param_1 + 0x10);
          pFVar1 = param_1 + 0x18;
          psVar11 = (string *)(param_1 + 8);
          uVar9 = 0xf;
          uVar10 = uVar2 + 1;
          if (pFVar8 != pFVar1) {
            uVar9 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(param_1 + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x7b;
          *(ulong *)(param_1 + 0x10) = uVar10;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar10) = 0;
          if (psStack_38 != psStack_30) {
            psVar12 = psStack_38;
            do {
              FUN_002fbd88(&pcStack_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar12 + 8));
              psVar13 = psVar12;
              while( true ) {
                std::__cxx11::string::_M_append(psVar11,pcStack_20,uStack_18);
                if (pcStack_20 != acStack_10) {
                  operator_delete(pcStack_20);
                }
                if (param_1[0x28] == (FastWriter)0x0) {
                  uVar10 = 1;
                  pcVar3 = "X-USERID:";
                }
                else {
                  uVar10 = 2;
                  pcVar3 = "DOH AAAA: ";
                }
                if (0x7fffffffffffffffU - *(long *)(param_1 + 0x10) < uVar10) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("basic_string::append");
                }
                std::__cxx11::string::_M_append(psVar11,pcVar3 + 8,uVar10);
                pVVar7 = (Value *)Json::Value::operator[](param_2,psVar13);
                Json::FastWriter::writeValue(param_1,pVVar7);
                psVar12 = psVar13 + 0x20;
                if (psStack_30 == psVar12) goto LAB_002fcbf8;
                if (psStack_38 == psVar12) break;
                pFVar8 = *(FastWriter **)(param_1 + 8);
                uVar2 = *(ulong *)(param_1 + 0x10);
                uVar9 = 0xf;
                uVar10 = uVar2 + 1;
                if (pFVar1 != pFVar8) {
                  uVar9 = *(ulong *)(param_1 + 0x18);
                }
                if (uVar9 < uVar10) {
                  std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
                  pFVar8 = *(FastWriter **)(param_1 + 8);
                }
                pFVar8[uVar2] = (FastWriter)0x2c;
                *(ulong *)(param_1 + 0x10) = uVar10;
                *(undefined1 *)(*(long *)(param_1 + 8) + uVar10) = 0;
                FUN_002fbd88(&pcStack_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar13 + 0x28));
                psVar13 = psVar12;
              }
            } while( true );
          }
LAB_002fcbf8:
          pFVar8 = *(FastWriter **)(param_1 + 8);
          uVar2 = *(ulong *)(param_1 + 0x10);
          uVar9 = 0xf;
          uVar10 = uVar2 + 1;
          if (pFVar1 != pFVar8) {
            uVar9 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(param_1 + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x7d;
          *(ulong *)(param_1 + 0x10) = uVar10;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar10) = 0;
          psVar11 = psStack_38;
          if (psStack_38 != psStack_30) {
            do {
              if (*(string **)psVar11 != psVar11 + 0x10) {
                operator_delete(*(string **)psVar11);
              }
              psVar11 = psVar11 + 0x20;
            } while (psStack_30 != psVar11);
            psStack_30 = psStack_38;
          }
          if (psStack_30 != (string *)0x0) {
            operator_delete(psStack_30);
          }
        }
      }
      return;
    }
    this = (Json *)Json::Value::asBool(param_2);
    Json::valueToString_abi_cxx11_(this,extraout_w1);
    std::__cxx11::string::_M_append((string *)(param_1 + 8),pcStack_20,uStack_18);
  }
LAB_002fcaf0:
  if (pcStack_20 == acStack_10) {
    return;
  }
  operator_delete(pcStack_20);
  return;
}

