// 功能：功能未能确认；可见对 AudioFLAC_stream_decoder_get_total_samples、AudioFLAC_bitreader_is_consumed_byte_aligned 的调用。
// rea decompile_all
// name: AudioFLACframe_sync_
// address: 0x106608
// body: available
// range: 0x106608-0x1066f3 inclusive
// range: 0x1066f8-0x106713 inclusive
// range: 0x106718-0x1067c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioFLACframe_sync_(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_4;
  
  if (((*(char *)(param_1 + 2) == '\0') &&
      (lVar4 = AudioFLAC_stream_decoder_get_total_samples(), lVar4 != 0)) &&
     (uVar7 = *(ulong *)(param_1[1] + 0x1d0),
     uVar5 = AudioFLAC_stream_decoder_get_total_samples(param_1), uVar5 <= uVar7)) {
    *(undefined4 *)*param_1 = 4;
    return 1;
  }
  iVar2 = AudioFLAC_bitreader_is_consumed_byte_aligned(*(undefined8 *)(param_1[1] + 0x78));
  if (iVar2 == 0) {
    uVar6 = *(undefined8 *)(param_1[1] + 0x78);
    uVar3 = AudioFLAC_bitreader_bits_left_for_byte_alignment(uVar6);
    iVar2 = AudioFLAC_bitreader_read_raw_uint32(uVar6,&local_4,uVar3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  lVar4 = param_1[1];
  bVar1 = true;
  if (*(int *)(lVar4 + 0xf88) == 0) goto LAB_00106690;
  do {
    *(undefined4 *)(lVar4 + 0xf88) = 0;
    local_4 = (uint)*(byte *)(lVar4 + 0xfc6);
    while( true ) {
      if (local_4 == 0xff) {
        *(undefined1 *)(lVar4 + 0xfc4) = 0xff;
        iVar2 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,8);
        if (iVar2 == 0) {
          return 0;
        }
        if (local_4 == 0xff) {
          *(undefined1 *)(param_1[1] + 0xfc6) = 0xff;
          lVar4 = param_1[1];
          *(undefined4 *)(lVar4 + 0xf88) = 1;
        }
        else {
          if (local_4 >> 2 == 0x3e) {
            *(char *)(param_1[1] + 0xfc5) = (char)local_4;
            *(undefined4 *)*param_1 = 3;
            return 1;
          }
          lVar4 = param_1[1];
        }
      }
      if ((bVar1) && (*(int *)(lVar4 + 0x100c) == 0)) {
        (**(code **)(lVar4 + 0x38))(param_1,0,*(undefined8 *)(lVar4 + 0x68));
        lVar4 = param_1[1];
      }
      bVar1 = false;
      if (*(int *)(lVar4 + 0xf88) != 0) break;
LAB_00106690:
      iVar2 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar4 + 0x78),&local_4,8);
      if (iVar2 == 0) {
        return 0;
      }
      lVar4 = param_1[1];
    }
  } while( true );
}

