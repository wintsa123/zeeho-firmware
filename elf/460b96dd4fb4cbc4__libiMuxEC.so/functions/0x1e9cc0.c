// 功能：StyledWriter：写入 值。
// rea decompile_all
// name: Json::StyledWriter::writeValue
// address: 0x1e9cc0
// body: available
// range: 0x1e9cc0-0x1ea137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ea134 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  Json *this_00;
  Value *pVVar5;
  bool extraout_w1;
  char *extraout_x1;
  StyledWriter *pSVar6;
  ulong uVar7;
  string *psVar8;
  double dVar9;
  undefined1 auVar10 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar4 = Value::type(param_1);
  if (uVar4 == 3) {
    dVar9 = (double)Value::asDouble(param_1);
    valueToString_abi_cxx11_(dVar9);
                    /* try { // try from 001e9ee8 to 001e9eeb has its CatchHandler @ 001ea1ac */
    pushValue(this,(string *)local_20);
  }
  else if (uVar4 < 4) {
    if (uVar4 == 1) {
      auVar10 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
                    /* try { // try from 001e9ec0 to 001e9ec3 has its CatchHandler @ 001ea1b0 */
      pushValue(this,(string *)local_20);
    }
    else {
      if (1 < uVar4) {
        auVar10 = Value::asLargestUInt();
        valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
                    /* try { // try from 001e9e74 to 001e9e77 has its CatchHandler @ 001ea19c */
        pushValue(this,(string *)local_20);
        if (local_20[0] == auStack_10) {
          return;
        }
        goto LAB_001e9e14;
      }
      local_20[0] = auStack_10;
      FUN_001e45b0((string *)local_20,&DAT_002ee740,&DAT_002ee744);
                    /* try { // try from 001e9e00 to 001e9e03 has its CatchHandler @ 001ea1a4 */
      pushValue(this,(string *)local_20);
    }
  }
  else if (uVar4 == 5) {
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 001e9f54 to 001e9f57 has its CatchHandler @ 001ea198 */
    pushValue(this,(string *)local_20);
  }
  else {
    if (4 < uVar4) {
      if (uVar4 == 6) {
        writeArrayValue(this,param_1);
        return;
      }
      if (uVar4 != 7) {
        return;
      }
      Value::getMemberNames_abi_cxx11_();
      if (local_38 == local_30) {
        local_20[0] = auStack_10;
                    /* try { // try from 001e9d54 to 001e9d57 has its CatchHandler @ 001ea138 */
        FUN_001e45b0((string *)local_20,&DAT_002edce8,&DAT_002edcea);
                    /* try { // try from 001e9d60 to 001e9d63 has its CatchHandler @ 001ea1a0 */
        pushValue(this,(string *)local_20);
      }
      else {
        local_20[0] = auStack_10;
                    /* try { // try from 001e9fa8 to 001e9fab has its CatchHandler @ 001ea138 */
        FUN_001e45b0((string *)local_20,&DAT_002f2208,&DAT_002f2209);
                    /* try { // try from 001e9fb4 to 001e9fb7 has its CatchHandler @ 001ea16c */
        writeWithIndent(this,(string *)local_20);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
                    /* try { // try from 001e9fd0 to 001ea013 has its CatchHandler @ 001ea138 */
        indent(this);
        psVar8 = local_38;
        while( true ) {
          pVVar5 = (Value *)Value::operator[](param_1,psVar8);
          writeCommentBeforeValue(this,pVVar5);
          valueToQuotedString_abi_cxx11_(*(Json **)psVar8,extraout_x1);
                    /* try { // try from 001ea01c to 001ea01f has its CatchHandler @ 001ea14c */
          writeWithIndent(this,(string *)local_20);
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
          if (0x7fffffffffffffffU - *(long *)(this + 0x28) < 3) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 001ea054 to 001ea0ef has its CatchHandler @ 001ea138 */
          std::__cxx11::string::_M_append((char *)(this + 0x20),0x2f2188);
          writeValue(this,pVVar5);
          psVar8 = psVar8 + 0x20;
          if (local_30 == psVar8) break;
          pSVar6 = *(StyledWriter **)(this + 0x20);
          uVar2 = *(ulong *)(this + 0x28);
          uVar7 = 0xf;
          uVar1 = uVar2 + 1;
          if (pSVar6 != this + 0x30) {
            uVar7 = *(ulong *)(this + 0x30);
          }
          if (uVar7 < uVar1) {
                    /* try { // try from 001ea120 to 001ea137 has its CatchHandler @ 001ea138 */
            std::__cxx11::string::_M_mutate((ulong)(this + 0x20),uVar2,(char *)0x0,0);
            pSVar6 = *(StyledWriter **)(this + 0x20);
          }
          pSVar6[uVar2] = (StyledWriter)0x2c;
          *(ulong *)(this + 0x28) = uVar1;
          *(undefined1 *)(*(long *)(this + 0x20) + uVar1) = 0;
          writeCommentAfterValueOnSameLine(this,pVVar5);
        }
        writeCommentAfterValueOnSameLine(this,pVVar5);
        unindent(this);
        local_20[0] = auStack_10;
        FUN_001e45b0((string *)local_20,&DAT_002f2210,&DAT_002f2211);
                    /* try { // try from 001ea0f8 to 001ea0fb has its CatchHandler @ 001ea1b4 */
        writeWithIndent(this,(string *)local_20);
      }
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      psVar8 = local_38;
      if (local_38 != local_30) {
        do {
          if (*(string **)psVar8 != psVar8 + 0x10) {
            operator_delete(*(string **)psVar8);
          }
          psVar8 = psVar8 + 0x20;
        } while (local_30 != psVar8);
        local_30 = local_38;
      }
      if (local_30 == (string *)0x0) {
        return;
      }
      operator_delete(local_30);
      return;
    }
    cVar3 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar3 == '\0') {
      local_20[0] = auStack_10;
      FUN_001e45b0((string *)local_20,"");
                    /* try { // try from 001e9f84 to 001e9f87 has its CatchHandler @ 001ea170 */
      pushValue(this,(string *)local_20);
    }
    else {
      FUN_001e71d8((string *)local_20,local_40,(int)local_38 - (int)local_40);
                    /* try { // try from 001e9f2c to 001e9f2f has its CatchHandler @ 001ea1a8 */
      pushValue(this,(string *)local_20);
    }
  }
  if (local_20[0] == auStack_10) {
    return;
  }
LAB_001e9e14:
  operator_delete(local_20[0]);
  return;
}

