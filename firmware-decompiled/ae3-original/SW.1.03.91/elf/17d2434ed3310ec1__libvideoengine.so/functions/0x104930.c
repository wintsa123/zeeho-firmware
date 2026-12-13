// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeLock 的调用。
// rea decompile_all
// name: RotateHw1663
// address: 0x104930
// body: available
// range: 0x104930-0x104c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RotateHw1663(VideoEngine *pVideoEngine,VideoPicture *pPictureIn,VideoPicture *pPictureOut,
                int nRotateDegree)

{
  int iVar1;
  void *pvVar2;
  int nRotateDegree_local;
  VideoPicture *pPictureOut_local;
  VideoPicture *pPictureIn_local;
  VideoEngine *pVideoEngine_local;
  u32 *ve_status_reg;
  size_addr mpeg_reg_ve_trigr;
  size_addr mpeg_reg_ve_stat;
  size_addr mpeg_reg_ve_ctl;
  size_addr mpeg_reg_rotat_ctl;
  size_addr mpeg_reg_jpg_caddr;
  size_addr mpeg_reg_jpg_yaddr;
  size_addr mpeg_reg_recon_chroma;
  size_addr mpeg_reg_recon_luma;
  size_addr mpeg_reg_jpg_mcu0;
  size_addr mpeg_regs_base;
  uint32_t picSize;
  int inputData;
  
  pvVar2 = CdcVeGetGroupRegAddr(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf,1);
  if (pPictureIn->ePixelFormat == 7) {
    CdcVeLock(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf);
    CdcVeReset(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf);
    *(uint *)((long)pvVar2 + 0xb8) =
         (pPictureIn->nWidth + 0xf >> 4) - 1U | ((pPictureIn->nHeight + 0xf >> 4) + -1) * 0x10000;
    *(int *)((long)pvVar2 + 0x48) = (int)pPictureIn->phyYBufAddr;
    *(int *)((long)pvVar2 + 0x4c) = (int)pPictureIn->phyCBufAddr;
    *(int *)((long)pvVar2 + 0xcc) = (int)pPictureOut->phyYBufAddr;
    *(int *)((long)pvVar2 + 0xd0) = (int)pPictureOut->phyCBufAddr;
    if (nRotateDegree == 0) {
      inputData = 0;
    }
    else if (nRotateDegree == 0x5a) {
      inputData = 1;
    }
    else if (nRotateDegree == 0xb4) {
      inputData = 2;
    }
    else if (nRotateDegree == 0x10e) {
      inputData = 3;
    }
    else {
      inputData = 0;
    }
    *(int *)((long)pvVar2 + 0xd4) = inputData;
    *(undefined4 *)((long)pvVar2 + 0x14) = 0x158;
    *(undefined4 *)((long)pvVar2 + 0x1c) = 8;
    *(undefined1 *)((long)pvVar2 + 0x1b) = 5;
    *(undefined1 *)((long)pvVar2 + 0x18) = 0xc;
    iVar1 = CdcVeWaitInterrupt(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      *(uint *)((long)pvVar2 + 0x1c) = *(uint *)((long)pvVar2 + 0x1c) | 0xf;
      CdcVeUnLock(pVideoEngine->veOpsS,pVideoEngine->pVeOpsSelf);
      iVar1 = 0;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: cannot support this format: %d\n",
             (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc","RotateHw1663",0x5a7,
             pPictureIn->ePixelFormat);
    }
    iVar1 = -1;
  }
  return iVar1;
}

