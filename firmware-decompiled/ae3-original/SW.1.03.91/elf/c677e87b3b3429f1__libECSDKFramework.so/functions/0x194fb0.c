// 功能：StyledWriter：写入 值。
// rea decompile_all
// name: Json::StyledWriter::writeValue
// address: 0x194fb0
// body: available
// range: 0x194fb0-0x19541b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x195418 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  string *psVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  Json *this_00;
  Value *pVVar6;
  bool extraout_w1;
  char *extraout_x1;
  StyledWriter *pSVar7;
  ulong uVar8;
  string *psVar9;
  undefined1 auVar10 [16];
  char *local_40;
  string *local_38;
  string *local_30;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined1 local_c;
  
  uVar5 = Value::type(param_1);
  if (uVar5 == 3) {
    Value::asDouble(param_1);
    valueToString_abi_cxx11_((Json *)&local_20,0x11,0);
                    /* try { // try from 001951cc to 001951cf has its CatchHandler @ 00195488 */
    pushValue(this,(string *)&local_20);
  }
  else if (uVar5 < 4) {
    if (uVar5 == 1) {
      auVar10 = Value::asLargestInt();
      valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
                    /* try { // try from 001951f0 to 001951f3 has its CatchHandler @ 00195484 */
      pushValue(this,(string *)&local_20);
    }
    else {
      if (1 < uVar5) {
        auVar10 = Value::asLargestUInt();
        valueToString_abi_cxx11_(auVar10._0_8_,auVar10._8_8_);
                    /* try { // try from 00195140 to 00195143 has its CatchHandler @ 00195494 */
        pushValue(this,(string *)&local_20);
        if (local_20 == &local_10) {
          return;
        }
        goto LAB_00195104;
      }
      local_20 = &local_10;
      uStack_18 = 4;
      local_c = 0;
      local_10._0_1_ = 'n';
      local_10._1_1_ = 'u';
      local_10._2_1_ = 'l';
      local_10._3_1_ = 'l';
                    /* try { // try from 001950f0 to 001950f3 has its CatchHandler @ 0019548c */
      pushValue(this,(string *)&local_20);
    }
  }
  else if (uVar5 == 5) {
    this_00 = (Json *)Value::asBool(param_1);
    valueToString_abi_cxx11_(this_00,extraout_w1);
                    /* try { // try from 00195260 to 00195263 has its CatchHandler @ 0019547c */
    pushValue(this,(string *)&local_20);
  }
  else {
    if (4 < uVar5) {
      if (uVar5 == 6) {
        writeArrayValue(this,param_1);
        return;
      }
      if (uVar5 != 7) {
        return;
      }
      Value::getMemberNames_abi_cxx11_();
      if (local_38 == local_30) {
        local_20 = &local_10;
        uStack_18 = 2;
        local_10._2_2_ = local_10._2_2_ & 0xff00;
        local_10 = CONCAT22(local_10._2_2_,0x7d7b);
                    /* try { // try from 00195050 to 00195053 has its CatchHandler @ 00195490 */
        pushValue(this,(string *)&local_20);
      }
      else {
        local_20 = &local_10;
        uStack_18 = 1;
        local_10 = CONCAT22(local_10._2_2_,0x7b);
                    /* try { // try from 001952a4 to 001952a7 has its CatchHandler @ 00195450 */
        writeWithIndent(this,(string *)&local_20);
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
                    /* try { // try from 001952c0 to 00195303 has its CatchHandler @ 0019541c */
        indent(this);
        psVar9 = local_38;
        while( true ) {
          pVVar6 = (Value *)Value::operator[](param_1,psVar9);
          writeCommentBeforeValue(this,pVVar6);
          valueToQuotedString_abi_cxx11_(*(Json **)psVar9,extraout_x1);
                    /* try { // try from 0019530c to 0019530f has its CatchHandler @ 00195430 */
          writeWithIndent(this,(string *)&local_20);
          if (local_20 != &local_10) {
            operator_delete(local_20);
          }
          if (0x7fffffffffffffffU - *(long *)(this + 0x28) < 3) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 00195344 to 001953bf has its CatchHandler @ 0019541c */
          std::__cxx11::string::_M_append((char *)(this + 0x20),0x1a3490);
          writeValue(this,pVVar6);
          psVar9 = psVar9 + 0x20;
          if (local_30 == psVar9) break;
          pSVar7 = *(StyledWriter **)(this + 0x20);
          uVar3 = *(ulong *)(this + 0x28);
          uVar8 = 0xf;
          uVar2 = uVar3 + 1;
          if (pSVar7 != this + 0x30) {
            uVar8 = *(ulong *)(this + 0x30);
          }
          if (uVar8 < uVar2) {
                    /* try { // try from 00195404 to 0019541b has its CatchHandler @ 0019541c */
            std::__cxx11::string::_M_mutate((ulong)(this + 0x20),uVar3,(char *)0x0,0);
            pSVar7 = *(StyledWriter **)(this + 0x20);
          }
          pSVar7[uVar3] = (StyledWriter)0x2c;
          *(ulong *)(this + 0x28) = uVar2;
          *(undefined1 *)(*(long *)(this + 0x20) + uVar2) = 0;
          writeCommentAfterValueOnSameLine(this,pVVar6);
        }
        writeCommentAfterValueOnSameLine(this,pVVar6);
        unindent(this);
        local_20 = &local_10;
        uStack_18 = 1;
        local_10 = CONCAT22(local_10._2_2_,0x7d);
                    /* try { // try from 001953dc to 001953df has its CatchHandler @ 00195498 */
        writeWithIndent(this,(string *)&local_20);
      }
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      psVar9 = local_38;
      if (local_38 != local_30) {
        do {
          while( true ) {
            psVar1 = psVar9 + 0x20;
            if (*(string **)psVar9 == psVar9 + 0x10) break;
            operator_delete(*(string **)psVar9);
            psVar9 = psVar1;
            if (local_30 == psVar1) {
              local_30 = local_38;
              goto LAB_0019509c;
            }
          }
          psVar9 = psVar1;
        } while (local_30 != psVar1);
        local_30 = local_38;
      }
LAB_0019509c:
      if (local_30 == (string *)0x0) {
        return;
      }
      operator_delete(local_30);
      return;
    }
    cVar4 = Value::getString(param_1,&local_40,(char **)&local_38);
    if (cVar4 == '\0') {
      local_20 = &local_10;
      local_10 = local_10 & 0xffffff00;
      uStack_18 = 0;
                    /* try { // try from 0019527c to 0019527f has its CatchHandler @ 00195454 */
      pushValue(this,(string *)&local_20);
    }
    else {
      FUN_00190080((string *)&local_20,local_40,(int)local_38 - (int)local_40,0);
                    /* try { // try from 00195238 to 0019523b has its CatchHandler @ 00195480 */
      pushValue(this,(string *)&local_20);
    }
  }
  if (local_20 == &local_10) {
    return;
  }
LAB_00195104:
  operator_delete(local_20);
  return;
}

