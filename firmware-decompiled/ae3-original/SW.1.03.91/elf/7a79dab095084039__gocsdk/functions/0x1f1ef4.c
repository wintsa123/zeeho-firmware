// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_001f1ef4
// address: 0x1f1ef4
// body: available
// range: 0x1f1ef4-0x1f203f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1ef4(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int local_168 [2];
  undefined1 auStack_160 [352];
  
  *param_1 = &DAT_00254778;
  *param_1 = &PTR_LAB_002547b0;
  *(int *)(param_1 + 1) = param_2;
  uVar1 = FUN_001f1c3c(param_2);
  param_1[2] = uVar1;
  uVar1 = FUN_001f1cb4(*(undefined4 *)(param_1 + 1));
  param_1[3] = uVar1;
  uVar2 = FUN_001f1d90(param_1[2]);
  if (uVar2 < 0xfe0000000000001) {
    uVar3 = uVar2 << 3;
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  puVar4 = operator_new__(uVar3);
  puVar7 = puVar4;
  while (uVar2 = uVar2 - 1, uVar2 != 0xffffffffffffffff) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  param_1[4] = puVar4;
  if ((ulong)param_1[3] < 0x1fc0000000000001) {
    uVar2 = param_1[3] << 2;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar2);
  lVar6 = param_1[3];
  puVar8 = puVar5;
  while (lVar6 = lVar6 + -1, lVar6 != -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  param_1[5] = puVar5;
  local_168[1] = 1;
  local_168[0] = param_2;
  if (param_2 < 1) {
    lVar6 = FUN_001e6bc4(local_168,local_168 + 1,"fft_order >= 1");
  }
  else {
    lVar6 = 0;
  }
  if (lVar6 != 0) {
    FUN_001e61f8(auStack_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/real_fourier_ooura.cc"
                 ,0x2d,lVar6);
    FUN_001e6180(auStack_160);
  }
  return;
}

