// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00116cc8
// address: 0x116cc8
// body: available
// range: 0x116cc8-0x116e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116cf0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116cc8(ulong *param_1,ulong *param_2,ulong param_3,int param_4,ulong param_5)

{
  long lVar1;
  char *__assertion;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  
  if (param_5 == 0) {
    __assertion = "n > 0";
    uVar2 = 0x4d;
  }
  else {
    uVar5 = param_3 & 0xfffffffffffffff8;
    uVar2 = param_4 - 1;
    lVar1 = uVar5 + param_5 * 8;
    uVar8 = (ulong)(uint)(param_4 << 3);
    uVar6 = (ulong)(param_4 * -8 + 0x40);
    uVar3 = (ulong)*(byte *)(lVar1 + (ulong)uVar2);
    while (uVar2 != 0) {
      uVar2 = uVar2 - 1;
      uVar3 = (ulong)*(byte *)(lVar1 + (ulong)uVar2) | uVar3 << 8;
    }
    if ((param_5 & 1) == 0) {
      param_5 = param_5 - 1;
      uVar4 = uVar3 << (uVar6 & 0x3f);
      uVar3 = *(ulong *)(uVar5 + param_5 * 8);
      param_1[param_5] = (uVar3 >> (uVar8 & 0x3f) | uVar4) ^ param_2[param_5];
    }
    puVar7 = (ulong *)((uVar5 - 8) + param_5 * 8);
    while (2 < param_5) {
      uVar4 = *puVar7;
      param_5 = param_5 - 2;
      *(ulong *)((long)param_1 + -uVar5 + (long)puVar7) =
           (uVar4 >> (uVar8 & 0x3f) | uVar3 << (uVar6 & 0x3f)) ^
           *(ulong *)((long)param_2 + -uVar5 + (long)puVar7);
      uVar3 = puVar7[-1];
      param_1[param_5] = (uVar3 >> (uVar8 & 0x3f) | uVar4 << (uVar6 & 0x3f)) ^ param_2[param_5];
      puVar7 = puVar7 + -2;
    }
    if (param_5 == 1) {
      uVar2 = 7 - param_4;
      uVar5 = (ulong)*(byte *)(param_3 + uVar2);
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1;
        uVar5 = (ulong)*(byte *)(param_3 + uVar2) | uVar5 << 8;
      }
      *param_1 = ((uVar5 << (uVar8 & 0x3f)) >> (uVar8 & 0x3f) | uVar3 << (uVar6 & 0x3f)) ^ *param_2;
      return;
    }
    __assertion = "n == 1";
    uVar2 = 0x6b;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"memxor3.c",uVar2,"memxor3_different_alignment_b");
}

