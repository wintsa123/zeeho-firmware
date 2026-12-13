// 功能：功能未能确认。
// rea decompile_all
// name: mp4Divx311ParseInitInfo
// address: 0x107238
// body: available
// range: 0x107238-0x1074e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4Divx311ParseInitInfo(Mp4DecCtx *p,u8 *data,u32 data_len)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  u32 data_len_local;
  u8 *data_local;
  Mp4DecCtx *p_local;
  s32 code;
  u8 *extra_data;
  Mp4Divx311DecState *s;
  
  pvVar4 = p->s;
  if ((p->videoStreamInfo).nFrameDuration == 0) {
    if ((p->videoStreamInfo).nFrameRate == 0) {
      (p->videoStreamInfo).nFrameDuration = 40000;
    }
    else {
      iVar1 = (p->videoStreamInfo).nFrameRate;
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = 1000000000 / iVar1;
      }
      (p->videoStreamInfo).nFrameDuration = iVar3;
    }
  }
  if (((p->videoStreamInfo).eCodecFormat == 0x10f) && (data_len != 0)) {
    **(uint **)((long)pvVar4 + 0x48) = (uint)(*data >> 3);
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 4) = (*data & 7) << 0x10;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 4) =
         *(uint *)(*(long *)((long)pvVar4 + 0x48) + 4) | (uint)data[1] << 8;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 4) =
         *(uint *)(*(long *)((long)pvVar4 + 0x48) + 4) | (uint)data[2];
    *(int *)(*(long *)((long)pvVar4 + 0x48) + 4) =
         *(int *)(*(long *)((long)pvVar4 + 0x48) + 4) << 10;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 8) = (uint)(data[2] >> 7);
    *(byte *)(*(long *)((long)pvVar4 + 0x50) + 0x18) = data[2] >> 6 & 1;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 0xc) = data[2] >> 5 & 1;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 0x10) = data[2] >> 4 & 1;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 0x14) = data[2] >> 3 & 1;
    *(uint *)(*(long *)((long)pvVar4 + 0x48) + 0x18) = data[2] >> 2 & 1;
    uVar2 = (uint)data[2] * 2 & 6 | (uint)(data[3] >> 7);
    if (uVar2 == 0) {
      return -1;
    }
    iVar1 = 0;
    if (uVar2 != 0) {
      iVar1 = ((p->videoStreamInfo).nHeight + 0xf >> 4) / (int)uVar2;
    }
    *(int *)(*(long *)((long)pvVar4 + 0x48) + 0x8058) = iVar1;
  }
  return 0;
}

