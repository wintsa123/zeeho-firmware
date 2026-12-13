// 功能：功能未能确认；可见对 _dl_signal_error、_dl_debug_initialize 的调用。
// rea decompile_all
// name: _dl_open
// address: 0x111210
// body: available
// range: 0x111210-0x11157b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11143c to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11148c to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1114cc to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111538 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111558 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111578 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/iss
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001113b0) */
/* WARNING: Removing unreachable block (ram,0x00111490) */
/* WARNING: Removing unreachable block (ram,0x001113b4) */

undefined8 _dl_open(undefined8 param_1,uint param_2,undefined8 param_3,ulong param_4)

{
  size_t __n;
  char *__src;
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  char acStack_150 [128];
  char local_59;
  char *local_58;
  char *local_50;
  undefined8 local_48;
  uint local_40;
  undefined8 local_38;
  
  if ((param_2 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0x16,param_1,0,"invalid mode for dlopen()");
  }
  (*DAT_0012cfb8)(&DAT_0012c9c0);
  if (param_4 == 0xffffffffffffffff) {
    if (DAT_0012c9b8 < 2) {
      param_4 = 1;
LAB_00111354:
      if (DAT_0012c9b8 == param_4) {
        DAT_0012c9b8 = DAT_0012c9b8 + 1;
        lVar2 = param_4 * 0x98;
        *(undefined8 *)(lVar2 + 0x12c068) = 0;
        *(undefined8 *)(lVar2 + 0x12c070) = 0;
        *(undefined8 *)(lVar2 + 0x12c058) = 0;
        *(undefined8 *)(lVar2 + 0x12c060) = 0;
        *(undefined4 *)(lVar2 + 0x12c068) = 1;
        *(undefined8 *)(lVar2 + 0x12c078) = 0;
        *(undefined8 *)(lVar2 + 0x12c080) = 0;
      }
    }
    else if (DAT_0012c0d0 == 0) {
      param_4 = 1;
    }
    else {
      param_4 = 1;
      plVar3 = &DAT_0012c168;
      do {
        param_4 = param_4 + 1;
        if (DAT_0012c9b8 == param_4) {
          if (DAT_0012c9b8 == 0x10) goto LAB_001114a8;
          goto LAB_00111354;
        }
        lVar2 = *plVar3;
        plVar3 = plVar3 + 0x13;
      } while (lVar2 != 0);
      if (param_4 == 0x10) {
LAB_001114a8:
        (*DAT_0012cfc0)(&DAT_0012c9c0);
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
      }
    }
    lVar2 = _dl_debug_initialize(0,param_4);
    *(undefined4 *)(lVar2 + 0x18) = 0;
  }
  else if (((param_4 + 2 & 0xfffffffffffffffd) != 0) &&
          (((((long)param_4 < 0 || (DAT_0012c9b8 <= param_4)) ||
            ((&DAT_0012c040)[param_4 * 0x26] == 0)) ||
           ((*(byte *)((&_rtld_global)[param_4 * 0x13] + 0x315) >> 3 & 1) != 0)))) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0x16,param_1,0,"invalid target namespace in dlmopen()");
  }
  local_48 = param_1;
  local_40 = param_2;
  local_38 = param_3;
  uVar1 = _dl_catch_error(&local_58,&local_50,&local_59,dl_open_worker,&local_48);
  _dl_unload_cache();
  if (local_50 == (char *)0x0) {
    lVar2 = _dl_debug_initialize(0,param_4);
    if (*(int *)(lVar2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",
                    0x2c2,"_dl_open");
    }
    (*DAT_0012cfc0)(&DAT_0012c9c0);
    return 0;
  }
  lVar2 = _dl_debug_initialize(0,param_4);
  if (*(int *)(lVar2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",0x2a5,
                  "_dl_open");
  }
  (*DAT_0012cfc0)(&DAT_0012c9c0);
  __src = local_50;
  sVar4 = strlen(local_50);
  __n = sVar4 + 1;
  if (__src + __n == local_58) {
    sVar5 = strlen(__src + __n);
    sVar5 = sVar4 + 2 + sVar5;
    lVar2 = -(sVar5 + 0x1e & 0xfffffffffffffff0);
    pcVar6 = acStack_150 + lVar2 + 0x80;
    memcpy(acStack_150 + lVar2 + 0x80,__src,sVar5);
    local_58 = acStack_150 + __n + lVar2 + 0x80;
  }
  else {
    lVar2 = -(sVar4 + 0x1f & 0xfffffffffffffff0);
    pcVar6 = acStack_150 + lVar2 + 0x80;
    memcpy(acStack_150 + lVar2 + 0x80,__src,__n);
  }
  if (local_59 != '\0') {
    free(local_50);
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(uVar1,local_58,0,pcVar6);
}

