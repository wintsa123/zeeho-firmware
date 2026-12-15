// 功能：功能未能确认；可见对 type、std::__cxx11::ostringstream::ostringstream 的调用。
// rea decompile_all
// name: Json::Value::getMemberNames[abi:cxx11]
// address: 0x18d158
// body: available
// range: 0x18d158-0x18d487 inclusive
// range: 0x18d4b4-0x18d4bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18d478 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d484 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d4bc to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::getMemberNames[abi:cxx11]() const */

void Json::Value::getMemberNames_abi_cxx11_(void)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  Value *in_x0;
  undefined1 *__src;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *in_x8;
  long **pplVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  long lVar9;
  long **pplVar10;
  ulong local_1a8;
  long **local_1a0;
  long *plStack_198;
  long *local_190 [3];
  ulong *local_178;
  ulong local_170;
  ulong local_168 [45];
  
  iVar3 = type(in_x0);
  if ((iVar3 != 0) && (iVar3 = type(in_x0), iVar3 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_178,0x10);
                    /* try { // try from 0018d434 to 0018d447 has its CatchHandler @ 0018d4f4 */
    std::operator<<((ostream *)&local_178,
                    "in Json::Value::getMemberNames(), value must be objectValue");
    std::__cxx11::stringbuf::str();
                    /* try { // try from 0018d44c to 0018d44f has its CatchHandler @ 0018d450 */
    uVar5 = throwLogicError((string *)&local_1a0);
                    /* catch() { ... } // from try @ 0018d44c with catch @ 0018d450 */
    if (local_1a0 != local_190) {
      operator_delete(local_1a0);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
  iVar3 = type(in_x0);
  if (iVar3 == 0) {
    in_x8[2] = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    return;
  }
  lVar9 = *(long *)in_x0;
  uVar7 = *(ulong *)(lVar9 + 0x28);
  local_190[0] = (long *)0x0;
  plStack_198 = (long *)0x0;
  local_1a0 = (long **)0x0;
  if (0x7ffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar7 != 0) {
                    /* try { // try from 0018d3a4 to 0018d3a7 has its CatchHandler @ 0018d488 */
    plVar4 = operator_new(uVar7 * 0x20);
    plVar2 = plStack_198;
    pplVar6 = local_1a0;
    pplVar10 = (long **)plStack_198;
    if (local_1a0 != (long **)plStack_198) {
      do {
        while( true ) {
          plVar1 = (long *)(pplVar6 + 4);
          if ((long **)*pplVar6 == pplVar6 + 2) break;
          operator_delete(*pplVar6);
          pplVar6 = (long **)plVar1;
          if (plVar1 == plVar2) {
            pplVar10 = local_1a0;
            goto LAB_0018d3dc;
          }
        }
        pplVar6 = (long **)plVar1;
      } while (plVar2 != plVar1);
      pplVar10 = local_1a0;
    }
LAB_0018d3dc:
    if (pplVar10 != (long **)0x0) {
      operator_delete(pplVar10);
    }
    local_190[0] = plVar4 + uVar7 * 4;
    lVar9 = *(long *)in_x0;
    plStack_198 = plVar4;
  }
  p_Var8 = *(_Rb_tree_node_base **)(lVar9 + 0x18);
  local_1a0 = (long **)plStack_198;
  if (p_Var8 != (_Rb_tree_node_base *)(lVar9 + 8)) {
    do {
                    /* try { // try from 0018d2b4 to 0018d2f3 has its CatchHandler @ 0018d488 */
      __src = (undefined1 *)CZString::data((CZString *)(p_Var8 + 0x20));
      uVar7 = CZString::length((CZString *)(p_Var8 + 0x20));
      uVar7 = uVar7 & 0xffffffff;
      local_178 = local_168;
      if (__src + uVar7 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018d484 to 0018d4bf has its CatchHandler @ 0018d488 */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_1a8 = uVar7;
      if (uVar7 < 0x10) {
        if (uVar7 == 1) {
          local_168[0] = CONCAT71(local_168[0]._1_7_,*__src);
        }
        else if (uVar7 != 0) goto LAB_0018d300;
        *(undefined1 *)((long)local_168 + uVar7) = 0;
        local_170 = uVar7;
        if (plStack_198 == local_190[0]) goto LAB_0018d330;
LAB_0018d24c:
        local_1a8 = local_170;
        if (plStack_198 != (long *)0x0) {
          *plStack_198 = (long)(plStack_198 + 2);
          if (local_178 == local_168) {
            plStack_198[2] = local_168[0];
            plStack_198[3] = local_168[1];
          }
          else {
            *plStack_198 = (long)local_178;
            plStack_198[2] = local_168[0];
          }
          plStack_198[1] = local_170;
          local_170 = 0;
          local_168[0] = local_168[0] & 0xffffffffffffff00;
          local_178 = local_168;
        }
        plStack_198 = plStack_198 + 4;
      }
      else {
        local_178 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_178,(ulong)&local_1a8);
        local_168[0] = local_1a8;
LAB_0018d300:
        memcpy(local_178,__src,uVar7);
        local_170 = local_1a8;
        *(undefined1 *)((long)local_178 + local_1a8) = 0;
        if (plStack_198 != local_190[0]) goto LAB_0018d24c;
LAB_0018d330:
        local_1a8 = local_170;
                    /* try { // try from 0018d338 to 0018d33b has its CatchHandler @ 0018d4d4 */
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_1a0,
                   plStack_198,&local_178);
      }
      if (local_178 != local_168) {
        operator_delete(local_178);
      }
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
    } while ((_Rb_tree_node_base *)(lVar9 + 8) != p_Var8);
  }
  *in_x8 = local_1a0;
  in_x8[1] = plStack_198;
  in_x8[2] = local_190[0];
  return;
}

