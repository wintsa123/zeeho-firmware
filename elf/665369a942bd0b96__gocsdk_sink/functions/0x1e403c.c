// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// rea decompile_all
// name: FUN_001e403c
// address: 0x1e403c
// body: available
// range: 0x1e403c-0x1e42b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e4078 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e403c(long *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  float fVar10;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/utility/delay_estimator.c"
                  ,0x20f,"WebRtc_ProcessBinarySpectrum");
  }
  if (*(int *)(param_1[10] + 0x10) == *(int *)((long)param_1 + 0x1c)) {
    if (1 < (int)param_1[3]) {
      uVar2 = (int)param_1[3] - 1;
      memmove((void *)(param_1[2] + 4),(void *)param_1[2],
              -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
      *(undefined4 *)param_1[2] = param_2;
      param_2 = *(undefined4 *)(param_1[2] + (long)*(int *)((long)param_1 + 0x4c) * 4);
    }
    FUN_001e34f8(param_2,*(undefined8 *)(param_1[10] + 8),*(undefined4 *)((long)param_1 + 0x1c),
                 param_1[1]);
    uVar8 = 0;
    while( true ) {
      iVar4 = (int)uVar8;
      if (*(int *)((long)param_1 + 0x1c) <= iVar4) break;
      iVar6 = *(int *)(*(long *)param_1[10] + (long)iVar4 * 4);
      if (0 < iVar6) {
        FUN_001e4010(*(int *)(param_1[1] + (long)iVar4 * 4) << 9,0xd - (iVar6 * 3 >> 4),
                     *param_1 + (-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2));
      }
      uVar8 = (ulong)(iVar4 + 1);
    }
    iVar6 = 0;
    iVar7 = 0x4000;
    iVar9 = -1;
    for (iVar4 = 0; iVar4 < *(int *)((long)param_1 + 0x1c); iVar4 = iVar4 + 1) {
      iVar1 = *(int *)(*param_1 + (long)iVar4 * 4);
      if (iVar1 < iVar7) {
        iVar7 = iVar1;
        iVar9 = iVar4;
      }
      if (iVar6 < iVar1) {
        iVar6 = iVar1;
      }
    }
    iVar6 = iVar6 - iVar7;
    if ((0x2200 < (int)param_1[4]) && (0xb00 < iVar6)) {
      iVar4 = iVar7 + 0x400;
      if (iVar4 < 0x2200) {
        iVar4 = 0x2200;
      }
      if (iVar4 < (int)param_1[4]) {
        *(int *)(param_1 + 4) = iVar4;
      }
    }
    iVar4 = *(int *)((long)param_1 + 0x24) + 1;
    *(int *)((long)param_1 + 0x24) = iVar4;
    if (iVar6 < 0x401) {
      iVar4 = 0;
    }
    else if (iVar7 < (int)param_1[4]) {
      iVar4 = 1;
    }
    else if (iVar7 < iVar4) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    FUN_001e3688(param_1,iVar9,iVar6,iVar7);
    if (*(int *)((long)param_1 + 0x2c) != 0) {
      uVar3 = FUN_001e3554(param_1,iVar9);
      iVar4 = FUN_001e3618(param_1,iVar9,iVar4,uVar3);
    }
    if (iVar4 != 0) {
      if ((int)param_1[5] != iVar9) {
        lVar5 = param_1[8];
        fVar10 = *(float *)(lVar5 + (long)iVar9 * 4);
        if (250.0 < fVar10) {
          fVar10 = 250.0;
        }
        *(float *)(param_1 + 9) = fVar10;
        fVar10 = *(float *)(lVar5 + (long)iVar9 * 4);
        if (fVar10 < *(float *)(lVar5 + (long)(int)param_1[7] * 4)) {
          *(float *)(lVar5 + (long)(int)param_1[7] * 4) = fVar10;
        }
      }
      *(int *)(param_1 + 5) = iVar9;
      if (iVar7 < *(int *)((long)param_1 + 0x24)) {
        *(int *)((long)param_1 + 0x24) = iVar7;
      }
      *(int *)(param_1 + 7) = iVar9;
    }
    uVar3 = (undefined4)param_1[5];
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

