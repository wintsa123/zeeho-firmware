// 功能：StyledWriter：写入 ArrayValue。
// rea decompile_all
// name: Json::StyledWriter::writeArrayValue
// address: 0x1e9900
// body: available
// range: 0x1e9900-0x1e9c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e9c44 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e9c70 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  StyledWriter *pSVar6;
  Value *pVVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  uVar5 = Value::size(param_1);
  if (uVar5 == 0) {
    local_20[0] = auStack_10;
    FUN_001e45b0((string *)local_20,&DAT_002edd60,&DAT_002edd62);
                    /* try { // try from 001e9954 to 001e9957 has its CatchHandler @ 001e9c74 */
    pushValue(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
  }
  else {
    cVar4 = isMultineArray(this,param_1);
    if (cVar4 == '\0') {
      if (*(long *)(this + 0x10) - *(long *)(this + 8) >> 5 != (ulong)uVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size","src/json_writer.cpp",0x1f9,
                      "void Json::StyledWriter::writeArrayValue(const Json::Value&)");
      }
      pSVar6 = this + 0x20;
      if (1 < 0x7fffffffffffffffU - *(long *)(this + 0x28)) {
        lVar9 = 0;
        std::__cxx11::string::_M_append((char *)pSVar6,0x2f2218);
        uVar10 = 0;
        while( true ) {
          uVar10 = uVar10 + 1;
          std::__cxx11::string::_M_append((char *)pSVar6,*(ulong *)(*(long *)(this + 8) + lVar9));
          if (uVar5 == uVar10) break;
          if (0x7fffffffffffffffU - *(long *)(this + 0x28) < 2) goto LAB_001e9c34;
          lVar9 = lVar9 + 0x20;
          std::__cxx11::string::_M_append((char *)pSVar6,0x2f21d8);
        }
        if (1 < 0x7fffffffffffffffU - *(long *)(this + 0x28)) {
          std::__cxx11::string::_M_append((char *)pSVar6,0x2f2220);
          return;
        }
      }
LAB_001e9c34:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    local_20[0] = auStack_10;
    FUN_001e45b0((string *)local_20,&DAT_002f21e0,&DAT_002f21e1);
                    /* try { // try from 001e9ab4 to 001e9ab7 has its CatchHandler @ 001e9cac */
    writeWithIndent(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    indent(this);
    uVar11 = 0;
    lVar9 = *(long *)(this + 8);
    lVar2 = *(long *)(this + 0x10);
    while( true ) {
      pVVar7 = (Value *)Value::operator[](param_1,(uint)uVar11);
      writeCommentBeforeValue(this,pVVar7);
      if (lVar2 == lVar9) {
        writeIndent(this);
        writeValue(this,pVVar7);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)(this + 8) + uVar11 * 0x20));
      }
      if (uVar5 - 1 == uVar11) break;
      pSVar6 = *(StyledWriter **)(this + 0x20);
      uVar3 = *(ulong *)(this + 0x28);
      uVar8 = 0xf;
      uVar1 = uVar3 + 1;
      if (pSVar6 != this + 0x30) {
        uVar8 = *(ulong *)(this + 0x30);
      }
      if (uVar8 < uVar1) {
        std::__cxx11::string::_M_mutate((ulong)(this + 0x20),uVar3,(char *)0x0,0);
        pSVar6 = *(StyledWriter **)(this + 0x20);
      }
      pSVar6[uVar3] = (StyledWriter)0x2c;
      uVar11 = uVar11 + 1;
      *(ulong *)(this + 0x28) = uVar1;
      *(undefined1 *)(*(long *)(this + 0x20) + uVar1) = 0;
      writeCommentAfterValueOnSameLine(this,pVVar7);
    }
    writeCommentAfterValueOnSameLine(this,pVVar7);
    unindent(this);
    local_20[0] = auStack_10;
    FUN_001e45b0((string *)local_20,"]","");
                    /* try { // try from 001e9bf4 to 001e9bf7 has its CatchHandler @ 001e9ca8 */
    writeWithIndent(this,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
  }
  return;
}

