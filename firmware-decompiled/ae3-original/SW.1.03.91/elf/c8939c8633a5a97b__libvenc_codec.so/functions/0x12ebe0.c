// 功能：功能未能确认；可见对 BitStreamAddOneBitstream 的调用。
// rea decompile_all
// name: h264_rencode_frame
// address: 0x12ebe0
// body: available
// range: 0x12ebe0-0x12eeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h264_rencode_frame(long param_1,long param_2)

{
  int iVar1;
  uint param6;
  int iVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0xcd8) == 0) {
    if (*(int *)(param_1 + 0x3c0) == 0x12) {
      *(undefined4 *)(param_1 + 0xcc8) = *(undefined4 *)(param_1 + 0xbe8);
      param6 = *(uint *)(param_1 + 0xcc8) >> 3;
      fVar3 = (float)*(int *)(param_2 + 4) / (float)param6;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: I frame,nStreamLength= %d bytes, target=%d bytes, nIFrameRate=%0.2f\n"
               ,_BitStreamReset,"cedarc","h264_rencode_frame",0x104d,*(int *)(param_2 + 4),param6,
               (double)fVar3);
      }
      if ((1.2 < fVar3) || (fVar3 < 0.75)) {
        *(undefined4 *)(param_1 + 0xcd8) = 1;
        *(int *)(param_1 + 0xcd4) = (int)(((fVar3 - 1.0) * 10.0) / 2.0);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: No. %d frame, I, nStreamLength(bits): %d, nRencodelevel: %d\n",
                 _BitStreamReset,"cedarc","h264_rencode_frame",0x1053,*(int *)(param_1 + 0x3e0),
                 *(int *)(param_2 + 4) << 3,*(int *)(param_1 + 0xcd4));
        }
        return 2;
      }
      *(undefined4 *)(param_1 + 0xcd8) = 0;
      BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x1378),param_2);
    }
    else {
      if ((int)(*(uint *)(param_1 + 0xccc) >> 3) <= *(int *)(param_2 + 4)) {
        *(undefined4 *)(param_1 + 0xcd8) = 1;
        iVar1 = *(int *)(param_1 + 0x5ec) >> 3;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = *(int *)(param_2 + 4) / iVar1;
        }
        *(int *)(param_1 + 0xcd4) = iVar2;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: No. %d frame, P, nStreamLength(bits): %d, nRencodelevel: %d\n",
                 _close,"cedarc","h264_rencode_frame",0x107c,*(int *)(param_1 + 0x3e0),
                 *(int *)(param_2 + 4) << 3,*(int *)(param_1 + 0xcd4));
        }
        return 2;
      }
      *(undefined4 *)(param_1 + 0xcd8) = 0;
      BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x1378),param_2);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xcd8) = 0;
    BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x1378),param_2);
  }
  return 0;
}

