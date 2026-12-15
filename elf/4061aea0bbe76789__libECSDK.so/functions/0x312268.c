// 功能：功能未能确认；可见对 x_GetFreePos、strlen 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_AddElem
// address: 0x312268
// body: available
// range: 0x312268-0x312733 inclusive
// range: 0x312754-0x31276b inclusive
// range: 0x312790-0x3127bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x312730 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31275c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312768 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x312798 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3127a4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3127b0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3127bc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is exclu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_AddElem(char const*, char const*, int) */

undefined8 __thiscall
ECSDK_MARKUP::CMarkup::x_AddElem(CMarkup *this,char *param_1,char *param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  size_t sVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int local_a4;
  char *local_a0;
  undefined8 local_98;
  char local_90 [16];
  undefined8 *local_80 [2];
  undefined8 auStack_70 [2];
  undefined8 local_60;
  undefined4 local_58;
  int iStack_54;
  undefined1 *local_50;
  long local_48;
  undefined1 local_40 [16];
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_8;
  
  if ((*(uint *)(this + 0x60) >> 4 & 1) != 0) {
    return 0;
  }
  if ((((uint)param_3 >> 0xe & 1) != 0) &&
     ((*(int *)(this + 0x44) == 0 || ((*(uint *)(this + 0x60) >> 5 & 1) != 0)))) {
    return 0;
  }
  uVar2 = param_3 & 0x10;
  if ((param_2 != (char *)0x0 && uVar2 != 0) && (*param_2 != '\0')) {
    return 0;
  }
  local_50 = local_40;
  local_a4 = 0;
  local_60 = 0;
  local_58 = 0;
  local_48 = 0;
  local_40[0] = 0;
  iStack_54 = param_3;
                    /* try { // try from 003122e4 to 003122e7 has its CatchHandler @ 00312734 */
  uVar9 = x_GetFreePos(this);
  iVar5 = (int)uVar9;
  lVar4 = (uVar9 & 0xffff) * 0x20;
  lVar13 = *(long *)(**(long **)(this + 0x78) + (long)(iVar5 >> 0x10) * 8);
  lVar1 = lVar13 + lVar4;
  if ((param_3 & 0x4000U) == 0) {
    local_58 = *(undefined4 *)(this + 0x5c);
    local_60 = CONCAT44(*(undefined4 *)(this + 0x58),(undefined4)local_60);
    iVar8 = *(int *)(this + 0x40);
    local_a4 = *(int *)(this + 0x44);
  }
  else {
    local_a4 = *(int *)(this + 0x48);
    iVar8 = *(int *)(this + 0x44);
  }
  sVar10 = strlen(param_1);
  iVar12 = (int)sVar10;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    std::__cxx11::string::reserve((string *)&local_50,(long)(iVar12 + 4));
    std::__cxx11::string::push_back((string *)&local_50,'<');
    if (0x7fffffffffffffffU - local_48 < (ulong)(long)iVar12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_50,param_1,(long)iVar12);
    if (uVar2 == 0) {
      if (((uint)param_3 >> 2 & 1) == 0) {
        if (0x7fffffffffffffffU - local_48 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003127b0 to 003127bf has its CatchHandler @ 00312734 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 00312710 to 00312733 has its CatchHandler @ 00312734 */
        std::__cxx11::string::_M_append((string *)&local_50,"/>",2);
      }
      else {
        if (0x7fffffffffffffffU - local_48 < 3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_50," />",3);
      }
    }
    else {
      std::__cxx11::string::push_back((string *)&local_50,'>');
    }
    uVar3 = *(uint *)(lVar1 + 8) & 0xffc00000 | (uint)local_48 & 0x3fffff;
    *(uint *)(lVar1 + 4) = (uint)local_48;
    *(uint *)(lVar1 + 8) = uVar3;
    *(ushort *)(lVar1 + 10) = (ushort)(uVar3 >> 0x10) & 0x3f;
    goto LAB_003124b8;
  }
  local_a0 = local_90;
  local_98 = 0;
  local_90[0] = '\0';
  if ((param_3 & 1U) == 0) {
                    /* try { // try from 003126d4 to 003126d7 has its CatchHandler @ 0031276c */
    EscapeText_abi_cxx11_((CMarkup *)&local_30,param_2,param_3);
    std::__cxx11::string::operator=((string *)&local_a0,(string *)&local_30);
    local_80[0] = (undefined8 *)CONCAT44(iStack_2c,local_30);
    if (local_80[0] != &local_20) goto LAB_00312394;
  }
  else {
                    /* try { // try from 00312370 to 0031247f has its CatchHandler @ 0031276c */
    x_EncodeCDATASection_abi_cxx11_((CMarkup *)param_2,(char *)local_80);
    std::__cxx11::string::operator=((string *)&local_a0,(string *)local_80);
    if (local_80[0] != auStack_70) {
LAB_00312394:
      operator_delete(local_80[0]);
    }
  }
  iVar11 = (int)local_98;
  iVar6 = iVar11 + iVar12 * 2 + 5;
  *(int *)(lVar1 + 4) = iVar6;
  std::__cxx11::string::reserve((string *)&local_50,(long)iVar6);
  std::__cxx11::string::push_back((string *)&local_50,'<');
  uVar9 = (ulong)iVar12;
  if (0x7fffffffffffffffU - local_48 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_50,param_1,uVar9);
  std::__cxx11::string::push_back((string *)&local_50,'>');
  if (0x7fffffffffffffffU - local_48 < (ulong)(long)iVar11) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_50,local_a0,(long)iVar11);
  if (0x7fffffffffffffffU - local_48 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_50,"</",2);
  if (0x7fffffffffffffffU - local_48 < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0031275c to 003127a7 has its CatchHandler @ 0031276c */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_50,param_1,uVar9);
  std::__cxx11::string::push_back((string *)&local_50,'>');
  *(ushort *)(lVar1 + 10) = *(ushort *)(lVar1 + 10) & 0x3f | ((short)sVar10 + 3) * 0x40;
  *(uint *)(lVar1 + 8) = *(uint *)(lVar1 + 8) & 0xffc00000 | iVar12 + 2U & 0x3fffff;
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
LAB_003124b8:
                    /* try { // try from 003124c8 to 003126bb has its CatchHandler @ 00312734 */
  iVar6 = x_InsertNew(this,iVar8,&local_a4,(NodePos *)&local_60);
  uVar3 = *(uint *)(this + 0x60);
  *(undefined4 *)(lVar13 + lVar4) = local_60._4_4_;
  *(undefined4 *)(lVar1 + 0x14) = 0;
  uVar7 = 0x100000;
  if (uVar2 == 0) {
    uVar7 = 0;
  }
  *(undefined4 *)(lVar1 + 0xc) = uVar7;
  if ((uVar3 >> 5 & 1) == 0) {
    x_LinkElem(this,iVar8,local_a4,iVar5);
    x_Adjust(this,iVar5,(int)local_48 - iVar6,false);
  }
  else {
    iVar8 = x_UnlinkPrevElem(this,iVar8,local_a4,iVar5);
    local_20 = *(undefined8 *)this;
    local_18 = *(undefined4 *)(this + 0x60);
    local_30 = *(int *)(lVar13 + lVar4) + 1;
    iStack_2c = *(int *)(lVar13 + lVar4) + iVar12;
    local_28 = 0;
    local_8 = 0;
    ElemStack::PushTagAndCount((ElemStack *)(*(long *)(this + 0x68) + 0x78),(TokenPos *)&local_30);
  }
  if ((param_3 & 0x4000U) == 0) {
    x_SetPos(this,iVar8,iVar5,0);
  }
  else {
    x_SetPos(this,*(int *)(this + 0x40),iVar8,iVar5);
  }
  if (local_50 != local_40) {
    operator_delete(local_50);
  }
  return 1;
}

