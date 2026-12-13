// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: VP9SetSecReg
// address: 0x117bf4
// body: available
// range: 0x117bf4-0x117e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VP9SetSecReg(Vp9HwDecode *pVp9HwDec)

{
  regVP9_SD_YBUF_ADDR *prVar1;
  uint uVar2;
  ulong uVar3;
  Vp9HwDecode *pVp9HwDec_local;
  u32 *pdwTemp;
  
  vp9_sd_ctrl_reg50 = (regVP9_SD_CTRL)0x0;
  if (pVp9HwDec->pConfig->bScaleDownEn != 0) {
    vp9_sd_ctrl_reg50 =
         (regVP9_SD_CTRL)
         (((int)(char)((byte)(pVp9HwDec->pConfig->nVerticalScaleDownRatio << 2) |
                      (byte)pVp9HwDec->pConfig->nHorizonScaleDownRatio) & 0xfU) << 8);
  }
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(regVP9_SD_CTRL *)(uVp9RegisterBaseAddr + 0x50) = vp9_sd_ctrl_reg50;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x50--VP9_SD_CTRL_REG:0x%08x\n\n",_abort,"cedarc",
           "VP9SetSecReg",0x441,(uint)vp9_sd_ctrl_reg50);
  }
  uVar3 = pVp9HwDec->pCurSecFrm->phyYBufAddr >> 10;
  uVar2 = vp9_sd_Ybuf_addr_reg54.sd_luma_buf_addr_hard_wired;
  vp9_sd_Ybuf_addr_reg54.sd_luma_buf_addr = uVar3;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_SD_YBUF_ADDR *)(uVp9RegisterBaseAddr + 0x54);
    prVar1->sd_luma_buf_addr_hard_wired = uVar2;
    prVar1->sd_luma_buf_addr = uVar3;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x54 D_YBUF_ADDR_REG:0x%08x\n\n",_abort,"cedarc",
           "VP9SetSecReg",0x451,(uint)vp9_sd_Ybuf_addr_reg54);
  }
  vp9_sd_Cbuf_addr_reg58.sd_chroma_buf_addr = (uint)(pVp9HwDec->pCurSecFrm->phyCBufAddr >> 8);
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(uint *)(uVp9RegisterBaseAddr + 0x58) = vp9_sd_Cbuf_addr_reg58.sd_chroma_buf_addr;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x58--VP9_SD_CBUF_ADDR_REG:0x%08x\n\n",_abort,"cedarc",
           "VP9SetSecReg",0x460,vp9_sd_Cbuf_addr_reg58.sd_chroma_buf_addr);
  }
  return;
}

