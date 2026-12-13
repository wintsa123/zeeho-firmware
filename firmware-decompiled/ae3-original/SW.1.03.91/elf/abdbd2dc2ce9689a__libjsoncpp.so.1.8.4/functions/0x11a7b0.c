// 功能：Value：比较两个值是否相等。
// rea decompile_all
// name: Json::Value::operator==
// address: 0x11a7b0
// body: available
// range: 0x11a7b0-0x11a973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a8d4 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint local_38;
  uint uStack_34;
  void *local_30;
  void *local_28;
  long local_20 [4];
  
  if (this[8] != param_1[8]) {
switchD_0011a7fc_default:
    return false;
  }
  switch(this[8]) {
  case (Value)0x0:
    return true;
  case (Value)0x1:
  case (Value)0x2:
    bVar3 = *(long *)this == *(long *)param_1;
    break;
  case (Value)0x3:
    return *(double *)this == *(double *)param_1;
  case (Value)0x4:
    lVar7 = *(long *)this;
    if ((lVar7 == 0) || (*(long *)param_1 == 0)) {
      bVar3 = lVar7 == *(long *)param_1;
    }
    else {
      FUN_00118138((byte)this[9] & 1,lVar7,&local_38,&local_30);
      FUN_00118138((byte)param_1[9] & 1,*(undefined8 *)param_1,&uStack_34,&local_28);
      if (local_38 != uStack_34) {
        return false;
      }
      if ((local_30 == (void *)0x0) || (local_28 == (void *)0x0)) {
        FUN_00118244((string *)local_20,"assert json failed");
                    /* try { // try from 0011a8c0 to 0011a8c3 has its CatchHandler @ 0011a8c4 */
        uVar6 = throwLogicError((string *)local_20);
                    /* catch() { ... } // from try @ 0011a8c0 with catch @ 0011a8c4 */
        std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar6);
      }
      iVar5 = memcmp(local_30,local_28,(ulong)local_38);
      bVar3 = iVar5 == 0;
    }
    break;
  case (Value)0x5:
    bVar3 = *this == *param_1;
    break;
  case (Value)0x6:
  case (Value)0x7:
    lVar7 = *(long *)this;
    if (*(long *)(lVar7 + 0x28) != *(long *)(*(long *)param_1 + 0x28)) {
      return false;
    }
    local_20[0] = *(long *)(*(long *)param_1 + 0x18);
    local_28 = *(void **)(lVar7 + 0x18);
    while( true ) {
      lVar2 = local_20[0];
      pvVar1 = local_28;
      if ((void *)(lVar7 + 8) == local_28) {
        return true;
      }
      cVar4 = CZString::operator==
                        ((CZString *)((long)local_28 + 0x20),(CZString *)(local_20[0] + 0x20));
      if (cVar4 == '\0') break;
      cVar4 = operator==((Value *)((long)pvVar1 + 0x30),(Value *)(lVar2 + 0x30));
      if (cVar4 == '\0') {
        return false;
      }
      std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>>::operator++
                ((_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>> *)
                 &local_28);
      std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>>::operator++
                ((_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>> *)
                 local_20);
    }
    return false;
  default:
    goto switchD_0011a7fc_default;
  }
  return bVar3;
}

