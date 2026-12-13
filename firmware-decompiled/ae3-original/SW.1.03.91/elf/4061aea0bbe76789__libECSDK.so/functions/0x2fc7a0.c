// 功能：FastWriter：写入 值。
// rea decompile_all
// name: Json::FastWriter::writeValue
// address: 0x2fc7a0
// body: available
// range: 0x2fc7a0-0x2fcd27 inclusive
// range: 0x2fcd98-0x2fcdb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2fcd24 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fcdb0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  FastWriter *pFVar1;
  ulong uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  Value *pVVar7;
  Json *this_00;
  FastWriter *pFVar8;
  bool extraout_w1;
  ulong uVar9;
  ulong uVar10;
  string *psVar11;
  string *psVar12;
  string *psVar13;
  double dVar14;
  undefined1 auVar15 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  uVar5 = Value::type(param_1);
  if (uVar5 == 3) {
    dVar14 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar14);
                    /* try { // try from 002fcb60 to 002fcb63 has its CatchHandler @ 002fcd70 */
    std::__cxx11::string::_M_append((string *)(this + 8),local_20,uStack_18);
  }
  else if (uVar5 < 4) {
    if (uVar5 == 1) {
      auVar15 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
                    /* try { // try from 002fcb88 to 002fcb8b has its CatchHandler @ 002fcd6c */
      std::__cxx11::string::_M_append((string *)(this + 8),local_20,uStack_18);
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
        std::__cxx11::string::_M_append((string *)(this + 8),"null",4);
        return;
      }
      auVar15 = Value::asLargestUInt();
      valueToString_abi_cxx11_(auVar15._0_8_,auVar15._8_8_);
                    /* try { // try from 002fcaec to 002fcaef has its CatchHandler @ 002fcd68 */
      std::__cxx11::string::_M_append((string *)(this + 8),local_20,uStack_18);
    }
  }
  else {
    if (uVar5 != 5) {
      if (uVar5 < 5) {
        cVar4 = Value::getString(param_1,&local_40,(char **)&local_38);
        if (cVar4 != '\0') {
          FUN_002fbd88(&local_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 002fcbc8 to 002fcbcb has its CatchHandler @ 002fcd74 */
          std::__cxx11::string::_M_append((string *)(this + 8),local_20,uStack_18);
          goto LAB_002fcaf0;
        }
      }
      else {
        if (uVar5 == 6) {
          pFVar1 = this + 0x18;
          uVar9 = 0xf;
          psVar11 = (string *)(this + 8);
          pFVar8 = *(FastWriter **)(this + 8);
          uVar2 = *(ulong *)(this + 0x10);
          uVar10 = uVar2 + 1;
          if (pFVar8 != pFVar1) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x5b;
          *(ulong *)(this + 0x10) = uVar10;
          uVar5 = 0;
          *(undefined1 *)(*(long *)(this + 8) + uVar10) = 0;
          uVar6 = Value::size(param_1);
          if (uVar6 != 0) {
            while( true ) {
              pVVar7 = (Value *)Value::operator[](param_1,uVar5);
              uVar5 = uVar5 + 1;
              writeValue(this,pVVar7);
              if (uVar6 == uVar5) break;
              pFVar8 = *(FastWriter **)(this + 8);
              uVar2 = *(ulong *)(this + 0x10);
              uVar9 = 0xf;
              uVar10 = uVar2 + 1;
              if (pFVar1 != pFVar8) {
                uVar9 = *(ulong *)(this + 0x18);
              }
              if (uVar9 < uVar10) {
                std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
                pFVar8 = *(FastWriter **)(this + 8);
              }
              pFVar8[uVar2] = (FastWriter)0x2c;
              *(ulong *)(this + 0x10) = uVar10;
              *(undefined1 *)(*(long *)(this + 8) + uVar10) = 0;
            }
          }
          pFVar8 = *(FastWriter **)(this + 8);
          uVar2 = *(ulong *)(this + 0x10);
          uVar9 = 0xf;
          uVar10 = uVar2 + 1;
          if (pFVar1 != pFVar8) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x5d;
          *(ulong *)(this + 0x10) = uVar10;
          *(undefined1 *)(*(long *)(this + 8) + uVar10) = 0;
          return;
        }
        if (uVar5 == 7) {
          Value::getMemberNames_abi_cxx11_();
          pFVar8 = *(FastWriter **)(this + 8);
          uVar2 = *(ulong *)(this + 0x10);
          pFVar1 = this + 0x18;
          psVar11 = (string *)(this + 8);
          uVar9 = 0xf;
          uVar10 = uVar2 + 1;
          if (pFVar8 != pFVar1) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x7b;
          *(ulong *)(this + 0x10) = uVar10;
          *(undefined1 *)(*(long *)(this + 8) + uVar10) = 0;
          if (local_38 != local_30) {
            psVar12 = local_38;
            do {
                    /* try { // try from 002fc87c to 002fc87f has its CatchHandler @ 002fcd28 */
              FUN_002fbd88(&local_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar12 + 8));
              psVar13 = psVar12;
              while( true ) {
                    /* try { // try from 002fc888 to 002fc88b has its CatchHandler @ 002fcd78 */
                std::__cxx11::string::_M_append(psVar11,local_20,uStack_18);
                if (local_20 != acStack_10) {
                  operator_delete(local_20);
                }
                if (this[0x28] == (FastWriter)0x0) {
                  uVar10 = 1;
                  pcVar3 = "X-USERID:";
                }
                else {
                  uVar10 = 2;
                  pcVar3 = "DOH AAAA: ";
                }
                if (0x7fffffffffffffffU - *(long *)(this + 0x10) < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fcd24 to 002fcd27 has its CatchHandler @ 002fcd28 */
                  std::__throw_length_error("basic_string::append");
                }
                    /* try { // try from 002fc8c4 to 002fc93f has its CatchHandler @ 002fcd28 */
                std::__cxx11::string::_M_append(psVar11,pcVar3 + 8,uVar10);
                pVVar7 = (Value *)Value::operator[](param_1,psVar13);
                writeValue(this,pVVar7);
                psVar12 = psVar13 + 0x20;
                if (local_30 == psVar12) goto LAB_002fcbf8;
                if (local_38 == psVar12) break;
                pFVar8 = *(FastWriter **)(this + 8);
                uVar2 = *(ulong *)(this + 0x10);
                uVar9 = 0xf;
                uVar10 = uVar2 + 1;
                if (pFVar1 != pFVar8) {
                  uVar9 = *(ulong *)(this + 0x18);
                }
                if (uVar9 < uVar10) {
                    /* try { // try from 002fcc90 to 002fcce7 has its CatchHandler @ 002fcd28 */
                  std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
                  pFVar8 = *(FastWriter **)(this + 8);
                }
                pFVar8[uVar2] = (FastWriter)0x2c;
                *(ulong *)(this + 0x10) = uVar10;
                *(undefined1 *)(*(long *)(this + 8) + uVar10) = 0;
                FUN_002fbd88(&local_20,*(undefined8 *)psVar12,*(undefined4 *)(psVar13 + 0x28));
                psVar13 = psVar12;
              }
            } while( true );
          }
LAB_002fcbf8:
          pFVar8 = *(FastWriter **)(this + 8);
          uVar2 = *(ulong *)(this + 0x10);
          uVar9 = 0xf;
          uVar10 = uVar2 + 1;
          if (pFVar1 != pFVar8) {
            uVar9 = *(ulong *)(this + 0x18);
          }
          if (uVar9 < uVar10) {
            std::__cxx11::string::_M_mutate(psVar11,uVar2,0,(char *)0x0,1);
            pFVar8 = *(FastWriter **)(this + 8);
          }
          pFVar8[uVar2] = (FastWriter)0x7d;
          *(ulong *)(this + 0x10) = uVar10;
          *(undefined1 *)(*(long *)(this + 8) + uVar10) = 0;
          psVar11 = local_38;
          if (local_38 != local_30) {
            do {
              if (*(string **)psVar11 != psVar11 + 0x10) {
                operator_delete(*(string **)psVar11);
              }
              psVar11 = psVar11 + 0x20;
            } while (local_30 != psVar11);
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
                    /* try { // try from 002fcbf0 to 002fcbf3 has its CatchHandler @ 002fcd3c */
    std::__cxx11::string::_M_append((string *)(this + 8),local_20,uStack_18);
  }
LAB_002fcaf0:
  if (local_20 == acStack_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

