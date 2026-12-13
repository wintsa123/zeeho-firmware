// 功能：功能未能确认；可见对 set_internal_intr_enable_bits、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: JpegHwDecPlus
// address: 0x10863c
// body: available
// range: 0x10863c-0x10890f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001088fc) */

s32 JpegHwDecPlus(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx)

{
  ScMemOpsS *memops;
  void *pvVar1;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  s32 ret;
  ScMemOpsS *_memops;
  s32 input_data;
  size_addr tmp;
  size_addr tmp_1;
  
                    /* Unresolved local var: char[14] __FUNCTION__@[???] */
  memops = (pMjpegContext->vconfig).memops;
  set_internal_intr_enable_bits(pMjpegContext);
  *(int *)(uMjpegPlusRegisterBaseAddr + 0x2c) = ((int)jpgctx->data - (int)jpgctx->pVbvBase) * 8;
  *(u32 *)(uMjpegPlusRegisterBaseAddr + 0x30) = jpgctx->nFrameSize << 3;
  if ((((jpgctx->nVeVersion == 0x1689) || (jpgctx->nVeVersion == 0x3011100021010)) ||
      (jpgctx->nVeVersion == 0x3011100020010)) || (jpgctx->nVeVersion == 0x3011100021110)) {
    pvVar1 = CdcMemGetPhysicAddress(memops,jpgctx->pVbvBase);
    *(uint *)(uMjpegPlusRegisterBaseAddr + 0x20) = (uint)((ulong)pvVar1 >> 0x20) & 0xff;
    *(int *)(uMjpegPlusRegisterBaseAddr + 0x24) = (int)pvVar1;
    *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x28) = 0x70000000;
  }
  else {
    pvVar1 = CdcMemGetPhysicAddress(memops,jpgctx->pVbvBase);
    *(uint *)(uMjpegPlusRegisterBaseAddr + 0x28) =
         (uint)((ulong)pvVar1 >> 0x1c) | (uint)pvVar1 & 0xffffff0 | 0x70000000;
  }
  if ((jpgctx->mode_selection == 0) || (jpgctx->mode_selection == 1)) {
    *(undefined1 *)(uMjpegPlusRegisterBaseAddr + 0x18) = 0xe;
    CdcVeWaitInterrupt((pMjpegContext->vconfig).veOpsS,(pMjpegContext->vconfig).pVeOpsSelf);
    JpegClearStatusReg(pMjpegContext);
    if (jpgctx->output_index_ptr != (u8 *)0x0) {
      CdcMemFlushCache(memops,jpgctx->output_index_ptr,0x100000);
      memcpy(jpgctx->output_index_vir_ptr,jpgctx->output_index_ptr,0x100000);
      CdcMemPfree(memops,jpgctx->output_index_ptr,(pMjpegContext->vconfig).veOpsS,
                  (pMjpegContext->vconfig).pVeOpsSelf);
      jpgctx->output_index_ptr = (u8 *)0x0;
    }
  }
  else {
    Tile_Mode_Decode(pMjpegContext,jpgctx);
  }
  return 1;
}

