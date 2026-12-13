// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemPalloc 的调用。
// rea decompile_all
// name: vp8_init_decode
// address: 0x107698
// body: available
// range: 0x107698-0x107987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 vp8_init_decode(vp8_dec_t *vp8Dec)

{
  s8 sVar1;
  void *pvVar2;
  u8 *puVar3;
  u32 *puVar4;
  vp8_dec_t *vp8Dec_local;
  u32 branchCt [9] [2];
  char *baseAddr;
  vp8_decInf_t *vp8DecInf;
  
  branchCt[0][0] = 0;
  branchCt[0][1] = 0;
  branchCt[1][0] = 0;
  branchCt[1][1] = 0;
  branchCt[2][0] = 0;
  branchCt[2][1] = 0;
  branchCt[3][0] = 0;
  branchCt[3][1] = 0;
  branchCt[4][0] = 0;
  branchCt[4][1] = 0;
  branchCt[5][0] = 0;
  branchCt[5][1] = 0;
  branchCt[6][0] = 0;
  branchCt[6][1] = 0;
  branchCt[7][0] = 0;
  branchCt[7][1] = 0;
  branchCt[8][0] = 0;
  branchCt[8][1] = 0;
  pvVar2 = CdcVeGetGroupRegAddr(vp8Dec->pVconfig->veOpsS,vp8Dec->pVconfig->pVeOpsSelf,0);
  vp8Dec->mallocFrmMemory = '\0';
  vp8Dec->registerBaseAddr = (long)pvVar2 + 0x200;
  vp8Dec->curDecStep = '\0';
  vp8Dec->dropToKeyFrm = '\x01';
  (vp8Dec->sbmInfo).curStreamData = (VideoStreamDataInfo *)0x0;
  puVar3 = CdcMemPalloc((ScMemOpsS_conflict *)vp8Dec->memops,0x200000,vp8Dec->pVconfig->veOpsS,
                        vp8Dec->pVconfig->pVeOpsSelf);
  (vp8Dec->sbmInfo).pSbmBufTmp = puVar3;
  (vp8Dec->frmBufInfo).curFrmSharedFlag = '\0';
  (vp8Dec->frmBufInfo).lastFrame = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).goldenFrame = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).altRefFrame = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).newFrame = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).curFrame = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).curRSFrame = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).returnGoldenFrm = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).returnArfFrm = (VideoPicture *)0x0;
  (vp8Dec->frmBufInfo).returnLastFrm = (VideoPicture *)0x0;
  puVar4 = CdcMemPalloc((ScMemOpsS_conflict *)vp8Dec->memops,0x5400,vp8Dec->pVconfig->veOpsS,
                        vp8Dec->pVconfig->pVeOpsSelf);
  (vp8Dec->vp8DecInf).vp8CoeffProbs = puVar4;
  if ((vp8Dec->vp8DecInf).vp8CoeffProbs == (u32 *)0x0) {
    sVar1 = -1;
  }
  else {
    memset((vp8Dec->vp8DecInf).vp8CoeffProbs,0,0x5400);
    CdcMemFlushCache((ScMemOpsS_conflict *)vp8Dec->memops,(vp8Dec->vp8DecInf).vp8CoeffProbs,0x5400);
    vp8_tokens_from_tree((vp8Dec->vp8DecInf).vp8CoefEncodings,vp8_coef_tree,0,0,0);
    vp8_tokens_from_tree((vp8Dec->vp8DecInf).vp8BmodeEncodings,"",0,0,0);
    vp8_tokens_from_tree((vp8Dec->vp8DecInf).vp8YmodeEncodings,"",0,0,0);
    vp8_tokens_from_tree((vp8Dec->vp8DecInf).vp8KfYmodeEncodings,vp8_kf_ymode_tree,0,0,0);
    vp8_tokens_from_tree((vp8Dec->vp8DecInf).vp8UvmodeEncodings,"",0,0,0);
    vp8_tokens_from_tree((vp8Dec->vp8DecInf).vp8MbsplitEncodings,vp8_mbsplit_tree,0,0,0);
    vp8_tree_probs_from_distribution
              (10,(vp8Dec->vp8DecInf).vp8BmodeEncodings,"",
               (vp8Dec->vp8DecInf).curFrmEntropy.bModeProb,branchCt,bmode_cts,0x100,1);
    sVar1 = '\0';
  }
  return sVar1;
}

