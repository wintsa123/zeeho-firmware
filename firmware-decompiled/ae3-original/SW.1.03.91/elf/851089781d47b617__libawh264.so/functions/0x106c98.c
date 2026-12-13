// 功能：功能未能确认；可见对 H264ConvertScalingMatrices 的调用。
// rea decompile_all
// name: H264ConfigureQuantMatrixRegister
// address: 0x106c98
// body: available
// range: 0x106c98-0x10717b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureQuantMatrixRegister(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  void *pvVar1;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Dec *h264Dec;
  s32 j;
  s32 i;
  
  pvVar1 = h264DecCtx->pH264Dec;
  if (hCtx->bScalingMatrixPresent == 1) {
    if (hCtx->pCurPps->bScalingMatrixPresent == '\x01') {
      H264ConvertScalingMatrices(hCtx,hCtx->pCurPps->nScalingMatrix4,hCtx->pCurPps->nScalingMatrix8)
      ;
    }
    else if (hCtx->pCurSps->bScalingMatrixPresent == 1) {
      H264ConvertScalingMatrices(hCtx,hCtx->pCurSps->nScalingMatrix4,hCtx->pCurSps->nScalingMatrix8)
      ;
    }
    hCtx->bScalingMatrixPresent = 0;
  }
  for (i = 0; i < 2; i = i + 1) {
    *(s32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe0) = (i + 0x20) * 0x40;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe0: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureQuantMatrixRegister",
             0x2c5,(i + 0x20) * 0x40);
    }
    for (j = 0; j < 0x10; j = j + 1) {
      *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe4) = hCtx->nScalingMatrix8[i][j];
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc",
               "H264ConfigureQuantMatrixRegister",0x2cb,hCtx->nScalingMatrix8[i][j]);
      }
    }
  }
  for (i = 0; i < 6; i = i + 1) {
    *(s32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe0) = (i + 0x88) * 0x10;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe0: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureQuantMatrixRegister",
             0x2d3,(i + 0x88) * 0x10);
    }
    *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe4) = hCtx->nScalingMatrix4[i][0];
    *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe4) = hCtx->nScalingMatrix4[i][1];
    *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe4) = hCtx->nScalingMatrix4[i][2];
    *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0xe4) = hCtx->nScalingMatrix4[i][3];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureQuantMatrixRegister",
             0x2dd,hCtx->nScalingMatrix4[i][0]);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureQuantMatrixRegister",
             0x2de,hCtx->nScalingMatrix4[i][1]);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureQuantMatrixRegister",
             0x2df,hCtx->nScalingMatrix4[i][2]);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: 0xe4: %x\n\n",_cdc_malloc,"cedarc","H264ConfigureQuantMatrixRegister",
             0x2e0,hCtx->nScalingMatrix4[i][3]);
    }
  }
  return;
}

