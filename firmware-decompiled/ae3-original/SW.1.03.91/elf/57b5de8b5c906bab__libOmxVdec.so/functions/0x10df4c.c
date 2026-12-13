// 功能：功能未能确认；可见对 OmxCreateMutex、OmxCreateSem 的调用。
// rea decompile_all
// name: OmxDecoderCreate
// address: 0x10df4c
// body: available
// range: 0x10df4c-0x10e0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

OmxDecoder * OmxDecoderCreate(AwOmxVdecPort *in,AwOmxVdecPort *out,OMX_BOOL bIsSecureVideoFlag)

{
  OmxDecoder *__s;
  OmxDecoderOpsS *pOVar1;
  OMX_BOOL bIsSecureVideoFlag_local;
  AwOmxVdecPort *out_local;
  AwOmxVdecPort *in_local;
  OmxAwDecoderContext *pCtx;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: OmxDecoderCreate.\n",_strdup,"omx_vdec_aw","OmxDecoderCreate",0x36c);
  }
  __s = malloc(0x51b8);
  if (__s == (OmxDecoder *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_pthread_join,"omx_vdec_aw",
             "OmxDecoderCreate",0x371);
    }
    __s = (OmxDecoder *)0x0;
  }
  else {
    memset(__s,0,0x51b8);
    __s[0xa2f].ops = (OmxDecoderOpsS *)in;
    __s[0xa30].ops = (OmxDecoderOpsS *)out;
    *(undefined4 *)((long)&__s[0xa2e].ops + 4) = 1;
    *(undefined4 *)&__s[0xa36].ops = 1;
    __s[0x22].ops = (OmxDecoderOpsS *)0x10;
    OmxCreateMutex((OmxMutexHandle *)(__s + 0xa31),OMX_TRUE);
    pOVar1 = (OmxDecoderOpsS *)OmxCreateSem("InDataSem",0,0,OMX_FALSE);
    __s[0xa33].ops = pOVar1;
    pOVar1 = (OmxDecoderOpsS *)OmxCreateSem("OutBufferSem",0,0,OMX_FALSE);
    __s[0xa32].ops = pOVar1;
    pOVar1 = (OmxDecoderOpsS *)OmxCreateSem("ValidPicSem",0,0,OMX_FALSE);
    __s[0xa34].ops = pOVar1;
    __s->ops = &mAwDecoderOps;
  }
  return __s;
}

