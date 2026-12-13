// 功能：功能未能确认；函数体调用了 FUN_001ebc24、FUN_001eb258。
// rea decompile_all
// name: FUN_0019f858
// address: 0x19f858
// body: available
// range: 0x19f858-0x19fa1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019f858(undefined1 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  undefined4 uVar10;
  float fVar11;
  int local_178 [3];
  int local_16c;
  int local_168;
  int local_164;
  undefined1 auStack_160 [352];
  
  local_178[0] = *(int *)(param_1 + 8);
  local_178[1] = 1;
  if (local_178[0] == 1) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001ebc24(local_178,local_178 + 1,"in.num_rows() == 1");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_1 = auStack_160;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x99,lVar1);
    lVar2 = FUN_001eb1e0(param_1);
  }
  local_178[2] = *(int *)(param_2 + 8);
  local_16c = *(int *)(param_1 + 0xc);
  if (local_178[2] != local_16c) {
    lVar2 = FUN_001ebc24(local_178 + 2,&local_16c,"out->num_rows() == in.num_columns()");
  }
  lVar1 = 0;
  if (lVar2 != 0) {
    param_1 = auStack_160;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x9a,lVar2);
    lVar1 = FUN_001eb1e0(param_1);
  }
  local_168 = *(int *)(param_2 + 0xc);
  local_164 = *(int *)(param_1 + 0xc);
  if (local_168 != local_164) {
    lVar1 = FUN_001ebc24(&local_168,&local_164,"out->num_columns() == in.num_columns()");
  }
  if (lVar1 != 0) {
    param_1 = auStack_160;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x9b,lVar1);
    FUN_001eb1e0(param_1);
  }
  plVar3 = (long *)FUN_001a3b2c(param_1 + 0x28,0);
  lVar2 = *plVar3;
  lVar1 = FUN_001a3a78(param_2 + 0x28,0);
  uVar9 = 0;
  while (iVar8 = (int)uVar9, iVar8 < *(int *)(param_2 + 8)) {
    for (uVar6 = 0; (int)uVar6 < *(int *)(param_2 + 0xc); uVar6 = (ulong)((int)uVar6 + 1)) {
      uVar4 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
      uVar5 = -(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
      lVar7 = *(long *)(lVar1 + (long)iVar8 * 8);
      fVar11 = -*(float *)(lVar2 + uVar5 + 4);
      uVar10 = FUN_00202320(*(undefined4 *)(lVar2 + uVar5),fVar11,*(undefined4 *)(lVar2 + uVar4),
                            *(undefined4 *)(lVar2 + uVar4 + 4));
      *(undefined4 *)(lVar7 + uVar5) = uVar10;
      *(float *)(lVar7 + uVar5 + 4) = fVar11;
    }
    uVar9 = (ulong)(iVar8 + 1);
  }
  return;
}

