// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: VP9RefFrameConfig
// address: 0x116e4c
// body: available
// range: 0x116e4c-0x1175a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VP9RefFrameConfig(Vp9HwDecode *pVp9HwDec)

{
  regVP9_LAST_FRAME_REC_YBUF_ADDR *prVar1;
  regVP9_GOLDEN_FRAME_REC_YBUF_ADDR *prVar2;
  regVP9_ALTREF_FRAME_REC_YBUF_ADDR *prVar3;
  int iVar4;
  VideoPicture *pVVar5;
  ulong uVar6;
  Vp9HwDecode *pVp9HwDec_local;
  u32 index_buffer [3];
  u32 index_ref [3];
  u32 *pdwTemp;
  VideoPicture *pVPicture;
  int i;
  
  for (i = 0; i < 3; i = i + 1) {
    index_ref[i] = pVp9HwDec->active_ref_idx[i];
    index_buffer[i] = pVp9HwDec->ref_frame_map[index_ref[i]];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the _cur_ref, index_ref[%d]=%d\n",___gmon_start__,"cedarc",
             "VP9RefFrameConfig",0x340,i,index_buffer[i]);
    }
  }
  pVVar5 = pVp9HwDec->pFbmMap[index_buffer[0]].pVPicture;
  uVar6 = pVVar5->phyYBufAddr >> 10;
  vp9_lastframe_Ybuffer_reg98.last_frame_rec_luma_buffer_addr = uVar6;
  vp9_lastframe_Ybuffer_reg98.last_frame_rec_luma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_LAST_FRAME_REC_YBUF_ADDR *)(uVp9RegisterBaseAddr + 0x98);
    prVar1->last_frame_rec_luma_buffer_addr_hard_wired = 0;
    prVar1->last_frame_rec_luma_buffer_addr = uVar6;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:%x, 0x98--LAST Y_buffer addr:0x%08x\n\n",_abort,
           "cedarc","VP9RefFrameConfig",0x350,(uint)pVVar5->phyYBufAddr,
           (uint)vp9_lastframe_Ybuffer_reg98);
  }
  if (pVp9HwDec->bEnableAfbcFlag == 0) {
    iVar4 = (int)(pVVar5->phyCBufAddr >> 10);
  }
  else {
    iVar4 = (int)(pVVar5->phyYBufAddr >> 10);
  }
  vp9_lastframe_Cbuffer_reg9c.last_frame_rec_chroma_buffer_addr = iVar4;
  vp9_lastframe_Cbuffer_reg9c.last_frame_rec_chroma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(regVP9_LAST_FRAME_REC_CBUF_ADDR *)(uVp9RegisterBaseAddr + 0x9c) = vp9_lastframe_Cbuffer_reg9c;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:%x, 0x9C--LAST C_buffer addr:0x%08x\n\n",_abort,
           "cedarc","VP9RefFrameConfig",0x367,(uint)pVVar5->phyCBufAddr,
           (uint)vp9_lastframe_Cbuffer_reg9c);
  }
  pVVar5 = pVp9HwDec->pFbmMap[index_buffer[1]].pVPicture;
  uVar6 = pVVar5->phyYBufAddr >> 10;
  vp9_goldenframe_Ybuffer_regA0.golden_frame_rec_luma_buffer_addr = uVar6;
  vp9_goldenframe_Ybuffer_regA0.golden_frame_rec_luma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar2 = (regVP9_GOLDEN_FRAME_REC_YBUF_ADDR *)(uVp9RegisterBaseAddr + 0xa0);
    prVar2->golden_frame_rec_luma_buffer_addr_hard_wired = 0;
    prVar2->golden_frame_rec_luma_buffer_addr = uVar6;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:%x, 0xA0--GOLDEN Y_buffer_addr:0x%08x\n\n",_abort,
           "cedarc","VP9RefFrameConfig",0x377,(uint)pVVar5->phyYBufAddr,
           (uint)vp9_goldenframe_Ybuffer_regA0);
  }
  if (pVp9HwDec->bEnableAfbcFlag == 0) {
    iVar4 = (int)(pVVar5->phyCBufAddr >> 10);
  }
  else {
    iVar4 = (int)(pVVar5->phyYBufAddr >> 10);
  }
  vp9_goldenframe_Cbuffer_regA4.golden_frame_rec_chroma_buffer_addr = iVar4;
  vp9_goldenframe_Cbuffer_regA4.golden_frame_rec_chroma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_reg:VP9-A4:0x%08x\n",___gmon_start__,"cedarc","VP9RefFrameConfig",
             0x38a,(uint)vp9_goldenframe_Cbuffer_regA4);
    }
    *(regVP9_GOLDEN_FRAME_REC_CBUF_ADDR *)(uVp9RegisterBaseAddr + 0xa4) =
         vp9_goldenframe_Cbuffer_regA4;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:%x, 0xA4--GOLDEN C_buffer_addr:0x%08x\n\n",_abort,
           "cedarc","VP9RefFrameConfig",0x38f,(uint)pVVar5->phyCBufAddr,
           (uint)vp9_goldenframe_Cbuffer_regA4);
  }
  pVVar5 = pVp9HwDec->pFbmMap[index_buffer[2]].pVPicture;
  uVar6 = pVVar5->phyYBufAddr >> 10;
  vp9_altrefframe_Ybuffer_regA8.altref_frame_rec_luma_buffer_addr = uVar6;
  vp9_altrefframe_Ybuffer_regA8.altref_frame_rec_luma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar3 = (regVP9_ALTREF_FRAME_REC_YBUF_ADDR *)(uVp9RegisterBaseAddr + 0xa8);
    prVar3->altref_frame_rec_luma_buffer_addr_hard_wired = 0;
    prVar3->altref_frame_rec_luma_buffer_addr = uVar6;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:%x, 0xA8----ALTREF Y_buffer addr:0x%08x\n\n",_abort,
           "cedarc","VP9RefFrameConfig",0x39f,(uint)pVVar5->phyYBufAddr,
           (uint)vp9_altrefframe_Ybuffer_regA8);
  }
  if (pVp9HwDec->bEnableAfbcFlag == 0) {
    iVar4 = (int)(pVVar5->phyCBufAddr >> 10);
  }
  else {
    iVar4 = (int)(pVVar5->phyYBufAddr >> 10);
  }
  vp9_altrefframe_Cbuffer_reg7C.altref_frame_rec_chroma_buffer_addr = iVar4;
  vp9_altrefframe_Cbuffer_reg7C.altref_frame_rec_chroma_buffer_addr_hard_wired = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(regVP9_ALTREF_FRAME_REC_CBUF_ADDR *)(uVp9RegisterBaseAddr + 0x7c) =
         vp9_altrefframe_Cbuffer_reg7C;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register:%x, 0x7C----ALTREF C_buffer addr:0x%08x\n\n",_abort,
           "cedarc","VP9RefFrameConfig",0x3b6,(uint)pVVar5->phyCBufAddr,
           (uint)vp9_altrefframe_Cbuffer_reg7C);
  }
  return;
}

