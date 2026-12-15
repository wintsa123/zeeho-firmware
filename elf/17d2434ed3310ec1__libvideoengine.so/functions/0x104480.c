// 功能：功能未能确认；可见对 CheckVeVersionAndLib 的调用。
// rea decompile_all
// name: CreateSpecificDecoder
// address: 0x104480
// body: available
// range: 0x104480-0x10465b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EVIDEOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DecoderInterface * CreateSpecificDecoder(VideoEngine *p)

{
  int iVar1;
  DecoderInterface *pDVar2;
  VideoEngine *p_local;
  DecoderListNodeT *__mptr_1;
  DecoderListNodeT *__mptr;
  int bCheckFlag;
  DecoderInterface *pInterface;
  VDecoderNodeS *posVDNode;
  
  if (gVDecoderList.size == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mformat \'%x\' support!\x1b[0m\n",_strcmp,"cedarc",
             "CreateSpecificDecoder",0x50b,(ulong)(uint)(p->videoStreamInfo).eCodecFormat);
    }
  }
  else {
    for (posVDNode = (VDecoderNodeS *)gVDecoderList.list.head;
        posVDNode != (VDecoderNodeS *)&gVDecoderList;
        posVDNode = (VDecoderNodeS *)(posVDNode->node).next) {
      if ((posVDNode->format == (p->videoStreamInfo).eCodecFormat) &&
         (iVar1 = CheckVeVersionAndLib(posVDNode,p), iVar1 == 0)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Create decoder \'%x:%s\'\n",_pthread_mutex_init,"cedarc",
                 "CreateSpecificDecoder",0x516,posVDNode->format,posVDNode->desc);
        }
        p->bIsSoftwareDecoder = posVDNode->bIsSoftDecoder;
        pDVar2 = (*posVDNode->creator)(p);
        return pDVar2;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mformat \'%x\' support!\x1b[0m\n",_strcmp,"cedarc",
             "CreateSpecificDecoder",0x51e,(ulong)(uint)(p->videoStreamInfo).eCodecFormat);
    }
  }
  return (DecoderInterface *)0x0;
}

