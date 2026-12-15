// 功能：FastWriter：写入 值。
// rea decompile_all
// name: Json::FastWriter::writeValue
// address: 0x192d18
// body: available
// range: 0x192d18-0x1932c7 inclusive
// range: 0x193338-0x193353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1932c4 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x193350 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  FastWriter *pFVar1;
  FastWriter *pFVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  Value *pVVar7;
  Json *this_00;
  FastWriter *pFVar8;
  bool extraout_w1;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  string *psVar12;
  string *psVar13;
  undefined1 auVar14 [16];
  undefined *local_50;
  undefined *local_48;
  char *local_40;
  string *local_38;
  string *local_30;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar5 = Value::type(param_1);
  if (uVar5 == 3) {
    Value::asDouble(param_1);
    valueToString_abi_cxx11_((Json *)local_20,0x11,0);
                    /* try { // try from 001930e8 to 001930eb has its CatchHandler @ 00193310 */
    std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
  }
  else if (uVar5 < 4) {
    if (uVar5 == 1) {
      auVar14 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar14._0_8_,auVar14._8_8_);
                    /* try { // try from 00193110 to 00193113 has its CatchHandler @ 0019330c */
      std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
    }
    else {
      if (uVar5 < 2) {
        if (this[0x29] != (FastWriter)0x0) {
          return;
        }
        if (0x7fffffffffffffffU - *(long *)(this + 0x10) < 4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)(this + 8),0x19ae20);
        return;
      }
      auVar14 = Value::asLargestUInt();
      valueToString_abi_cxx11_(auVar14._0_8_,auVar14._8_8_);
                    /* try { // try from 0019306c to 0019306f has its CatchHandler @ 00193308 */
      std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
    }
  }
  else {
    if (uVar5 != 5) {
      if (uVar5 < 5) {
        cVar4 = Value::getString(param_1,&local_40,(char **)&local_38);
        if (cVar4 != '\0') {
          FUN_00190080(local_20,local_40,(int)local_38 - (int)local_40,0);
                    /* try { // try from 00193154 to 00193157 has its CatchHandler @ 00193314 */
          std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
          goto LAB_00193070;
        }
      }
      else {
        if (uVar5 == 6) {
          pFVar1 = this + 0x18;
          uVar9 = 0xf;
          pFVar2 = this + 8;
          pFVar8 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          uVar11 = uVar3 + 1;
          if (pFVar8 != pFVar1) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar3] = (FastWriter)0x5b;
          *(ulong *)(this + 0x10) = uVar11;
          uVar5 = 0;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          uVar6 = Value::size(param_1);
          if (uVar6 != 0) {
            while( true ) {
              pVVar7 = (Value *)Value::operator[](param_1,uVar5);
              uVar5 = uVar5 + 1;
              writeValue(this,pVVar7);
              if (uVar6 == uVar5) break;
              pFVar8 = *(FastWriter **)(this + 8);
              uVar3 = *(ulong *)(this + 0x10);
              uVar9 = 0xf;
              uVar11 = uVar3 + 1;
              if (pFVar1 != pFVar8) {
                uVar9 = *(ulong *)(this + 0x18);
              }
              if (uVar9 < uVar11) {
                std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
                pFVar8 = *(FastWriter **)(this + 8);
              }
              pFVar8[uVar3] = (FastWriter)0x2c;
              *(ulong *)(this + 0x10) = uVar11;
              *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
            }
          }
          pFVar8 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          uVar9 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar1 != pFVar8) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar3] = (FastWriter)0x5d;
          *(ulong *)(this + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          return;
        }
        if (uVar5 == 7) {
          Value::getMemberNames_abi_cxx11_();
          pFVar8 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          pFVar1 = this + 0x18;
          pFVar2 = this + 8;
          uVar9 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar8 != pFVar1) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar3] = (FastWriter)0x7b;
          *(ulong *)(this + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          if (local_38 != local_30) {
            local_50 = &DAT_001a3498;
            local_48 = &DAT_001a34a0;
            psVar12 = local_38;
            do {
                    /* try { // try from 00192df8 to 00192dfb has its CatchHandler @ 001932c8 */
              FUN_00190080(local_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar12 + 8),0);
              psVar13 = psVar12;
              while( true ) {
                    /* try { // try from 00192e04 to 00192e07 has its CatchHandler @ 00193318 */
                std::__cxx11::string::_M_append((char *)pFVar2,(ulong)local_20[0]);
                if (local_20[0] != auStack_10) {
                  operator_delete(local_20[0]);
                }
                if (this[0x28] == (FastWriter)0x0) {
                  uVar11 = 1;
                  puVar10 = local_48;
                }
                else {
                  uVar11 = 2;
                  puVar10 = local_50;
                }
                if (0x7fffffffffffffffU - *(long *)(this + 0x10) < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001932c4 to 001932c7 has its CatchHandler @ 001932c8 */
                  std::__throw_length_error("basic_string::append");
                }
                    /* try { // try from 00192e40 to 00192ebf has its CatchHandler @ 001932c8 */
                std::__cxx11::string::_M_append((char *)pFVar2,(ulong)puVar10);
                pVVar7 = (Value *)Value::operator[](param_1,psVar13);
                writeValue(this,pVVar7);
                psVar12 = psVar13 + 0x20;
                if (local_30 == psVar12) goto LAB_00193184;
                if (local_38 == psVar12) break;
                pFVar8 = *(FastWriter **)(this + 8);
                uVar3 = *(ulong *)(this + 0x10);
                uVar9 = 0xf;
                uVar11 = uVar3 + 1;
                if (pFVar1 != pFVar8) {
                  uVar9 = *(ulong *)(this + 0x18);
                }
                if (uVar9 < uVar11) {
                    /* try { // try from 00193230 to 00193287 has its CatchHandler @ 001932c8 */
                  std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
                  pFVar8 = *(FastWriter **)(this + 8);
                }
                pFVar8[uVar3] = (FastWriter)0x2c;
                *(ulong *)(this + 0x10) = uVar11;
                *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
                FUN_00190080(local_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar13 + 0x28),0);
                psVar13 = psVar12;
              }
            } while( true );
          }
LAB_00193184:
          pFVar8 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          uVar9 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar1 != pFVar8) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar3] = (FastWriter)0x7d;
          *(ulong *)(this + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          psVar12 = local_38;
          if (local_38 != local_30) {
            do {
              while( true ) {
                psVar13 = psVar12 + 0x20;
                if (*(string **)psVar12 == psVar12 + 0x10) break;
                operator_delete(*(string **)psVar12);
                psVar12 = psVar13;
                if (local_30 == psVar13) {
                  local_30 = local_38;
                  goto LAB_001931ec;
                }
              }
              psVar12 = psVar13;
            } while (local_30 != psVar13);
            local_30 = local_38;
          }
LAB_001931ec:
          if (local_30 != (string *)0x0) {
            operator_delete(local_30);
          }
        }
      }
      return;
    }
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 0019317c to 0019317f has its CatchHandler @ 001932dc */
    std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
  }
LAB_00193070:
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

