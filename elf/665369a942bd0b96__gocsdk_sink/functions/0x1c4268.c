// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c4268
// address: 0x1c4268
// body: available
// range: 0x1c4268-0x1c44e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c42d8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c4268(long param_1,long *param_2,ulong param_3,ulong param_4,int param_5,long *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  *(int *)(param_1 + 0xdc2c) = *(int *)(param_1 + 0xdc2c) + 1;
  if (*(ulong *)(param_1 + 0xd8d0) != param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("aec->num_bands == num_bands",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_core.c"
                  ,0x720,"WebRtcAec_ProcessFrames");
  }
  for (uVar5 = 0; uVar5 < param_4; uVar5 = uVar5 + 0x50) {
    lVar4 = uVar5 * 4;
    FUN_001fa6b8(*(undefined8 *)(param_1 + 0x18),*param_2 + lVar4,0x50);
    for (uVar6 = 1; uVar6 < param_3; uVar6 = uVar6 + 1) {
      FUN_001fa6b8(*(undefined8 *)(param_1 + uVar6 * 8 + 0x20),param_2[uVar6] + lVar4,0x50);
    }
    if (*(int *)(param_1 + 0xd8c0) < 0x50) {
      FUN_001c4138(param_1,~*(uint *)(param_1 + 0xd8c4));
    }
    if (*(int *)(param_1 + 0xdc30) == 0) {
      iVar1 = *(int *)(param_1 + 8) - param_5;
      iVar3 = iVar1 + -0x20;
      iVar1 = iVar1 + 0x1f;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      iVar1 = FUN_001c2410(param_1,iVar1 >> 6);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar1 * -0x40;
    }
    else {
      uVar2 = FUN_001c2444(param_1);
      iVar3 = FUN_001c2410(param_1,uVar2);
      iVar1 = FUN_001fa590(*(undefined8 *)(param_1 + 0xd8b0));
      uVar6 = FUN_001fa590(*(undefined8 *)(param_1 + 0x18));
      iVar1 = iVar1 - (int)(uVar6 >> 6);
      FUN_001dfac4(*(undefined8 *)(param_1 + 0xdc10),iVar3);
      FUN_001df878(*(undefined8 *)(param_1 + 0xdc08),iVar3);
      *(int *)(param_1 + 0xdc18) = *(int *)(param_1 + 0xdc18) + iVar3;
      if (iVar1 < 0) {
        FUN_001c4138(param_1,iVar1);
      }
    }
    while (uVar6 = FUN_001fa590(*(undefined8 *)(param_1 + 0x18)), 0x3f < uVar6) {
      FUN_001c3550(param_1);
    }
    *(int *)(param_1 + 0xd8c0) = *(int *)(param_1 + 0xd8c0) + -0x50;
    iVar1 = FUN_001fa590(*(undefined8 *)(param_1 + 0x20));
    if (iVar1 < 0x50) {
      FUN_001fa77c(*(undefined8 *)(param_1 + 0x20),iVar1 + -0x50);
      for (uVar6 = 0; uVar6 < param_3 - 1; uVar6 = uVar6 + 1) {
        FUN_001fa77c(*(undefined8 *)(param_1 + uVar6 * 8 + 0x38),iVar1 + -0x50);
      }
    }
    FUN_001fa814(*(undefined8 *)(param_1 + 0x20),0,*param_6 + lVar4,0x50);
    for (uVar6 = 1; uVar6 < param_3; uVar6 = uVar6 + 1) {
      FUN_001fa814(*(undefined8 *)(param_1 + uVar6 * 8 + 0x30),0,param_6[uVar6] + lVar4,0x50);
    }
  }
  return;
}

