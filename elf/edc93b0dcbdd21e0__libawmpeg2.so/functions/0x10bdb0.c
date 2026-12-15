// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、Mpeg2ResetTopRegister 的调用。
// rea decompile_all
// name: Mpeg2SetReconstructBuf
// address: 0x10bdb0
// body: available
// range: 0x10bdb0-0x10c1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2SetReconstructBuf(Mpeg2DecodeInfo *pMpeg2Dec)

{
  void *pvVar1;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  vetop_reglist_t *vetop_reg_list;
  u32 *pPdwTemp;
  
  reyaddr_reg48.re_ybuf_addr = 0;
  if ((pMpeg2Dec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
    reyaddr_reg48.re_ybuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pCurFrm)->phyYBufAddr;
  }
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x48) = reyaddr_reg48.re_ybuf_addr;
  recaddr_reg4c.re_cbuf_addr = 0;
  if ((pMpeg2Dec->frmBufInfo).pCurFrm != (VideoPicture *)0x0) {
    recaddr_reg4c.re_cbuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pCurFrm)->phyCBufAddr;
  }
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x4c) = recaddr_reg4c.re_cbuf_addr;
  if ((pMpeg2Dec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
    frefyaddr_reg50.fref_ybuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pCurFrm)->phyYBufAddr;
  }
  else {
    frefyaddr_reg50.fref_ybuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pForRefFrm)->phyYBufAddr;
  }
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x50) = frefyaddr_reg50.fref_ybuf_addr;
  if ((pMpeg2Dec->frmBufInfo).pForRefFrm == (VideoPicture *)0x0) {
    frefcaddr_reg54.fref_cbuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pCurFrm)->phyCBufAddr;
  }
  else {
    frefcaddr_reg54.fref_cbuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pForRefFrm)->phyCBufAddr;
  }
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x54) = frefcaddr_reg54.fref_cbuf_addr;
  if ((pMpeg2Dec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
    brefyaddr_reg58.bref_ybuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pCurFrm)->phyYBufAddr;
  }
  else {
    brefyaddr_reg58.bref_ybuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pBacRefFrm)->phyYBufAddr;
  }
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x58) = brefyaddr_reg58.bref_ybuf_addr;
  if ((pMpeg2Dec->frmBufInfo).pBacRefFrm == (VideoPicture *)0x0) {
    brefcaddr_reg5c.bref_cbuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pCurFrm)->phyCBufAddr;
  }
  else {
    brefcaddr_reg5c.bref_cbuf_addr = (uint)((pMpeg2Dec->frmBufInfo).pBacRefFrm)->phyCBufAddr;
  }
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x5c) = brefcaddr_reg5c.bref_cbuf_addr;
  if (pMpeg2Dec->bRefDispSameFormat == '\x01') {
    pvVar1 = CdcVeGetGroupRegAddr(pMpeg2Dec->pConfig->veOpsS,pMpeg2Dec->pConfig->pVeOpsSelf,0);
    *(u32 *)((long)pvVar1 + 0xc4) = (pMpeg2Dec->picInfo).nRefCBufSize;
    *(uint *)((long)pvVar1 + 200) =
         *(uint *)((long)pvVar1 + 200) & 0xffff0000 | (pMpeg2Dec->picInfo).nRefYLineStride & 0xffff;
    *(uint *)((long)pvVar1 + 200) =
         *(uint *)((long)pvVar1 + 200) & 0xffff | (pMpeg2Dec->picInfo).nRefCLineStride << 0x10;
    *(eDispPixelFormat *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar1 + 0xec) & 0xf |
         (pMpeg2Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(eDispPixelFormat *)((long)pvVar1 + 0xec) =
         *(eDispPixelFormat *)((long)pvVar1 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
         pMpeg2Dec->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0xefffffff;
    if ((pMpeg2Dec->eDispFormat == DISP_FORMAT_YU12) || (pMpeg2Dec->eDispFormat == DISP_FORMAT_YV12)
       ) {
      *(eDispPixelFormat *)((long)pvVar1 + 0xe8) =
           *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | pMpeg2Dec->eDispFormat << 0x1e;
    }
    else {
      *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    }
  }
  else {
    Mpeg2ResetTopRegister(pMpeg2Dec);
  }
  return;
}

