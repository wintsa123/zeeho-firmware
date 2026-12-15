// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// rea decompile_all
// name: FUN_001e16b4
// address: 0x1e16b4
// body: available
// range: 0x1e16b4-0x1e16b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001e16b4(undefined8 *param_1,long *param_2)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  _Rb_tree_node_base *p_Var7;
  long **pplVar8;
  long **pplVar9;
  long lVar10;
  long **pplStack_198;
  long *plStack_190;
  long *aplStack_188 [2];
  undefined1 *puStack_178;
  long lStack_170;
  undefined1 uStack_168;
  undefined7 uStack_167;
  long lStack_160;
  
  cVar1 = (char)param_2[1];
  if (cVar1 != '\0' && cVar1 != '\a') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)&puStack_178,0x10);
    std::operator<<((ostream *)&puStack_178,
                    "in Json::Value::getMemberNames(), value must be objectValue");
    std::__cxx11::stringbuf::str();
    uVar6 = Json::throwLogicError((string *)&pplStack_198);
    if (pplStack_198 != aplStack_188) {
      operator_delete(pplStack_198);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)&puStack_178);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  if (cVar1 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  lVar10 = *param_2;
  pplStack_198 = (long **)0x0;
  plStack_190 = (long *)0x0;
  aplStack_188[0] = (long *)0x0;
  uVar3 = *(ulong *)(lVar10 + 0x28);
  if (0x7ffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar3 != 0) {
    plVar5 = operator_new(uVar3 * 0x20);
    plVar2 = plStack_190;
    pplVar8 = pplStack_198;
    pplVar9 = (long **)plStack_190;
    if (pplStack_198 != (long **)plStack_190) {
      do {
        if ((long **)*pplVar8 != pplVar8 + 2) {
          operator_delete(*pplVar8);
        }
        pplVar8 = pplVar8 + 4;
      } while ((long **)plVar2 != pplVar8);
      pplVar9 = pplStack_198;
    }
    if (pplVar9 != (long **)0x0) {
      operator_delete(pplVar9);
    }
    aplStack_188[0] = plVar5 + uVar3 * 4;
    lVar10 = *param_2;
    plStack_190 = plVar5;
  }
  p_Var7 = *(_Rb_tree_node_base **)(lVar10 + 0x18);
  pplStack_198 = (long **)plStack_190;
  if (p_Var7 != (_Rb_tree_node_base *)(lVar10 + 8)) {
    do {
      lVar4 = Json::Value::CZString::data((CZString *)(p_Var7 + 0x20));
      uVar3 = Json::Value::CZString::length((CZString *)(p_Var7 + 0x20));
      puStack_178 = &uStack_168;
      FUN_001ddc00(&puStack_178,lVar4,lVar4 + (uVar3 & 0xffffffff));
      if (plStack_190 == aplStack_188[0]) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   &pplStack_198,plStack_190,&puStack_178);
      }
      else {
        if (plStack_190 == (long *)0x0) {
        }
        else {
          *plStack_190 = (long)(plStack_190 + 2);
          if (puStack_178 == &uStack_168) {
            plStack_190[2] = CONCAT71(uStack_167,uStack_168);
            plStack_190[3] = lStack_160;
          }
          else {
            *plStack_190 = (long)puStack_178;
            plStack_190[2] = CONCAT71(uStack_167,uStack_168);
          }
          plStack_190[1] = lStack_170;
          lStack_170 = 0;
          uStack_168 = 0;
          puStack_178 = &uStack_168;
        }
        plStack_190 = plStack_190 + 4;
      }
      if (puStack_178 != &uStack_168) {
        operator_delete(puStack_178);
      }
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
    } while ((_Rb_tree_node_base *)(lVar10 + 8) != p_Var7);
  }
  *param_1 = pplStack_198;
  param_1[1] = plStack_190;
  param_1[2] = aplStack_188[0];
  return param_1;
}

