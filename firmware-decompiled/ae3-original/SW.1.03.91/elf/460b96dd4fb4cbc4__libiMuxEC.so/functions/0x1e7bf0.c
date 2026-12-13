// 功能：FastWriter：写入 值。
// rea decompile_all
// name: Json::FastWriter::writeValue
// address: 0x1e7bf0
// body: available
// range: 0x1e7bf0-0x1e8177 inclusive
// range: 0x1e81e8-0x1e8203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e8174 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e8200 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  FastWriter *pFVar1;
  FastWriter *pFVar2;
  ulong uVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  Value *pVVar8;
  Json *this_00;
  FastWriter *pFVar9;
  bool extraout_w1;
  ulong uVar10;
  ulong uVar11;
  string *psVar12;
  string *psVar13;
  double dVar14;
  undefined1 auVar15 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar6 = Value::type(param_1);
  if (uVar6 == 3) {
    dVar14 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar14);
                    /* try { // try from 001e7fb0 to 001e7fb3 has its CatchHandler @ 001e81c0 */
    std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
  }
  else if (uVar6 < 4) {
    if (uVar6 == 1) {
      auVar15 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
                    /* try { // try from 001e7fd8 to 001e7fdb has its CatchHandler @ 001e81bc */
      std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
    }
    else {
      if (uVar6 < 2) {
        if (this[0x29] != (FastWriter)0x0) {
          return;
        }
        if (0x7fffffffffffffffU - *(long *)(this + 0x10) < 4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)(this + 8),0x2ee740);
        return;
      }
      auVar15 = Value::asLargestUInt();
      valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
                    /* try { // try from 001e7f3c to 001e7f3f has its CatchHandler @ 001e81b8 */
      std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
    }
  }
  else {
    if (uVar6 != 5) {
      if (uVar6 < 5) {
        cVar5 = Value::getString(param_1,&local_40,(char **)&local_38);
        if (cVar5 != '\0') {
          FUN_001e71d8(local_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 001e8018 to 001e801b has its CatchHandler @ 001e81c4 */
          std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
          goto LAB_001e7f40;
        }
      }
      else {
        if (uVar6 == 6) {
          pFVar1 = this + 0x18;
          uVar10 = 0xf;
          pFVar2 = this + 8;
          pFVar9 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          uVar11 = uVar3 + 1;
          if (pFVar9 != pFVar1) {
            uVar10 = *(ulong *)(this + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(this + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x5b;
          *(ulong *)(this + 0x10) = uVar11;
          uVar6 = 0;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          uVar7 = Value::size(param_1);
          if (uVar7 != 0) {
            while( true ) {
              pVVar8 = (Value *)Value::operator[](param_1,uVar6);
              uVar6 = uVar6 + 1;
              writeValue(this,pVVar8);
              if (uVar7 == uVar6) break;
              pFVar9 = *(FastWriter **)(this + 8);
              uVar3 = *(ulong *)(this + 0x10);
              uVar10 = 0xf;
              uVar11 = uVar3 + 1;
              if (pFVar1 != pFVar9) {
                uVar10 = *(ulong *)(this + 0x18);
              }
              if (uVar10 < uVar11) {
                std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
                pFVar9 = *(FastWriter **)(this + 8);
              }
              pFVar9[uVar3] = (FastWriter)0x2c;
              *(ulong *)(this + 0x10) = uVar11;
              *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
            }
          }
          pFVar9 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          uVar10 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar1 != pFVar9) {
            uVar10 = *(ulong *)(this + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(this + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x5d;
          *(ulong *)(this + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          return;
        }
        if (uVar6 == 7) {
          Value::getMemberNames_abi_cxx11_();
          pFVar9 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          pFVar1 = this + 0x18;
          pFVar2 = this + 8;
          uVar10 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar9 != pFVar1) {
            uVar10 = *(ulong *)(this + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(this + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x7b;
          *(ulong *)(this + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          if (local_38 != local_30) {
            psVar12 = local_38;
            do {
                    /* try { // try from 001e7ccc to 001e7ccf has its CatchHandler @ 001e8178 */
              FUN_001e71d8(local_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar12 + 8));
              psVar13 = psVar12;
              while( true ) {
                    /* try { // try from 001e7cd8 to 001e7cdb has its CatchHandler @ 001e81c8 */
                std::__cxx11::string::_M_append((char *)pFVar2,(ulong)local_20[0]);
                if (local_20[0] != auStack_10) {
                  operator_delete(local_20[0]);
                }
                if (this[0x28] == (FastWriter)0x0) {
                  uVar11 = 1;
                  pcVar4 = "Generator (uncompressed):";
                }
                else {
                  uVar11 = 2;
                  pcVar4 = "%12sPublic Key Algorithm: ";
                }
                if (0x7fffffffffffffffU - *(long *)(this + 0x10) < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e8174 to 001e8177 has its CatchHandler @ 001e8178 */
                  std::__throw_length_error("basic_string::append");
                }
                    /* try { // try from 001e7d14 to 001e7d8f has its CatchHandler @ 001e8178 */
                std::__cxx11::string::_M_append((char *)pFVar2,(ulong)(pcVar4 + 0x18));
                pVVar8 = (Value *)Value::operator[](param_1,psVar13);
                writeValue(this,pVVar8);
                psVar12 = psVar13 + 0x20;
                if (local_30 == psVar12) goto LAB_001e8048;
                if (local_38 == psVar12) break;
                pFVar9 = *(FastWriter **)(this + 8);
                uVar3 = *(ulong *)(this + 0x10);
                uVar10 = 0xf;
                uVar11 = uVar3 + 1;
                if (pFVar1 != pFVar9) {
                  uVar10 = *(ulong *)(this + 0x18);
                }
                if (uVar10 < uVar11) {
                    /* try { // try from 001e80e0 to 001e8137 has its CatchHandler @ 001e8178 */
                  std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
                  pFVar9 = *(FastWriter **)(this + 8);
                }
                pFVar9[uVar3] = (FastWriter)0x2c;
                *(ulong *)(this + 0x10) = uVar11;
                *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
                FUN_001e71d8(local_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar13 + 0x28));
                psVar13 = psVar12;
              }
            } while( true );
          }
LAB_001e8048:
          pFVar9 = *(FastWriter **)(this + 8);
          uVar3 = *(ulong *)(this + 0x10);
          uVar10 = 0xf;
          uVar11 = uVar3 + 1;
          if (pFVar1 != pFVar9) {
            uVar10 = *(ulong *)(this + 0x18);
          }
          if (uVar10 < uVar11) {
            std::__cxx11::string::_M_mutate((ulong)pFVar2,uVar3,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(this + 8);
          }
          pFVar9[uVar3] = (FastWriter)0x7d;
          *(ulong *)(this + 0x10) = uVar11;
          *(undefined1 *)(*(long *)(this + 8) + uVar11) = 0;
          psVar12 = local_38;
          if (local_38 != local_30) {
            do {
              if (*(string **)psVar12 != psVar12 + 0x10) {
                operator_delete(*(string **)psVar12);
              }
              psVar12 = psVar12 + 0x20;
            } while (local_30 != psVar12);
            local_30 = local_38;
          }
          if (local_30 != (string *)0x0) {
            operator_delete(local_30);
          }
        }
      }
      return;
    }
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 001e8040 to 001e8043 has its CatchHandler @ 001e818c */
    std::__cxx11::string::_M_append((char *)(this + 8),(ulong)local_20[0]);
  }
LAB_001e7f40:
  if (local_20[0] == auStack_10) {
    return;
  }
  operator_delete(local_20[0]);
  return;
}

