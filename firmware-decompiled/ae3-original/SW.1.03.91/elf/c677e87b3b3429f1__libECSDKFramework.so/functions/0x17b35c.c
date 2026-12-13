// 功能：功能未能确认；可见对 ECSDKFrameWork::ICustomDataResponseImpl::getResponse、std::__throw_logic_error 的调用。
// rea decompile_all
// name: FUN_0017b35c
// address: 0x17b35c
// body: available
// range: 0x17b35c-0x17b35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017b35c(ICustomDataResponseImpl *param_1,uint param_2,undefined4 param_3,char *param_4)

{
  long *plVar1;
  size_t __n;
  size_t *__dest;
  code *pcVar2;
  size_t sStack_28;
  size_t *psStack_20;
  size_t sStack_18;
  size_t asStack_10 [2];
  
  plVar1 = (long *)ECSDKFrameWork::ICustomDataResponseImpl::getResponse(param_1,param_2);
  if (plVar1 == (long *)0x0) {
    return;
  }
  __dest = asStack_10;
  pcVar2 = *(code **)(*plVar1 + 8);
  psStack_20 = __dest;
  if (param_4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_4);
  sStack_28 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      asStack_10[0] = CONCAT71(asStack_10[0]._1_7_,*param_4);
    }
    else if (__n != 0) {
      goto LAB_0017b43c;
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else {
    __dest = (size_t *)std::__cxx11::string::_M_create((ulong *)&psStack_20,(ulong)&sStack_28);
    asStack_10[0] = sStack_28;
    psStack_20 = __dest;
LAB_0017b43c:
    memcpy(__dest,param_4,__n);
    *(undefined1 *)((long)psStack_20 + sStack_28) = 0;
  }
  sStack_18 = sStack_28;
  if (pcVar2 != ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse::onError) {
    (*pcVar2)(plVar1,param_2,param_3,&psStack_20);
  }
  if (psStack_20 != asStack_10) {
    operator_delete(psStack_20);
  }
  return;
}

