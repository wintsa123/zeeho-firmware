// 功能：功能未能确认；可见对 __assert_fail、logf 的调用。
// rea decompile_all
// name: FUN_001be118
// address: 0x1be118
// body: available
// range: 0x1be118-0x1be53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1be178 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be118(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_1228 [130];
  float local_1020 [256];
  undefined1 auStack_c20 [520];
  undefined1 auStack_a18 [520];
  float local_810 [130];
  float local_608 [130];
  undefined1 auStack_400 [1024];
  
  if (*(int *)(param_1 + 0xc38) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self->initFlag == 1",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/ns/ns_core.c"
                  ,0x429,"WebRtcNs_AnalyzeCore");
  }
  uVar1 = *(undefined4 *)(param_1 + 0x227c);
  FUN_001bd448(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),param_1 + 0x38);
  FUN_001bd2a0(*(undefined8 *)(param_1 + 0x30),param_1 + 0x38,*(undefined8 *)(param_1 + 0x18),
               auStack_400);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  fVar5 = (float)FUN_001bd278(auStack_400,uVar4);
  if (fVar5 != 0.0) {
    *(int *)(param_1 + 0x2278) = *(int *)(param_1 + 0x2278) + 1;
    FUN_001bd4e0(param_1,auStack_400,uVar4,*(undefined8 *)(param_1 + 0x20),local_1020,local_1228,
                 local_608);
    fVar6 = 0.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
    fVar8 = 0.0;
    fVar5 = 0.0;
    fVar10 = 0.0;
    for (uVar3 = 0; uVar3 < *(ulong *)(param_1 + 0x20); uVar3 = uVar3 + 1) {
      fVar10 = fVar10 + local_1020[uVar3] * local_1020[uVar3] +
                        local_1228[uVar3] * local_1228[uVar3];
      fVar5 = fVar5 + local_608[uVar3];
      if ((*(int *)(param_1 + 0x2278) < 0x32) && (4 < uVar3)) {
        fVar7 = logf((float)uVar3);
        fVar8 = fVar8 + fVar7;
        fVar11 = fVar11 + fVar7 * fVar7;
        fVar9 = logf(local_608[uVar3]);
        fVar12 = fVar12 + fVar9;
        fVar6 = fVar6 + fVar7 * fVar9;
      }
    }
    fVar10 = fVar10 / (float)*(ulong *)(param_1 + 0x20);
    *(float *)(param_1 + 12000) = fVar10;
    *(float *)(param_1 + 0x2ee4) = fVar5;
    FUN_001bd624(param_1,local_608,local_810);
    if (*(int *)(param_1 + 0x2278) < 0x32) {
      *(float *)(param_1 + 0x2ee8) =
           *(float *)(param_1 + 0x2ee8) +
           (fVar5 / (float)*(ulong *)(param_1 + 0x20)) * *(float *)(param_1 + 0x1c6c);
      fVar7 = (float)(*(ulong *)(param_1 + 0x20) - 5);
      fVar9 = fVar7 * fVar11 - fVar8 * fVar8;
      fVar5 = (fVar11 * fVar12 - fVar8 * fVar6) / fVar9;
      if (fVar5 < 0.0) {
        fVar5 = 0.0;
      }
      fVar5 = fVar5 + *(float *)(param_1 + 0x30f0);
      *(float *)(param_1 + 0x30f0) = fVar5;
      fVar9 = (fVar8 * fVar12 - fVar6 * fVar7) / fVar9;
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      fVar9 = fVar9 + *(float *)(param_1 + 0x30f4);
      *(float *)(param_1 + 0x30f4) = fVar9;
      if (fVar9 <= 0.0) {
        fVar5 = 0.0;
        fVar8 = 0.0;
      }
      else {
        fVar5 = expf(fVar5 / (float)(*(int *)(param_1 + 0x2278) + 1));
        fVar8 = (float)(*(int *)(param_1 + 0x2278) + 1);
        fVar5 = fVar8 * fVar5;
        fVar8 = *(float *)(param_1 + 0x30f4) / fVar8;
      }
      for (uVar3 = 0; uVar3 < *(ulong *)(param_1 + 0x20); uVar3 = uVar3 + 1) {
        if (*(float *)(param_1 + 0x30f4) == 0.0) {
          *(undefined4 *)(param_1 + uVar3 * 4 + 0x30f8) = *(undefined4 *)(param_1 + 0x2ee8);
        }
        else {
          if (uVar3 < 5) {
            fVar6 = 5.0;
          }
          else {
            fVar6 = (float)uVar3;
          }
          fVar6 = powf(fVar6,fVar8);
          *(float *)(param_1 + uVar3 * 4 + 0x30f8) = fVar5 / fVar6;
        }
        iVar2 = *(int *)(param_1 + 0x2278);
        local_810[uVar3] =
             ((float)iVar2 * local_810[uVar3] +
             (*(float *)(param_1 + uVar3 * 4 + 0x30f8) * (float)(0x32 - iVar2)) / (float)(iVar2 + 1)
             ) / 50.0;
      }
    }
    iVar2 = *(int *)(param_1 + 0x2278);
    if (iVar2 < 200) {
      *(float *)(param_1 + 0x2cd4) =
           (fVar10 + (float)iVar2 * *(float *)(param_1 + 0x2cd4)) / (float)(iVar2 + 1);
    }
    FUN_001bd000(param_1,local_608,local_810,auStack_c20,auStack_a18);
    FUN_001bd988(param_1,local_608,uVar1);
    FUN_001bda40(param_1,param_1 + 0x622c,auStack_c20,auStack_a18);
    FUN_001bd180(param_1,local_608,auStack_c20,auStack_a18,local_810);
    __n = *(long *)(param_1 + 0x20) << 2;
    memcpy((void *)(param_1 + 0x22a8),local_810,__n);
    memcpy((void *)(param_1 + 0x26b0),local_608,__n);
  }
  return;
}

