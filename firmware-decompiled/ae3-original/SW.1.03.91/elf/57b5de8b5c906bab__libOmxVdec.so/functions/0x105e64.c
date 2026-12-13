// 功能：功能未能确认；可见对 getPortDef、doSubmit 的调用。
// rea decompile_all
// name: submitThreadEntry
// address: 0x105e64
// body: available
// range: 0x105e64-0x105fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_BOOL submitThreadEntry(void *pThreadData)

{
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar1;
  OMX_PARAM_PORTDEFINITIONTYPE *pOVar2;
  long param5;
  void *pThreadData_local;
  OMX_S32 diffNum;
  OMX_PARAM_PORTDEFINITIONTYPE *outDef;
  OMX_PARAM_PORTDEFINITIONTYPE *inDef;
  AwOmxVdec *impl;
  
  pOVar1 = getPortDef(*(AwOmxVdecPort **)((long)pThreadData + 0x208));
  pOVar2 = getPortDef(*(AwOmxVdecPort **)((long)pThreadData + 0x210));
  param5 = *(long *)((long)pThreadData + 0x3b0) - *(long *)((long)pThreadData + 0x3a8);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: gqy****difffNum :%ld\n",_strdup,"omx_vdec","submitThreadEntry",0x402,
           param5);
  }
  if ((((*(int *)((long)pThreadData + 0x238) == 3) && (pOVar1->bEnabled != OMX_FALSE)) &&
      (pOVar2->bEnabled != OMX_FALSE)) &&
     ((*(int *)((long)pThreadData + 0x3b8) != 0 &&
      ((param5 < 0x10 || (*(int *)((long)pThreadData + 0x3d0) != 0)))))) {
    doSubmit(pThreadData);
    if (*(int *)((long)pThreadData + 0x3d0) != 0) {
      *(undefined4 *)((long)pThreadData + 0x3d0) = 0;
    }
  }
  else {
    *(long *)((long)pThreadData + 0x3d8) = *(long *)((long)pThreadData + 0x3d8) + 1;
    if (0x14 < *(ulong *)((long)pThreadData + 0x3d8)) {
      *(undefined4 *)((long)pThreadData + 0x3d0) = 1;
      *(undefined8 *)((long)pThreadData + 0x3d8) = 0;
    }
    OmxTimedWaitSem(*(OmxSemHandle *)((long)pThreadData + 0x380),5);
  }
  return OMX_TRUE;
}

