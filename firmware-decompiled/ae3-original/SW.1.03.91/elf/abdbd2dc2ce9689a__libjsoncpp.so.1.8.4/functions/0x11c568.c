// 功能：Value：比较两个值的先后次序。
// rea decompile_all
// name: Json::Value::operator<
// address: 0x11c568
// body: available
// range: 0x11c568-0x11c6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c698 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_38;
  uint uStack_34;
  void *local_30;
  void *local_28;
  string asStack_20 [32];
  
  uVar1 = (uint)(byte)this[8] - (uint)(byte)param_1[8];
  if (uVar1 != 0) {
    return uVar1 >> 0x1f;
  }
  switch((uint)(byte)this[8]) {
  case 1:
    return (uint)(*(long *)this < *(long *)param_1);
  case 2:
    bVar2 = *(ulong *)param_1 <= *(ulong *)this;
    break;
  case 3:
    return (uint)(*(double *)this < *(double *)param_1);
  case 4:
    if ((*(long *)this == 0) || (*(long *)param_1 == 0)) {
      return (uint)(*(long *)param_1 != 0);
    }
    FUN_00118138((byte)this[9] & 1,*(long *)this,&local_38,&local_30);
    FUN_00118138((byte)param_1[9] & 1,*(undefined8 *)param_1,&uStack_34,&local_28);
    uVar1 = local_38;
    if (uStack_34 < local_38) {
      uVar1 = uStack_34;
    }
    if ((local_30 == (void *)0x0) || (local_28 == (void *)0x0)) {
      FUN_00118244(asStack_20,"assert json failed");
                    /* try { // try from 0011c684 to 0011c687 has its CatchHandler @ 0011c688 */
      uVar4 = throwLogicError(asStack_20);
                    /* catch() { ... } // from try @ 0011c684 with catch @ 0011c688 */
      std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
    iVar3 = memcmp(local_30,local_28,(ulong)uVar1);
    if (iVar3 < 0) {
      return 1;
    }
    if (iVar3 != 0) {
      return 0;
    }
    bVar2 = uStack_34 <= local_38;
    break;
  case 5:
    bVar2 = (byte)*param_1 <= (byte)*this;
    break;
  case 6:
  case 7:
    uVar1 = (int)*(undefined8 *)(*(_Rb_tree **)this + 0x28) -
            (int)*(undefined8 *)(*(_Rb_tree **)param_1 + 0x28);
    if (uVar1 == 0) {
      bVar2 = std::operator<(*(_Rb_tree **)this,*(_Rb_tree **)param_1);
      return (uint)bVar2;
    }
    return uVar1 >> 0x1f;
  default:
    return 0;
  }
  return (uint)!bVar2;
}

