// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddressCpu 的调用。
// rea decompile_all
// name: InterAllocBuffer
// address: 0x101224
// body: available
// range: 0x101224-0x1015cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f74393afb2baacc5c34c1e80077e8e6711da4272c19637060c612e6ee2152f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int InterAllocBuffer(ATMContext *pContext)

{
  PicNode *pPVar1;
  uint param5;
  uint param6;
  int iVar2;
  int iVar3;
  PicNode *pPVar4;
  char *pcVar5;
  void *pvVar6;
  ATMContext *pContext_local;
  VideoPicture *pPicture;
  int nBufHeight;
  int nBufWidth;
  int ePixelFormat;
  PicNode *pFrame;
  ATMConfig *pConfig;
  int i;
  int nMemSizeC;
  int nMemSizeY;
  
  pPVar4 = pContext->pFrameArray;
  iVar2 = (pContext->mConfig).nPixelFormat;
  param5 = ((pContext->mConfig).nPicWidth + (pContext->mConfig).nAlignSize) - 1U &
           -(pContext->mConfig).nAlignSize;
  param6 = ((pContext->mConfig).nPicHeight + (pContext->mConfig).nAlignSize) - 1U &
           -(pContext->mConfig).nAlignSize;
  printf("%s: %s <%s:%u>: alloc buf width:%d height:%d\n",___gmon_start__,"cedarc",
         "InterAllocBuffer",0x6f,param5,param6);
  i = 0;
  do {
    if ((pContext->mConfig).nFrameNum <= i) {
      return 0;
    }
    pPVar1 = pPVar4 + i;
    if (iVar2 == 4) {
LAB_00101328:
      iVar3 = param5 * param6;
      nMemSizeC = iVar3 / 2;
      pcVar5 = CdcMemPalloc(pContext->pMemOps,iVar3 + nMemSizeC,(void *)0x0,(void *)0x0);
      (pPVar1->vPicture).pData0 = pcVar5;
      (pPVar1->vPicture).pData1 = (pPVar1->vPicture).pData0 + iVar3;
      (pPVar1->vPicture).pData2 = (pPVar1->vPicture).pData1 + nMemSizeC / 2;
    }
    else {
      if (iVar2 < 5) {
        if (iVar2 != 1) goto LAB_00101438;
        goto LAB_00101328;
      }
      if (6 < iVar2) {
LAB_00101438:
        printf("%s: %s <%s:%u>: \x1b[40;31mpixel format not support\x1b[0m\n",_SDDestory,"cedarc",
               "InterAllocBuffer",0x85);
        return -1;
      }
      iVar3 = param5 * param6;
      nMemSizeC = iVar3 / 2;
      pcVar5 = CdcMemPalloc(pContext->pMemOps,iVar3 + nMemSizeC,(void *)0x0,(void *)0x0);
      (pPVar1->vPicture).pData0 = pcVar5;
      (pPVar1->vPicture).pData1 = (pPVar1->vPicture).pData0 + iVar3;
    }
    nMemSizeY = param5 * param6;
    (pPVar1->vPicture).ePixelFormat = iVar2;
    (pPVar1->vPicture).nWidth = (pContext->mConfig).nPicWidth;
    (pPVar1->vPicture).nHeight = (pContext->mConfig).nPicHeight;
    (pPVar1->vPicture).nBufSize = nMemSizeY + nMemSizeC;
    pvVar6 = CdcMemGetPhysicAddressCpu(pContext->pMemOps,(pPVar1->vPicture).pData0);
    (pPVar1->vPicture).phyYBufAddr = (ulong)pvVar6 & 0xffffffff;
    (pPVar1->vPicture).phyCBufAddr = (pPVar1->vPicture).phyYBufAddr + (long)nMemSizeY;
    (pPVar1->vPicture).nID = i;
    printf("%s: %s <%s:%u>: alloc inter buffer idx:%d num:%d\n",___gmon_start__,"cedarc",
           "InterAllocBuffer",0x8f,i,(pContext->mConfig).nFrameNum);
    InterEnqueue(&pContext->pEmptyQueue,pPVar4 + i);
    printf("%s: %s <%s:%u>: pic y addr:%x cb:%x\n",___gmon_start__,"cedarc","InterAllocBuffer",0x91,
           (uint)(pPVar1->vPicture).phyYBufAddr,(uint)(pPVar1->vPicture).phyCBufAddr);
    i = i + 1;
  } while( true );
}

