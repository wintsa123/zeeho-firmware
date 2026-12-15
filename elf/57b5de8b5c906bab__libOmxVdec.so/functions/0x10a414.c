// 功能：功能未能确认；可见对 memcpy、isInputPort 的调用。
// rea decompile_all
// name: AwOmxVdecPortGetDefinitioin
// address: 0x10a414
// body: available
// range: 0x10a414-0x10a50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OMX_ERRORTYPE AwOmxVdecPortGetDefinitioin(AwOmxVdecPort *mPort,OMX_PARAM_PORTDEFINITIONTYPE *value)

{
  char *param1;
  OMX_BOOL OVar1;
  char *param5;
  OMX_PARAM_PORTDEFINITIONTYPE *value_local;
  AwOmxVdecPort *mPort_local;
  
  memcpy(value,&mPort->m_sPortDefType,0xb0);
  param1 = _strdup;
  if (_GLOBAL_LOG_LEVEL < 3) {
    OVar1 = isInputPort(mPort);
    if (OVar1 == OMX_FALSE) {
      param5 = ">>>>>>>out";
    }
    else {
      param5 = "<<<<<<<<in";
    }
    printf("%s: %s <%s:%u>: port:%s, width = %lu, height = %lu,nPortIndex[%lu], nBufferCountActual[%lu], nBufferCountMin[%lu], nBufferSize[%lu]\n"
           ,param1,"omx_vdec","AwOmxVdecPortGetDefinitioin",0xb1,param5,
           (mPort->m_sPortDefType).format.video.nFrameWidth,
           (mPort->m_sPortDefType).format.video.nFrameHeight,(mPort->m_sPortDefType).nPortIndex,
           (mPort->m_sPortDefType).nBufferCountActual,(mPort->m_sPortDefType).nBufferCountMin,
           (mPort->m_sPortDefType).nBufferSize);
  }
  return OMX_ErrorNone;
}

