// 功能：功能未能确认；可见对 Value::asString_abi_cxx11_、Value::asBool 的调用。
// rea decompile_all
// name: Json::StreamWriterBuilder::newStreamWriter
// address: 0x192250
// body: available
// range: 0x192250-0x1928a7 inclusive
// range: 0x19293c-0x192947 inclusive
// range: 0x192950-0x19295b inclusive
// range: 0x192964-0x19296f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x192878 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1928a4 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192944 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192958 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19296c to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* Json::StreamWriterBuilder::newStreamWriter() const */

BuiltStyledStreamWriter * __thiscall
Json::StreamWriterBuilder::newStreamWriter(StreamWriterBuilder *this)

{
  undefined1 *puVar1;
  undefined2 *__src;
  char *__src_00;
  ulong *__n;
  ulong __n_00;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  Value *pVVar8;
  Value *pVVar9;
  BuiltStyledStreamWriter *pBVar10;
  undefined8 uVar11;
  undefined8 **ppuVar12;
  undefined4 local_170;
  undefined4 local_154;
  ulong local_148;
  undefined1 *local_140;
  undefined8 **local_138;
  undefined1 auStack_130 [16];
  undefined1 *local_120 [2];
  undefined1 auStack_110 [16];
  undefined1 *local_100 [2];
  undefined1 auStack_f0 [16];
  undefined2 *local_e0;
  undefined8 **ppuStack_d8;
  undefined2 local_d0;
  undefined1 local_ce;
  undefined1 local_cd;
  char *local_c0;
  ulong *local_b8;
  char local_b0 [16];
  undefined1 *local_a0;
  ulong uStack_98;
  undefined1 local_90 [16];
  ulong **local_80 [2];
  undefined8 **local_70 [2];
  ulong **local_60;
  undefined8 **local_58;
  undefined8 **local_50 [2];
  ulong **local_40;
  ulong *local_38;
  ulong *local_30 [2];
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  pVVar9 = (Value *)(this + 8);
  Value::operator[](pVVar9,"indentation");
  Value::asString_abi_cxx11_();
                    /* try { // try from 00192298 to 001922a7 has its CatchHandler @ 001929d0 */
  Value::operator[](pVVar9,"commentStyle");
  Value::asString_abi_cxx11_();
                    /* try { // try from 001922b4 to 001922c3 has its CatchHandler @ 001929c8 */
  Value::operator[](pVVar9,"precisionType");
  Value::asString_abi_cxx11_();
                    /* try { // try from 001922d0 to 00192337 has its CatchHandler @ 001929c0 */
  pVVar8 = (Value *)Value::operator[](pVVar9,"enableYAMLCompatibility");
  cVar2 = Value::asBool(pVVar8);
  pVVar8 = (Value *)Value::operator[](pVVar9,"dropNullPlaceholders");
  cVar3 = Value::asBool(pVVar8);
  pVVar8 = (Value *)Value::operator[](pVVar9,"useSpecialFloats");
  uVar4 = Value::asBool(pVVar8);
  pVVar8 = (Value *)Value::operator[](pVVar9,"emitUTF8");
  uVar5 = Value::asBool(pVVar8);
  pVVar9 = (Value *)Value::operator[](pVVar9,"precision");
  uVar6 = Value::asUInt(pVVar9);
  iVar7 = std::__cxx11::string::compare((char *)local_120);
  if (iVar7 == 0) {
    local_154 = 2;
    iVar7 = std::__cxx11::string::compare((char *)local_100);
    if (iVar7 != 0) goto LAB_0019237c;
LAB_00192690:
    local_170 = 0;
  }
  else {
    local_154 = 0;
    iVar7 = std::__cxx11::string::compare((char *)local_120);
    if (iVar7 != 0) {
                    /* try { // try from 00192808 to 0019280b has its CatchHandler @ 001929c0 */
      FUN_00138370((string *)&local_20,"commentStyle must be \'All\' or \'None\'");
                    /* try { // try from 00192810 to 00192813 has its CatchHandler @ 00192814 */
      uVar11 = throwRuntimeError((string *)&local_20);
      goto LAB_00192814;
    }
    iVar7 = std::__cxx11::string::compare((char *)local_100);
    if (iVar7 == 0) goto LAB_00192690;
LAB_0019237c:
    local_170 = 1;
    iVar7 = std::__cxx11::string::compare((char *)local_100);
    if (iVar7 != 0) {
                    /* try { // try from 0019288c to 0019288f has its CatchHandler @ 001929c0 */
      FUN_00138370((string *)&local_20,"precisionType must be \'significant\' or \'decimal\'");
                    /* try { // try from 00192894 to 00192897 has its CatchHandler @ 00192898 */
      uVar11 = throwRuntimeError((string *)&local_20);
                    /* catch() { ... } // from try @ 00192894 with catch @ 00192898 */
LAB_00192814:
                    /* catch() { ... } // from try @ 00192810 with catch @ 00192814 */
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (local_100[0] != auStack_f0) {
        operator_delete(local_100[0]);
      }
      if (local_120[0] != auStack_110) {
        operator_delete(local_120[0]);
      }
      if (local_140 != auStack_130) {
        operator_delete(local_140);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar11);
    }
  }
  local_cd = 0;
  local_e0 = &local_d0;
  local_d0 = 0x3a20;
  local_ce = 0x20;
  ppuStack_d8 = (undefined8 **)0x3;
  if (cVar2 == '\0') {
    ppuVar12 = local_138;
    if (local_138 == (undefined8 **)0x0) {
                    /* try { // try from 001927b4 to 001927b7 has its CatchHandler @ 001929b8 */
      std::__cxx11::string::_M_replace((ulong)&local_e0,0,(char *)0x3,0x1a34a0);
      goto LAB_001926b4;
    }
  }
  else {
                    /* try { // try from 001926b0 to 001926b3 has its CatchHandler @ 001929b8 */
    std::__cxx11::string::_M_replace((ulong)&local_e0,0,(char *)0x3,0x1a3498);
LAB_001926b4:
    ppuVar12 = local_138;
  }
  puVar1 = local_140;
  builtin_strncpy(local_b0,"null",5);
  local_c0 = local_b0;
  local_b8 = (ulong *)0x4;
  if (cVar3 != '\0') {
    local_b8 = (ulong *)0x0;
    local_b0[0] = '\0';
    local_b0[1] = 'u';
    local_b0[2] = 'l';
    local_b0[3] = 'l';
  }
  local_a0 = local_90;
  uStack_98 = 0;
  local_80[0] = (ulong **)local_70;
  local_90[0] = 0;
  if (0x11 < uVar6) {
    uVar6 = 0x11;
  }
  if (local_140 + (long)ppuVar12 != (undefined1 *)0x0 && local_140 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019296c to 0019296f has its CatchHandler @ 00192970 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_60 = ppuVar12;
  if (ppuVar12 < (undefined8 **)0x10) {
    if (ppuVar12 == (undefined8 **)0x1) {
      local_70[0] = (undefined8 **)CONCAT71(local_70[0]._1_7_,*local_140);
    }
    else if (ppuVar12 != (undefined8 **)0x0) goto LAB_001926e0;
  }
  else {
                    /* try { // try from 001926d0 to 001926d3 has its CatchHandler @ 00192970 */
    local_80[0] = (ulong **)std::__cxx11::string::_M_create((ulong *)local_80,(ulong)&local_60);
    local_70[0] = local_60;
LAB_001926e0:
    memcpy(local_80[0],puVar1,(size_t)ppuVar12);
  }
  ppuVar12 = ppuStack_d8;
  __src = local_e0;
  *(undefined1 *)((long)local_80[0] + (long)local_60) = 0;
  local_60 = (ulong **)local_50;
  if ((undefined1 *)((long)local_e0 + (long)ppuStack_d8) != (undefined1 *)0x0 &&
      local_e0 == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00192944 to 00192947 has its CatchHandler @ 00192948 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_40 = ppuStack_d8;
  if (ppuStack_d8 < (undefined8 **)0x10) {
    local_58 = ppuStack_d8;
    if (ppuStack_d8 == (undefined8 **)0x1) {
      local_50[0] = (undefined8 **)CONCAT71(local_50[0]._1_7_,*(undefined1 *)local_e0);
    }
    else if (ppuStack_d8 != (undefined8 **)0x0) goto LAB_0019271c;
  }
  else {
                    /* try { // try from 00192708 to 0019270b has its CatchHandler @ 00192948 */
    local_60 = (ulong **)std::__cxx11::string::_M_create((ulong *)&local_60,(ulong)&local_40);
    local_50[0] = local_40;
LAB_0019271c:
    memcpy(local_60,__src,(size_t)ppuVar12);
    local_58 = local_40;
  }
  __n = local_b8;
  __src_00 = local_c0;
  *(undefined1 *)((long)local_60 + (long)local_58) = 0;
  local_40 = local_30;
  if (local_c0 + (long)local_b8 != (char *)0x0 && local_c0 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00192958 to 0019295b has its CatchHandler @ 0019295c */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = local_b8;
  if (local_b8 < (ulong *)0x10) {
    local_38 = local_b8;
    if (local_b8 == (ulong *)0x1) {
      local_30[0] = (ulong *)CONCAT71(local_30[0]._1_7_,*local_c0);
    }
    else if (local_b8 != (ulong *)0x0) goto LAB_00192788;
  }
  else {
                    /* try { // try from 00192778 to 0019277b has its CatchHandler @ 0019295c */
    local_40 = (ulong **)std::__cxx11::string::_M_create((ulong *)&local_40,(ulong)&local_20);
    local_30[0] = local_20;
LAB_00192788:
    memcpy(local_40,__src_00,(size_t)__n);
    local_38 = local_20;
  }
  __n_00 = uStack_98;
  puVar1 = local_a0;
  *(undefined1 *)((long)local_40 + (long)local_38) = 0;
  local_20 = local_10;
  if (local_a0 + uStack_98 != (undefined1 *)0x0 && local_a0 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001928a4 to 001928a7 has its CatchHandler @ 001928a8 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_148 = uStack_98;
  if (uStack_98 < 0x10) {
    if (uStack_98 == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,*local_a0);
      goto LAB_00192538;
    }
    if (uStack_98 == 0) goto LAB_00192538;
  }
  else {
                    /* try { // try from 00192740 to 00192743 has its CatchHandler @ 001928a8 */
    local_20 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_148);
    local_10[0] = local_148;
  }
  memcpy(local_20,puVar1,__n_00);
LAB_00192538:
  *(undefined1 *)((long)local_20 + local_148) = 0;
  local_18 = local_148;
                    /* try { // try from 00192544 to 00192547 has its CatchHandler @ 001929d8 */
  pBVar10 = operator_new(0xe8);
                    /* try { // try from 00192578 to 0019257b has its CatchHandler @ 00192990 */
  BuiltStyledStreamWriter::BuiltStyledStreamWriter
            (pBVar10,local_80,local_154,&local_60,&local_40,&local_20,uVar4,uVar5,uVar6,local_170);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if ((undefined8 ***)local_60 != local_50) {
    operator_delete(local_60);
  }
  if ((undefined8 ***)local_80[0] != local_70) {
    operator_delete(local_80[0]);
  }
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != local_b0) {
    operator_delete(local_c0);
  }
  if (local_e0 != &local_d0) {
    operator_delete(local_e0);
  }
  if (local_100[0] != auStack_f0) {
    operator_delete(local_100[0]);
  }
  if (local_120[0] != auStack_110) {
    operator_delete(local_120[0]);
  }
  if (local_140 != auStack_130) {
    operator_delete(local_140);
  }
  return pBVar10;
}

