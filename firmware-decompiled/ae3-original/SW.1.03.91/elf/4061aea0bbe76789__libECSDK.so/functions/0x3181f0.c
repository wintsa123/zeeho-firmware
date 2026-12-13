// 功能：功能未能确认；可见对 x_AddResult、TextEncoding::CanConvert 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileWriteText
// address: 0x3181f0
// body: available
// range: 0x3181f0-0x31850b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x318508 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileWriteText(std::__cxx11::string const&, int) */

undefined1 __thiscall
ECSDK_MARKUP::FilePos::FileWriteText(FilePos *this,string *param_1,int param_2)

{
  FilePos *pFVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  undefined1 *local_38;
  undefined8 local_30;
  undefined1 local_28 [16];
  void *local_18;
  int local_10;
  undefined8 local_c;
  
  pFVar1 = this + 0x30;
  *(undefined8 *)(this + 0x38) = 0;
  **(undefined1 **)(this + 0x30) = 0;
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 8);
  }
  if (param_2 == 0) {
    x_AddResult(pFVar1,"write",*(undefined8 *)(this + 0x50),0x18,0,0xffffffff);
    return 1;
  }
  pvVar5 = *(void **)param_1;
  local_18 = pvVar5;
  local_10 = param_2;
  if ((*(uint *)(this + 8) & 0x81) == 0) {
    cVar3 = TextEncoding::CanConvert(*(undefined8 *)(this + 0x50),"UTF-8");
    if (cVar3 == '\0') {
      *(int *)(this + 0x2c) = param_2;
      uVar2 = FileWrite(this,(void *)0x0,pvVar5);
      return uVar2;
    }
    local_58 = local_48;
    local_38 = local_28;
    local_50 = 0;
    local_48[0] = 0;
    local_30 = 0;
    local_28[0] = 0;
                    /* try { // try from 003183c0 to 003183c3 has its CatchHandler @ 00318558 */
    std::__cxx11::string::_M_replace((string *)&local_38,0,0,"UTF-8",5);
    local_c = 0;
                    /* try { // try from 003183dc to 00318457 has its CatchHandler @ 00318520 */
    iVar4 = TextEncoding::PerformConversion
                      ((TextEncoding *)&local_58,0,*(undefined8 *)(this + 0x50));
    *(int *)(this + 0x2c) = iVar4;
    pvVar5 = operator_new__((long)iVar4);
    TextEncoding::PerformConversion((TextEncoding *)&local_58,pvVar5,0);
    x_AddResult(pFVar1,"converted_from","UTF-8",0x18,param_2,0xffffffff);
    if (local_c._4_4_ != 0) {
      x_AddResult(pFVar1,"conversion_loss",0,0,0xffffffff);
    }
    uVar2 = FileWrite(this,pvVar5,(void *)0x0);
  }
  else {
    local_58 = local_48;
    local_38 = local_28;
    local_50 = 0;
    local_48[0] = 0;
    local_30 = 0;
    local_28[0] = 0;
                    /* try { // try from 00318288 to 0031828b has its CatchHandler @ 00318524 */
    std::__cxx11::string::_M_replace((string *)&local_38,0,0,"UTF-8",5);
    local_c = 0;
                    /* try { // try from 003182a8 to 0031830b has its CatchHandler @ 0031850c */
    iVar4 = TextEncoding::PerformConversion((TextEncoding *)&local_58,0,"UTF-16");
    *(int *)(this + 0x2c) = iVar4;
    if (0x3ffffffffffffffc < (ulong)(long)iVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00318508 to 0031850b has its CatchHandler @ 0031850c */
      __cxa_throw_bad_array_new_length();
    }
    pvVar5 = operator_new__((long)iVar4 << 1);
    TextEncoding::PerformConversion((TextEncoding *)&local_58,pvVar5,0);
    x_AddResult(pFVar1,"converted_from","UTF-8",0x18,param_2,0xffffffff);
    uVar2 = FileWrite(this,pvVar5,(void *)0x0);
  }
  operator_delete__(pvVar5);
  if (local_38 != local_28) {
    operator_delete(local_38);
  }
  if (local_58 == local_48) {
    return uVar2;
  }
  operator_delete(local_58);
  return uVar2;
}

