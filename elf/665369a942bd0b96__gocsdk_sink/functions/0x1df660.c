// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001df660
// address: 0x1df660
// body: available
// range: 0x1df660-0x1df75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1df6a8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001df660(long param_1,long param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  if (0xf < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("q_domain < 16",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/utility/delay_estimator_wrapper.c"
                  ,0x44,"BinarySpectrumFix");
  }
  if (*param_4 == 0) {
    for (iVar3 = 0xc; iVar3 < 0x2c; iVar3 = iVar3 + 1) {
      uVar2 = (uint)*(ushort *)(param_1 + (long)iVar3 * 2);
      if (uVar2 != 0) {
        *(int *)(param_2 + (long)iVar3 * 4) = (int)(uVar2 << (ulong)(0xfU - param_3 & 0x1f)) >> 1;
        *param_4 = 1;
      }
    }
  }
  uVar2 = 0;
  uVar4 = 0xc;
  while (iVar3 = (int)uVar4, iVar3 < 0x2c) {
    iVar1 = (uint)*(ushort *)(param_1 + (long)iVar3 * 2) << (ulong)(0xfU - param_3 & 0x1f);
    FUN_001e4010(iVar1,6,param_2 + (-(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2));
    if (*(int *)(param_2 + (long)iVar3 * 4) < iVar1) {
      uVar2 = uVar2 | 1 << (ulong)(iVar3 - 0xcU & 0x1f);
    }
    uVar4 = (ulong)(iVar3 + 1);
  }
  return uVar2;
}

