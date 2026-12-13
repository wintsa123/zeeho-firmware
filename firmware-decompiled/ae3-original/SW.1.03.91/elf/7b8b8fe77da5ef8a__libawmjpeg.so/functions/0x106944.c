// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、set_internal_intr_enable_bits 的调用。
// rea decompile_all
// name: JpegHwDec
// address: 0x106944
// body: available
// range: 0x106944-0x106e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00106e84) */

s32 JpegHwDec(JpegDec *jpgctx,MjpegDecodeContext *pMjpegContext)

{
  ScMemOpsS *memops;
  void *pvVar1;
  MjpegDecodeContext *pMjpegContext_local;
  JpegDec *jpgctx_local;
  s32 ret;
  u32 tmp;
  vetop_reglist_t *vetop_reg_list_1;
  vetop_reglist_t *vetop_reg_list;
  ScMemOpsS *_memops;
  size_addr tmpaddr;
  s32 input_data;
  
  memops = (pMjpegContext->vconfig).memops;
  if ((jpgctx->bYv12OutFlag == 1) || (jpgctx->bNv21OutFlag == 1)) {
    *(u32 *)(uMjpegRegisterBaseAddr + 0xcc) = jpgctx->nReconPicLumaAddr;
    *(u32 *)(uMjpegRegisterBaseAddr + 0xd0) = jpgctx->nReconPicChromaAddr;
    if ((jpgctx->nVeVersion < 0x1639) || (jpgctx->jpegFormat != 2)) {
      input_data = 0x180;
    }
    else {
      input_data = 0x40180;
    }
    *(s32 *)(uMjpegRegisterBaseAddr + 0x14) = input_data;
    pvVar1 = CdcVeGetGroupRegAddr
                       ((pMjpegContext->vconfig).veOpsS,(pMjpegContext->vconfig).pVeOpsSelf,0);
    if (jpgctx->bYv12OutFlag == 1) {
      *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0xc0000000;
      *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0x20000000;
      *(uint *)((long)pvVar1 + 0xe8) =
           *(uint *)((long)pvVar1 + 0xe8) & 0xf0000000 | jpgctx->nDispCBufferSize & 0xfffffff;
    }
    else if (jpgctx->bNv21OutFlag == 1) {
      *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
      *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xffffff8f;
      *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 5;
    }
  }
  else if (jpgctx->enScaleDownOut == 1) {
    *(u32 *)(uMjpegRegisterBaseAddr + 0xcc) = jpgctx->nReconPicLumaAddr;
    *(u32 *)(uMjpegRegisterBaseAddr + 0xd0) = jpgctx->nReconPicChromaAddr;
    if ((jpgctx->nVeVersion < 0x1639) || (jpgctx->jpegFormat != 2)) {
      input_data = 0x180;
    }
    else {
      input_data = 0x40180;
    }
    *(s32 *)(uMjpegRegisterBaseAddr + 0x14) = input_data;
  }
  if (jpgctx->bRefDispSameFormat == '\x01') {
    if ((jpgctx->nVeVersion < 0x1639) || ((jpgctx->jpegFormat != 2 && (jpgctx->jpegFormat != 3)))) {
      input_data = 0x180;
    }
    else {
      input_data = 0x40180;
    }
    *(s32 *)(uMjpegRegisterBaseAddr + 0x14) = input_data;
    pvVar1 = CdcVeGetGroupRegAddr
                       ((pMjpegContext->vconfig).veOpsS,(pMjpegContext->vconfig).pVeOpsSelf,0);
    *(u32 *)((long)pvVar1 + 0xc4) = jpgctx->nRefCBufferSize;
    *(uint *)((long)pvVar1 + 200) =
         *(uint *)((long)pvVar1 + 200) & 0xffff0000 | jpgctx->nRefYLineStride & 0xffff;
    *(uint *)((long)pvVar1 + 200) =
         *(uint *)((long)pvVar1 + 200) & 0xffff | jpgctx->nRefCLineStride << 0x10;
    *(eDispPixelFormat *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar1 + 0xec) & 0xf |
         (jpgctx->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(eDispPixelFormat *)((long)pvVar1 + 0xec) =
         *(eDispPixelFormat *)((long)pvVar1 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
         jpgctx->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0xefffffff;
    if ((jpgctx->eDispFormat == DISP_FORMAT_YV12) || (jpgctx->eDispFormat == DISP_FORMAT_YU12)) {
      *(eDispPixelFormat *)((long)pvVar1 + 0xe8) =
           *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | jpgctx->eDispFormat << 0x1e;
    }
    else {
      *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)((long)pvVar1 + 0xe8) =
         *(uint *)((long)pvVar1 + 0xe8) & 0xf0000000 | jpgctx->nDispCBufferSize & 0xfffffff;
    *(uint *)((long)pvVar1 + 0xcc) =
         *(uint *)((long)pvVar1 + 0xcc) & 0xffff0000 | jpgctx->nDispYLineStride & 0xffff;
    *(uint *)((long)pvVar1 + 0xcc) =
         *(uint *)((long)pvVar1 + 0xcc) & 0xffff | jpgctx->nDispCLineStride << 0x10;
  }
  set_internal_intr_enable_bits(pMjpegContext);
  *(int *)(uMjpegRegisterBaseAddr + 0x2c) = ((int)jpgctx->data - (int)jpgctx->pVbvBase) * 8;
  *(u32 *)(uMjpegRegisterBaseAddr + 0x30) = jpgctx->nFrameSize << 3;
  pvVar1 = CdcMemGetPhysicAddress(memops,jpgctx->pVbvBase);
  *(uint *)(uMjpegRegisterBaseAddr + 0x28) =
       (uint)pvVar1 >> 0x1c | (uint)pvVar1 & 0xffffff0 | 0x70000000;
  *(undefined1 *)(uMjpegRegisterBaseAddr + 0x18) = 0xe;
  CdcVeWaitInterrupt((pMjpegContext->vconfig).veOpsS,(pMjpegContext->vconfig).pVeOpsSelf);
  JpegClearStatusReg(pMjpegContext);
  return 1;
}

