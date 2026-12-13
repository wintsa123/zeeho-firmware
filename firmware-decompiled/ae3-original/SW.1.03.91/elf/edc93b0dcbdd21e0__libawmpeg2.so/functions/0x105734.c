// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemFlushCache 的调用。
// rea decompile_all
// name: Mpeg2InitMafBuf
// address: 0x105734
// body: available
// range: 0x105734-0x1058fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u32 Mpeg2InitMafBuf(Mpeg2DecodeContext *pMpeg2Ctx,Mpeg2DecodeInfo *pMpeg2Dec)

{
  uint uVar1;
  ScMemOpsS *memops;
  u8 *puVar2;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *pMpeg2Ctx_local;
  ScMemOpsS *_memops;
  u32 nMafSize;
  u32 i;
  u8 *pMptr;
  u32 k;
  u32 j;
  
  memops = pMpeg2Dec->memops;
  if (((pMpeg2Ctx->vconfig).bSupportMaf == 1) && ((pMpeg2Dec->mafInfo).pInitMafBuf == (u8 *)0x0)) {
    puVar2 = CdcMemPalloc(memops,(pMpeg2Dec->mafInfo).nMafBufSize,(pMpeg2Ctx->vconfig).veOpsS,
                          (pMpeg2Ctx->vconfig).pVeOpsSelf);
    (pMpeg2Dec->mafInfo).pInitMafBuf = puVar2;
    if ((pMpeg2Dec->mafInfo).pInitMafBuf != (u8 *)0x0) {
      (pMpeg2Dec->mafInfo).bUseMafFlag = '\x01';
      pMptr = (pMpeg2Dec->mafInfo).pInitMafBuf;
      memset(pMptr,0,(ulong)(pMpeg2Dec->mafInfo).nMafBufSize);
      for (j = 0; j < (pMpeg2Dec->picInfo).nMbYNum; j = j + 1) {
        for (k = 0; k < (pMpeg2Dec->picInfo).nMbXNum; k = k + 2) {
          if (k < (pMpeg2Dec->picInfo).nMbXNum) {
            pMptr[k >> 1] = 0xff;
          }
        }
        uVar1 = (pMpeg2Dec->picInfo).nMbXNum >> 1;
        pMptr[uVar1] = pMptr[uVar1] & 0xf;
        pMptr = pMptr + 0x40;
      }
      CdcMemFlushCache(memops,(pMpeg2Dec->mafInfo).pInitMafBuf,(pMpeg2Dec->mafInfo).nMafBufSize);
    }
  }
  return 0;
}

