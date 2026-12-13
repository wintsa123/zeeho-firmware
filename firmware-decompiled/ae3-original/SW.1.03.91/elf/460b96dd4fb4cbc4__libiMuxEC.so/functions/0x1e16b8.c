// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: Json::Value::getMemberNames[abi:cxx11]
// address: 0x1e16b8
// body: available
// range: 0x1e16b8-0x1e191f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e1910 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e191c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::getMemberNames[abi:cxx11]() const */

void Json::Value::getMemberNames_abi_cxx11_(void)

{
  char cVar1;
  long *plVar2;
  long *in_x0;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *in_x8;
  _Rb_tree_node_base *p_Var7;
  long **pplVar8;
  long **pplVar9;
  long lVar10;
  long **local_198;
  long *local_190;
  long *local_188 [2];
  undefined1 *local_178;
  long local_170;
  undefined1 local_168;
  undefined7 uStack_167;
  long lStack_160;
  
  cVar1 = (char)in_x0[1];
  if (cVar1 != '\0' && cVar1 != '\a') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_178,0x10);
                    /* try { // try from 001e18cc to 001e18df has its CatchHandler @ 001e1960 */
    std::operator<<((ostream *)&local_178,
                    "in Json::Value::getMemberNames(), value must be objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 001e18e4 to 001e18e7 has its CatchHandler @ 001e18e8 */
    uVar6 = throwLogicError((string *)&local_198);
                    /* catch() { ... } // from try @ 001e18e4 with catch @ 001e18e8 */
    if (local_198 != local_188) {
      operator_delete(local_198);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  if (cVar1 == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    return;
  }
  lVar10 = *in_x0;
  local_198 = (long **)0x0;
  local_190 = (long *)0x0;
  local_188[0] = (long *)0x0;
  uVar3 = *(ulong *)(lVar10 + 0x28);
  if (0x7ffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e191c to 001e191f has its CatchHandler @ 001e1920 */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar3 != 0) {
                    /* try { // try from 001e1854 to 001e1857 has its CatchHandler @ 001e1920 */
    plVar5 = operator_new(uVar3 * 0x20);
    plVar2 = local_190;
    pplVar8 = local_198;
    pplVar9 = (long **)local_190;
    if (local_198 != (long **)local_190) {
      do {
        if ((long **)*pplVar8 != pplVar8 + 2) {
          operator_delete(*pplVar8);
        }
        pplVar8 = pplVar8 + 4;
      } while ((long **)plVar2 != pplVar8);
      pplVar9 = local_198;
    }
    if (pplVar9 != (long **)0x0) {
      operator_delete(pplVar9);
    }
    local_188[0] = plVar5 + uVar3 * 4;
    lVar10 = *in_x0;
    local_190 = plVar5;
  }
  p_Var7 = *(_Rb_tree_node_base **)(lVar10 + 0x18);
  local_198 = (long **)local_190;
  if (p_Var7 != (_Rb_tree_node_base *)(lVar10 + 8)) {
    do {
                    /* try { // try from 001e17b8 to 001e17db has its CatchHandler @ 001e1920 */
      lVar4 = CZString::data((CZString *)(p_Var7 + 0x20));
      uVar3 = CZString::length((CZString *)(p_Var7 + 0x20));
      local_178 = &local_168;
      FUN_001ddc00(&local_178,lVar4,lVar4 + (uVar3 & 0xffffffff));
      if (local_190 == local_188[0]) {
                    /* try { // try from 001e1840 to 001e1843 has its CatchHandler @ 001e1968 */
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_198,
                   local_190,&local_178);
      }
      else {
        if (local_190 == (long *)0x0) {
        }
        else {
          *local_190 = (long)(local_190 + 2);
          if (local_178 == &local_168) {
            local_190[2] = CONCAT71(uStack_167,local_168);
            local_190[3] = lStack_160;
          }
          else {
            *local_190 = (long)local_178;
            local_190[2] = CONCAT71(uStack_167,local_168);
          }
          local_190[1] = local_170;
          local_170 = 0;
          local_168 = 0;
          local_178 = &local_168;
        }
        local_190 = local_190 + 4;
      }
      if (local_178 != &local_168) {
        operator_delete(local_178);
      }
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    } while ((_Rb_tree_node_base *)(lVar10 + 8) != p_Var7);
  }
  *in_x8 = local_198;
  in_x8[1] = local_190;
  in_x8[2] = local_188[0];
  return;
}

