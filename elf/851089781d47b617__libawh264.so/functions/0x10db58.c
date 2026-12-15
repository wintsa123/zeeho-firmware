// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: H264DecodeScalingList
// address: 0x10db58
// body: available
// range: 0x10db58-0x10dcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264DecodeScalingList
               (H264DecCtx *h264DecCtx,u8 *factors,s32 size,u8 *jvt_list,u8 *fallback_list)

{
  byte bVar1;
  byte bVar2;
  u32 uVar3;
  s32 sVar4;
  u8 *puVar5;
  u8 *fallback_list_local;
  u8 *jvt_list_local;
  s32 size_local;
  u8 *factors_local;
  H264DecCtx *h264DecCtx_local;
  u8 *scan;
  s32 next;
  s32 last;
  s32 i;
  
  last = 8;
  next = 8;
  if (size == 0x10) {
    puVar5 = "";
  }
  else {
    puVar5 = "";
  }
  uVar3 = (*h264DecCtx->GetBits)(h264DecCtx,1);
  if (uVar3 == 0) {
    memcpy(factors,fallback_list,(ulong)(uint)size);
  }
  else {
    for (i = 0; i < size; i = i + 1) {
      if (next != 0) {
        sVar4 = (*h264DecCtx->GetSeGolomb)(h264DecCtx);
        next = sVar4 + last & 0xff;
      }
      if ((i == 0) && (next == 0)) {
        memcpy(factors,jvt_list,(ulong)(uint)size);
        return;
      }
      if (next == 0) {
        bVar1 = (byte)last;
      }
      else {
        bVar1 = (byte)next;
      }
      bVar2 = puVar5[i];
      factors[bVar2] = bVar1;
      last = (s32)factors[bVar2];
    }
  }
  return;
}

