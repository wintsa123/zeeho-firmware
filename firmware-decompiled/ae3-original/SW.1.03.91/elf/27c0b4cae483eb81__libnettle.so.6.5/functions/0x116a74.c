// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_memxor
// address: 0x116a74
// body: available
// range: 0x116a74-0x116cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116b60 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x116ba8 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_memxor(long param_1,long param_2,ulong param_3)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  
  if (0xf < param_3) {
    uVar8 = param_3;
    while (uVar8 != param_3 - (param_1 + param_3 & 7)) {
      uVar8 = uVar8 - 1;
      *(byte *)(param_1 + uVar8) = *(byte *)(param_1 + uVar8) ^ *(byte *)(param_2 + uVar8);
    }
    param_3 = uVar8 & 7;
    uVar4 = uVar8 >> 3;
    puVar1 = (ulong *)(param_1 + param_3);
    uVar2 = param_2 + param_3;
    if ((param_2 + uVar8 & 7) != 0) {
      uVar5 = (uint)uVar2 & 7;
      uVar11 = uVar2 & 0xfffffffffffffff8;
      uVar12 = uVar5 - 1;
      lVar7 = uVar11 + (uVar8 & 0xfffffffffffffff8);
      iVar3 = uVar5 << 3;
      uVar10 = (ulong)(uVar5 * -8 + 0x40);
      uVar8 = (ulong)*(byte *)(lVar7 + (ulong)uVar12);
      while (uVar12 != 0) {
        uVar12 = uVar12 - 1;
        uVar8 = (ulong)*(byte *)(lVar7 + (ulong)uVar12) | uVar8 << 8;
      }
      if ((uVar4 & 1) == 0) {
        uVar4 = uVar4 - 1;
        uVar9 = uVar8 << (uVar10 & 0x3f);
        uVar8 = *(ulong *)(uVar11 + uVar4 * 8);
        puVar1[uVar4] = puVar1[uVar4] ^ (uVar8 >> iVar3 | uVar9);
      }
      if ((uVar4 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("n & 1","memxor.c",0x66,"memxor_different_alignment");
      }
      puVar6 = (ulong *)((uVar11 - 8) + uVar4 * 8);
      uVar9 = uVar4;
      while (2 < uVar9) {
        uVar13 = *puVar6;
        uVar9 = uVar9 - 2;
        *(ulong *)(((long)puVar1 - uVar11) + (long)puVar6) =
             *(ulong *)(((long)puVar1 - uVar11) + (long)puVar6) ^
             (uVar13 >> iVar3 | uVar8 << (uVar10 & 0x3f));
        uVar8 = puVar6[-1];
        puVar1[uVar9] = puVar1[uVar9] ^ (uVar8 >> iVar3 | uVar13 << (uVar10 & 0x3f));
        puVar6 = puVar6 + -2;
      }
      if (uVar4 + (uVar4 - 1 >> 1) * -2 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("n == 1","memxor.c",0x6f,"memxor_different_alignment");
      }
      uVar5 = 7 - uVar5;
      uVar4 = (ulong)*(byte *)(uVar2 + uVar5);
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        uVar4 = (ulong)*(byte *)(uVar2 + uVar5) | uVar4 << 8;
      }
      *puVar1 = *puVar1 ^ ((uVar4 << iVar3) >> iVar3 | uVar8 << (uVar10 & 0x3f));
      while (param_3 != 0) {
        param_3 = param_3 - 1;
        *(byte *)(param_1 + param_3) = *(byte *)(param_1 + param_3) ^ *(byte *)(param_2 + param_3);
      }
      return;
    }
    if ((uVar4 & 1) != 0) {
      uVar4 = uVar4 - 1;
      puVar1[uVar4] = puVar1[uVar4] ^ *(ulong *)(uVar2 + uVar4 * 8);
    }
    lVar7 = uVar4 * 8 + -8;
    while (1 < uVar4) {
      uVar4 = uVar4 - 2;
      *(ulong *)((long)puVar1 + lVar7) =
           *(ulong *)((long)puVar1 + lVar7) ^ *(ulong *)(uVar2 + lVar7);
      lVar7 = lVar7 + -0x10;
      puVar1[uVar4] = puVar1[uVar4] ^ *(ulong *)(uVar2 + uVar4 * 8);
    }
  }
  while (param_3 != 0) {
    param_3 = param_3 - 1;
    *(byte *)(param_1 + param_3) = *(byte *)(param_1 + param_3) ^ *(byte *)(param_2 + param_3);
  }
  return;
}

