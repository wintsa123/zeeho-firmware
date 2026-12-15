// 功能：功能未能确认；可见对 Json::Value::type、Json::Value::asDouble 的调用。
// rea decompile_all
// name: FUN_001e7bec
// address: 0x1e7bec
// body: available
// range: 0x1e7bec-0x1e7bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e7bec(FastWriter *param_1,Value *param_2)

{
  FastWriter *pFVar1;
  FastWriter *pFVar2;
  ulong uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  Value *pVVar8;
  Json *this;
  FastWriter *pFVar9;
  bool extraout_w1;
  ulong uVar10;
  ulong uVar11;
  string *psVar12;
  string *psVar13;
  double dVar14;
  undefined1 auVar15 [16];
  char *pcStack_40;
  string *psStack_38;
  string *psStack_30;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  uVar6 = Json::Value::type(param_2);
  if (uVar6 == 3) {
    dVar14 = (double)Json::Value::asDouble(param_2);
    Json::valueToString_abi_cxx11_(dVar14);
    std::__cxx11::string::_M_append((char *)(param_1 + 8),(ulong)apuStack_20[0]);
  }
  else if (uVar6 < 4) {
    if (uVar6 == 1) {
      auVar15 = Json::Value::asLargestInt();
      Json::valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
      std::__cxx11::string::_M_append((char *)(param_1 + 8),(ulong)apuStack_20[0]);
    }
    else {
      if (uVar6 < 2) {
        if (param_1[0x29] != (FastWriter)0x0) {
          return;
        }
        if (0x7fffffffffffffffU - *(long *)(param_1 + 0x10) < 4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)(param_1 + 8),0x2ee740);
        return;
      }
      auVar15 = Json::Value::asLargestUInt();
      Json::valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
      std::__cxx11::string::_M_append((char *)(param_1 + 8),(ulong)apuStack_20[0]);
    }
  }
  else {
    if (uVar6 != 5) {
      if (uVar6 < 5) {
        cVar5 = Json::Value::getString(param_2,&pcStack_40,(char **)&psStack_38);
        if (cVar5 != '\0') {
          FUN_001e71d8(apuStack_20,pcStack_40,(int)psStack_38 - (int)pcStack_40);
          std::__cxx11::string::_M_append((char *)(param_1 + 8),(ulong)apuStack_20[0]);
          goto LAB_001e7f40;
        }
      }
      else {
        if (uVar6 == 6) {
          pFVar1 = param_1 + 0x18;
          uVar10 = 0xf;
          pFVar2 = param_1 + 8;
          pFVar9 = *(FastWriter **)(param_1 + 8);
          uVar3 = *(ulong *)(param_1 + 0x10);
          uVar11 = uVar3 + 1;
          if (pFVar9 != pFVar1) {
            uVar10 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(param_1 + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x5b;
          *(ulong *)(param_1 + 0x10) = uVar11;
          uVar6 = 0;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar11) = 0;
          uVar7 = Json::Value::size(param_2);
          if (uVar7 != 0) {
            while( true ) {
              pVVar8 = (Value *)Json::Value::operator[](param_2,uVar6);
              uVar6 = uVar6 + 1;
              Json::FastWriter::writeValue(param_1,pVVar8);
              if (uVar7 == uVar6) break;
              pFVar9 = *(FastWriter **)(param_1 + 8);
              uVar3 = *(ulong *)(param_1 + 0x10);
              uVar10 = 0xf;
              uVar11 = uVar3 + 1;
              if (pFVar1 != pFVar9) {
                uVar10 = *(ulong *)(param_1 + 0x18);
              }
              if (uVar10 < uVar11) {
                std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
                pFVar9 = *(FastWriter **)(param_1 + 8);
              }
              pFVar9[uVar3] = (FastWriter)0x2c;
              *(ulong *)(param_1 + 0x10) = uVar11;
              *(undefined1 *)(*(long *)(param_1 + 8) + uVar11) = 0;
            }
          }
          pFVar9 = *(FastWriter **)(param_1 + 8);
          uVar3 = *(ulong *)(param_1 + 0x10);
          uVar10 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar1 != pFVar9) {
            uVar10 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(param_1 + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x5d;
          *(ulong *)(param_1 + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar11) = 0;
          return;
        }
        if (uVar6 == 7) {
          Json::Value::getMemberNames_abi_cxx11_();
          pFVar9 = *(FastWriter **)(param_1 + 8);
          uVar3 = *(ulong *)(param_1 + 0x10);
          pFVar1 = param_1 + 0x18;
          pFVar2 = param_1 + 8;
          uVar10 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar9 != pFVar1) {
            uVar10 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(param_1 + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x7b;
          *(ulong *)(param_1 + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar11) = 0;
          if (psStack_38 != psStack_30) {
            psVar12 = psStack_38;
            do {
              FUN_001e71d8(apuStack_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar12 + 8));
              psVar13 = psVar12;
              while( true ) {
                std::__cxx11::string::_M_append((char *)pFVar2,(ulong)apuStack_20[0]);
                if (apuStack_20[0] != auStack_10) {
                  operator_delete(apuStack_20[0]);
                }
                if (param_1[0x28] == (FastWriter)0x0) {
                  uVar11 = 1;
                  pcVar4 = "Generator (uncompressed):";
                }
                else {
                  uVar11 = 2;
                  pcVar4 = "%12sPublic Key Algorithm: ";
                }
                if (0x7fffffffffffffffU - *(long *)(param_1 + 0x10) < uVar11) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("basic_string::append");
                }
                std::__cxx11::string::_M_append((char *)pFVar2,(ulong)(pcVar4 + 0x18));
                pVVar8 = (Value *)Json::Value::operator[](param_2,psVar13);
                Json::FastWriter::writeValue(param_1,pVVar8);
                psVar12 = psVar13 + 0x20;
                if (psStack_30 == psVar12) goto LAB_001e8048;
                if (psStack_38 == psVar12) break;
                pFVar9 = *(FastWriter **)(param_1 + 8);
                uVar3 = *(ulong *)(param_1 + 0x10);
                uVar10 = 0xf;
                uVar11 = uVar3 + 1;
                if (pFVar1 != pFVar9) {
                  uVar10 = *(ulong *)(param_1 + 0x18);
                }
                if (uVar10 < uVar11) {
                  std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
                  pFVar9 = *(FastWriter **)(param_1 + 8);
                }
                pFVar9[uVar3] = (FastWriter)0x2c;
                *(ulong *)(param_1 + 0x10) = uVar11;
                *(undefined1 *)(*(long *)(param_1 + 8) + uVar11) = 0;
                FUN_001e71d8(apuStack_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar13 + 0x28));
                psVar13 = psVar12;
              }
            } while( true );
          }
LAB_001e8048:
          pFVar9 = *(FastWriter **)(param_1 + 8);
          uVar3 = *(ulong *)(param_1 + 0x10);
          uVar10 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar1 != pFVar9) {
            uVar10 = *(ulong *)(param_1 + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(param_1 + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x7d;
          *(ulong *)(param_1 + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(param_1 + 8) + uVar11) = 0;
          psVar12 = psStack_38;
          if (psStack_38 != psStack_30) {
            do {
              if (*(string **)psVar12 != psVar12 + 0x10) {
                operator_delete(*(string **)psVar12);
              }
              psVar12 = psVar12 + 0x20;
            } while (psStack_30 != psVar12);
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
    std::__cxx11::string::_M_append((char *)(param_1 + 8),(ulong)apuStack_20[0]);
  }
LAB_001e7f40:
  if (apuStack_20[0] == auStack_10) {
    return;
  }
  operator_delete(apuStack_20[0]);
  return;
}

