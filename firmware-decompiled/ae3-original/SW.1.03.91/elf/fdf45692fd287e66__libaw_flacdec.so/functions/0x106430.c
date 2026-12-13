// 功能：功能未能确认；可见对 AudioFLAC_bitreader_init、AudioFLAC_stream_decoder_reset 的调用。
// rea decompile_all
// name: AudioFLAC_stream_decoder_init_stream
// address: 0x106430
// body: available
// range: 0x106430-0x106433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
AudioFLAC_stream_decoder_init_stream
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (*(int *)*param_1 != 9) {
    return 5;
  }
  lVar2 = param_1[1];
  uStack_40 = *(undefined8 *)(lVar2 + 0xf8c);
  uStack_38 = *(undefined8 *)(lVar2 + 0xf94);
  *(code **)(lVar2 + 0x40) = AudioFLAC_lpc_restore_signal;
  *(code **)(lVar2 + 0x50) = AudioFLAC_lpc_restore_signal;
  *(code **)(lVar2 + 0x58) = AudioFLAC_lpc_restore_signal;
  *(code **)(lVar2 + 0x60) = AudioFLAC_bitreader_read_rice_signed_block;
  *(code **)(lVar2 + 0x48) = AudioFLAC_lpc_restore_signal_wide;
  uStack_30 = *(undefined8 *)(lVar2 + 0xf9c);
  uStack_28 = *(undefined8 *)(lVar2 + 0xfa4);
  uStack_20 = *(undefined8 *)(lVar2 + 0xfac);
  uStack_18 = *(undefined8 *)(lVar2 + 0xfb4);
  uStack_10 = *(undefined8 *)(lVar2 + 0xfbc);
  iVar1 = AudioFLAC_bitreader_init(*(undefined8 *)(lVar2 + 0x78),&uStack_40,FUN_001057a0,param_1);
  if (iVar1 == 0) {
    uVar3 = 3;
    *(undefined4 *)*param_1 = 8;
  }
  else {
    puVar4 = (undefined8 *)param_1[1];
    puVar4[6] = param_8;
    puVar4[7] = param_9;
    *puVar4 = param_2;
    puVar4[1] = param_3;
    puVar4[2] = param_4;
    puVar4[3] = param_5;
    puVar4[4] = param_6;
    puVar4[5] = param_7;
    *(undefined4 *)(puVar4 + 0x39) = 0;
    *(undefined4 *)((long)puVar4 + 0x1cc) = 0;
    puVar4[0x3a] = 0;
    *(undefined4 *)(puVar4 + 0x3b) = 0;
    *(undefined4 *)(puVar4 + 0x1f1) = 0;
    *(undefined4 *)(puVar4 + 0x201) = 0;
    *(undefined4 *)((long)puVar4 + 0x100c) = 0;
    puVar4[0xd] = param_10;
    iVar1 = AudioFLAC_stream_decoder_reset(param_1);
    uVar3 = 3;
    if (iVar1 != 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

