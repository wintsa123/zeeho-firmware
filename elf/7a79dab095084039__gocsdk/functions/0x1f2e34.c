// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001f2e34
// address: 0x1f2e34
// body: available
// range: 0x1f2e34-0x1f2f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f2e34(undefined1 *param_1,ulong param_2,void *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong local_168;
  undefined1 auStack_160 [352];
  
  local_168 = param_2;
  if (*(ulong *)(param_1 + 0x38) == param_2) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6f98(param_1 + 0x38,&local_168,"source_available_ == frames");
  }
  if (lVar1 != 0) {
    param_1 = auStack_160;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/resampler/push_sinc_resampler.cc"
                 ,0x54,lVar1);
    FUN_001e6180(param_1);
  }
  if (param_1[0x30] == '\0') {
    if (*(void **)(param_1 + 0x18) == (void *)0x0) {
      for (uVar2 = 0; uVar2 < local_168; uVar2 = uVar2 + 1) {
        *(float *)((long)param_3 + uVar2 * 4) =
             (float)(int)*(short *)(*(long *)(param_1 + 0x20) + uVar2 * 2);
      }
    }
    else {
      memcpy(param_3,*(void **)(param_1 + 0x18),local_168 << 2);
    }
    *(ulong *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) - local_168;
  }
  else {
    memset(param_3,0,local_168 << 2);
    param_1[0x30] = 0;
  }
  return;
}

