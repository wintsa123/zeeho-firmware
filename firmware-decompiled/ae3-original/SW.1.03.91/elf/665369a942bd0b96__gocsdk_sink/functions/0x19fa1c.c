// 功能：功能未能确认；函数体调用了 FUN_001ebc24、FUN_001eb258。
// rea decompile_all
// name: FUN_0019fa1c
// address: 0x19fa1c
// body: available
// range: 0x19fa1c-0x19fc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0019fa1c(undefined1 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  float *pfVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_180 [3];
  int local_174;
  int local_170;
  int local_16c;
  undefined1 auStack_168 [352];
  float local_8 [2];
  
  local_180[0] = *(int *)(param_2 + 8);
  local_180[1] = 1;
  if (local_180[0] == 1) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_001ebc24(local_180,local_180 + 1,"norm_mat.num_rows() == 1");
  }
  lVar3 = 0;
  if (lVar2 != 0) {
    param_1 = auStack_168;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x52,lVar2);
    lVar3 = FUN_001eb1e0(param_1);
  }
  local_180[2] = *(int *)(param_2 + 0xc);
  local_174 = *(int *)(param_1 + 8);
  if (local_180[2] != local_174) {
    lVar3 = FUN_001ebc24(local_180 + 2,&local_174,"norm_mat.num_columns() == mat.num_rows()");
  }
  lVar2 = 0;
  if (lVar3 != 0) {
    param_1 = auStack_168;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x53,lVar3);
    lVar2 = FUN_001eb1e0(param_1);
  }
  local_170 = *(int *)(param_2 + 0xc);
  local_16c = *(int *)(param_1 + 0xc);
  if (local_170 != local_16c) {
    lVar2 = FUN_001ebc24(&local_170,&local_16c,"norm_mat.num_columns() == mat.num_columns()");
  }
  if (lVar2 != 0) {
    param_1 = auStack_168;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x54,lVar2);
    FUN_001eb1e0(param_1);
  }
  fVar14 = 0.0;
  lVar2 = FUN_001a3b2c(param_1 + 0x28,0);
  plVar4 = (long *)FUN_001a3b2c(param_2 + 0x28,0);
  uVar9 = 0;
  while( true ) {
    fVar13 = 0.0;
    fVar11 = 0.0;
    iVar1 = *(int *)(param_2 + 0xc);
    if (iVar1 <= (int)uVar9) break;
    uVar8 = 0;
    while (iVar7 = (int)uVar8, iVar7 < iVar1) {
      uVar6 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
      uVar8 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
      lVar3 = *(long *)(lVar2 + (long)iVar7 * 8);
      fVar12 = -*(float *)(*plVar4 + uVar6 + 4);
      fVar10 = (float)FUN_00202320(*(undefined4 *)(*plVar4 + uVar6),fVar12,
                                   *(undefined4 *)(lVar3 + uVar8),*(undefined4 *)(lVar3 + uVar8 + 4)
                                  );
      fVar11 = fVar10 + fVar11;
      fVar13 = fVar12 + fVar13;
      uVar8 = (ulong)(iVar7 + 1);
    }
    uVar8 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
    fVar11 = (float)FUN_00202320(*(undefined4 *)(*plVar4 + uVar8),
                                 *(undefined4 *)(*plVar4 + uVar8 + 4),fVar11,fVar13);
    fVar14 = fVar11 + fVar14;
    uVar9 = (ulong)((int)uVar9 + 1);
  }
  local_8[0] = fVar14;
  local_8[1] = 0.0;
  if (0.0 <= fVar14) {
    pfVar5 = local_8;
  }
  else {
    pfVar5 = local_8 + 1;
  }
  return *pfVar5;
}

