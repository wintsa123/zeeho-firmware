// 功能：功能未能确认；可见对 u8、memcpy 的调用。
// rea decompile_all
// name: H264DecodeScalingMatrices
// address: 0x10dcc4
// body: available
// range: 0x10dcc4-0x10dfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264DecodeScalingMatrices
               (H264DecCtx *h264DecCtx,H264SpsInfo *pSps,H264PpsInfo *pPps,int isSps,
               u8 (*scaling_matrix4) [16],u8 (*scaling_matrix8) [64])

{
  bool bVar1;
  u8 (*pauVar2) [64];
  u32 uVar3;
  u8 (*fallback_list) [16];
  u8 (*fallback_list_00) [16];
  u8 (*fallback_list_01) [64];
  u8 (*scaling_matrix8_local) [64];
  u8 (*scaling_matrix4_local) [16];
  int isSps_local;
  H264PpsInfo *pPps_local;
  H264SpsInfo *pSps_local;
  H264DecCtx *h264DecCtx_local;
  u8 *fallback [4];
  s32 fallbackSps;
  
  if ((isSps == 0) && (pSps->bScalingMatrixPresent != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if (uVar3 == 0) {
    if (bVar1) {
      memcpy(scaling_matrix4,pSps->nScalingMatrix4,0x60);
      memcpy(scaling_matrix8,pSps->nScalingMatrix8,0x80);
    }
  }
  else {
    if (bVar1) {
      fallback_list = pSps->nScalingMatrix4;
      fallback_list_00 = pSps->nScalingMatrix4 + 3;
      fallback_list_01 = pSps->nScalingMatrix8;
      pauVar2 = pSps->nScalingMatrix8;
    }
    else {
      fallback_list = default_scaling4;
      fallback_list_00 = default_scaling4 + 1;
      fallback_list_01 = default_scaling8;
      pauVar2 = default_scaling8;
    }
    if (pPps != (H264PpsInfo *)0x0) {
      pPps->bScalingMatrixPresent = '\x01';
    }
    pSps->bScalingMatrixPresent = pSps->bScalingMatrixPresent | isSps;
    H264DecodeScalingList(h264DecCtx,*scaling_matrix4,0x10,default_scaling4[0],*fallback_list);
    H264DecodeScalingList(h264DecCtx,scaling_matrix4[1],0x10,default_scaling4[0],*scaling_matrix4);
    H264DecodeScalingList(h264DecCtx,scaling_matrix4[2],0x10,default_scaling4[0],scaling_matrix4[1])
    ;
    H264DecodeScalingList(h264DecCtx,scaling_matrix4[3],0x10,default_scaling4[1],*fallback_list_00);
    H264DecodeScalingList(h264DecCtx,scaling_matrix4[4],0x10,default_scaling4[1],scaling_matrix4[3])
    ;
    H264DecodeScalingList(h264DecCtx,scaling_matrix4[5],0x10,default_scaling4[1],scaling_matrix4[4])
    ;
    if ((isSps != 0) || (pPps->bTransform8x8Mode != 0)) {
      H264DecodeScalingList(h264DecCtx,*scaling_matrix8,0x40,default_scaling8[0],*fallback_list_01);
      H264DecodeScalingList(h264DecCtx,scaling_matrix8[1],0x40,default_scaling8[1],pauVar2[1]);
    }
  }
  return;
}

