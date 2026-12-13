// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Vp9ConfigOutputRegister
// address: 0x116bdc
// body: available
// range: 0x116bdc-0x116e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9ConfigOutputRegister(Vp9HwDecode *pVp9HwDec)

{
  regVP9_CUR_FRAME_REC_YBUF_ADDR *prVar1;
  int iVar2;
  ulong uVar3;
  Vp9HwDecode *pVp9HwDec_local;
  u32 *pdwTemp;
  
  uVar3 = pVp9HwDec->pCurFrm->phyYBufAddr >> 10;
  vp9_curframe_Ybuffer_reg90.cur_frame_rec_luma_buffer_addr = uVar3;
  vp9_curframe_Ybuffer_reg90.cur_frame_rec_luma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_CUR_FRAME_REC_YBUF_ADDR *)(uVp9RegisterBaseAddr + 0x90);
    prVar1->cur_frame_rec_luma_buffer_addr_hard_wired = 0;
    prVar1->cur_frame_rec_luma_buffer_addr = uVar3;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:addr=0x%x, 0x90--current rec luma addr:0x%08x\n\n",
           _abort,"cedarc","Vp9ConfigOutputRegister",0x317,(uint)pVp9HwDec->pCurFrm->phyYBufAddr,
           (uint)vp9_curframe_Ybuffer_reg90);
  }
  if (pVp9HwDec->bEnableAfbcFlag == 0) {
    iVar2 = (int)(pVp9HwDec->pCurFrm->phyCBufAddr >> 10);
  }
  else {
    iVar2 = (int)(pVp9HwDec->pCurFrm->phyYBufAddr >> 10);
  }
  vp9_curframe_Cbuffer_reg94.cur_frame_rec_chroma_buffer_addr = iVar2;
  vp9_curframe_Cbuffer_reg94.cur_frame_rec_chroma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(regVP9_CUR_FRAME_REC_CBUF_ADDR *)(uVp9RegisterBaseAddr + 0x94) = vp9_curframe_Cbuffer_reg94;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: the_ccc, phyCBufAddr=%x, phyYBufAddr=%x\n",___gmon_start__,"cedarc",
           "Vp9ConfigOutputRegister",0x32c,(uint)pVp9HwDec->pCurFrm->phyCBufAddr,
           (uint)pVp9HwDec->pCurFrm->phyYBufAddr);
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:addr=0x%x,0x94--current rec chroma addr:0x%08x\n\n",
           _abort,"cedarc","Vp9ConfigOutputRegister",0x330,(uint)pVp9HwDec->pCurFrm->phyCBufAddr,
           (uint)vp9_curframe_Cbuffer_reg94);
  }
  return;
}

