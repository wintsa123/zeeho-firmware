// 功能：功能未能确认。
// rea decompile_all
// name: mp4H263ParseInitInfo
// address: 0x105bdc
// body: available
// range: 0x105bdc-0x105d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4H263ParseInitInfo(Mp4DecCtx *p,u8 *data,u32 data_len)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  u32 data_len_local;
  u8 *data_local;
  Mp4DecCtx *p_local;
  Mp4Rxg2InitInfo *rxg2_init_info;
  Mp4DecState *s;
  
  pvVar3 = p->s;
  if ((p->videoStreamInfo).nFrameDuration == 0) {
    if ((p->videoStreamInfo).nFrameRate == 0) {
      (p->videoStreamInfo).nFrameDuration = 40000;
    }
    else {
      iVar1 = (p->videoStreamInfo).nFrameRate;
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = 1000000000 / iVar1;
      }
      (p->videoStreamInfo).nFrameDuration = iVar2;
    }
  }
  if ((p->videoStreamInfo).eCodecFormat == 0x10d) {
    if ((data == (u8 *)0x0) || (data_len == 0)) {
      return -1;
    }
    puVar4 = *(undefined4 **)((long)pvVar3 + 0x38);
    *puVar4 = *(undefined4 *)(data + 8);
    *(undefined4 *)((long)pvVar3 + 0x18) = *puVar4;
    *(undefined4 *)(*(long *)((long)pvVar3 + 0x38) + 8) = *(undefined4 *)(data + 0x10);
    *(undefined4 *)(*(long *)((long)pvVar3 + 0x38) + 0xc) = *(undefined4 *)(data + 0x20);
    *(undefined4 *)(*(long *)((long)pvVar3 + 0x38) + 0x40) = *(undefined4 *)(data + 0x24);
    *(uint *)(*(long *)((long)pvVar3 + 0x38) + 0x44) = (uint)*(ushort *)(data + 0x28);
    *(uint *)(*(long *)((long)pvVar3 + 0x38) + 0x48) = (uint)*(ushort *)(data + 0x2a);
    *(undefined4 *)(*(long *)((long)pvVar3 + 0x38) + 0x4c) = *(undefined4 *)(data + 0x2c);
  }
  return 0;
}

