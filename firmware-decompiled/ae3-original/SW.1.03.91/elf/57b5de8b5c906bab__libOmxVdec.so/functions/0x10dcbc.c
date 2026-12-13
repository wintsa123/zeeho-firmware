// 功能：功能未能确认；可见对 getPortValidSize、doRequestPortBuffer 的调用。
// rea decompile_all
// name: __liSetOutputEos
// address: 0x10dcbc
// body: available
// range: 0x10dcbc-0x10de1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 753d4c2cfd4ef63c126dea2ff3c845a89c617089bf4648eb2553d901d64d93cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __liSetOutputEos(OmxDecoder *pDec)

{
  OMX_U32 OVar1;
  OMX_BUFFERHEADERTYPE *pOVar2;
  OmxDecoder *pDec_local;
  OMX_BUFFERHEADERTYPE *pOutBufHdr;
  OMX_U32 size;
  OmxAwDecoderContext *pCtx;
  
  OVar1 = getPortValidSize((AwOmxVdecPort *)pDec[0xa30].ops);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: *** OutBufList.nSizeOfList = %lu\n",_strdup,"omx_vdec_aw",
           "__liSetOutputEos",0x30e,OVar1);
  }
  if (OVar1 != 0) {
    while (OVar1 = getPortValidSize((AwOmxVdecPort *)pDec[0xa30].ops), OVar1 != 0) {
      pOVar2 = doRequestPortBuffer((AwOmxVdecPort *)pDec[0xa30].ops);
      if (pOVar2 != (OMX_BUFFERHEADERTYPE *)0x0) {
        if (pOVar2->nFilledLen == 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: ++++ set output eos(normal)\n",_pthread_mutex_init,"omx_vdec_aw"
                   ,"__liSetOutputEos",0x321);
          }
          pOVar2->nFlags = pOVar2->nFlags | 1;
          (*(code *)pDec[0xa2c].ops)(pDec[0xa2d].ops,1,pOVar2);
          return 0;
        }
        (*(code *)pDec[0xa2c].ops)(pDec[0xa2d].ops,1,pOVar2);
      }
    }
  }
  return 0;
}

