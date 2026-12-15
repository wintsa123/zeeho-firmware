// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: H264MallocFrmBuffer
// address: 0x11d784
// body: available
// range: 0x11d784-0x11db73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264MallocFrmBuffer(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  s32 sVar1;
  u8 *puVar2;
  void *pvVar3;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  size_addr addrAlign;
  s32 MbNeighborInfoBufSize;
  s32 ret;
  size_addr tmpPhyaddr;
  u32 size;
  
  if ((h264DecCtx->videoStreamInfo).bIs3DStream == 1) {
    hCtx->bUseMafFlag = '\0';
  }
  if (hCtx->nFrmMbWidth < 0x800) {
    size = (hCtx->nRefFrmCount + 2) * 0x1000 +
           hCtx->nMbHeight * (2 - (uint)hCtx->bFrameMbsOnlyFlag) * 0x40;
  }
  else {
    size = (hCtx->nRefFrmCount + 2) * 0x4000 +
           hCtx->nMbHeight * (2 - (uint)hCtx->bFrameMbsOnlyFlag) * 0x40;
  }
  if (size < 0x20800) {
    size = 0x20800;
  }
  puVar2 = CdcMemPalloc((h264DecCtx->vconfig).memops,size,(h264DecCtx->vconfig).veOpsS,
                        (h264DecCtx->vconfig).pVeOpsSelf);
  hCtx->pMbFieldIntraBuf = puVar2;
  if (hCtx->pMbFieldIntraBuf == (u8 *)0x0) {
    sVar1 = -1;
  }
  else {
    pvVar3 = CdcMemGetPhysicAddress((h264DecCtx->vconfig).memops,hCtx->pMbFieldIntraBuf);
    hCtx->phyMbFieldIntraBuf = (size_addr)pvVar3;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: phyMbFieldIntraBuf: vir=%p, phy=%x\n\n",_cdc_malloc,"cedarc",
             "H264MallocFrmBuffer",0x664,hCtx->pMbFieldIntraBuf,(uint)hCtx->phyMbFieldIntraBuf);
    }
    CdcMemSet((h264DecCtx->vconfig).memops,hCtx->pMbFieldIntraBuf,0,size);
    CdcMemFlushCache((h264DecCtx->vconfig).memops,hCtx->pMbFieldIntraBuf,size);
    puVar2 = CdcMemPalloc((h264DecCtx->vconfig).memops,0xc000,(h264DecCtx->vconfig).veOpsS,
                          (h264DecCtx->vconfig).pVeOpsSelf);
    hCtx->pMbNeighborInfoBuf = puVar2;
    if (hCtx->pMbNeighborInfoBuf == (u8 *)0x0) {
      sVar1 = -1;
    }
    else {
      CdcMemSet((h264DecCtx->vconfig).memops,hCtx->pMbNeighborInfoBuf,0,0xc000);
      CdcMemFlushCache((h264DecCtx->vconfig).memops,hCtx->pMbNeighborInfoBuf,0xc000);
      tmpPhyaddr = (size_addr)
                   CdcMemGetPhysicAddress((h264DecCtx->vconfig).memops,hCtx->pMbNeighborInfoBuf);
      if ((tmpPhyaddr & 0x3fff) != 0) {
        tmpPhyaddr = tmpPhyaddr + (0x4000 - (tmpPhyaddr & 0x3fff));
      }
      hCtx->uMbNeighBorInfo16KAlignBufPhy = tmpPhyaddr;
      H264ControlEnableAfbc(h264DecCtx,hCtx);
      CdcVeSetEnableAfbcFlag
                ((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf,
                 (uint)hCtx->bEnableAfbcFlag);
      CdcVeEnableVe((h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ***************bEnableAfbcFlag = %d\n",_cdc_malloc,"cedarc",
               "H264MallocFrmBuffer",0x684,(uint)hCtx->bEnableAfbcFlag);
      }
      sVar1 = H264MallocBuffer(h264DecCtx,hCtx);
    }
  }
  return sVar1;
}

