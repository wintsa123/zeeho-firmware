// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_arctwo_decrypt
// address: 0x10a524
// body: available
// range: 0x10a524-0x10a6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a564 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_arctwo_decrypt(long param_1,ulong param_2,undefined1 *param_3,ushort *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  
  if ((param_2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!((length) % (8))","arctwo.c",0x8f,"nettle_arctwo_decrypt");
  }
  puVar1 = param_3 + param_2;
  for (; param_3 != puVar1; param_3 = param_3 + 8) {
    uVar13 = (ulong)*param_4;
    uVar11 = 0x3f;
    uVar7 = (ulong)param_4[1];
    iVar9 = 0x10;
    uVar5 = (ulong)param_4[2];
    uVar8 = (ulong)param_4[3];
    while( true ) {
      iVar9 = iVar9 + -1;
      uVar12 = (uint)uVar13;
      uVar6 = (uint)uVar7;
      uVar4 = (uint)uVar5;
      if (iVar9 == -1) break;
      uVar3 = ((int)(short)((ushort)((uint)uVar8 << 0xb) | (ushort)((uint)uVar8 >> 5)) -
               ((int)(short)uVar13 & (uVar4 ^ 0xffffffff)) & 0xffff) -
              ((uVar6 & uVar4) + (uint)*(ushort *)(param_1 + uVar11 * 2));
      iVar10 = (int)uVar11;
      uVar2 = uVar3 & 0xffff;
      uVar8 = (ulong)uVar2;
      uVar3 = (uint)(short)uVar3;
      uVar4 = (((int)(short)((ushort)(uVar4 << 0xd) | (ushort)(uVar4 >> 3)) -
               (uint)*(ushort *)(param_1 + (ulong)(iVar10 - 1) * 2)) - (uVar12 & uVar6) & 0xffff) -
              (uVar3 & (uVar6 ^ 0xffffffff)) & 0xffff;
      uVar5 = (ulong)uVar4;
      uVar6 = (((int)(short)((ushort)(uVar6 << 0xe) | (ushort)(uVar6 >> 2)) -
               (uint)*(ushort *)(param_1 + (ulong)(iVar10 - 2) * 2)) - (uVar12 & uVar2) & 0xffff) -
              (uVar4 & ((int)(short)uVar13 ^ 0xffffffffU)) & 0xffff;
      uVar7 = (ulong)uVar6;
      uVar12 = (((int)(short)((ushort)(uVar12 << 0xf) | (ushort)(uVar12 >> 1)) -
                (uint)*(ushort *)(param_1 + (ulong)(uint)(iVar9 * 4) * 2)) - (uVar2 & uVar4) &
               0xffff) - (uVar6 & (uVar3 ^ 0xffffffff)) & 0xffff;
      uVar13 = (ulong)uVar12;
      if (iVar9 == 5 || iVar9 == 0xb) {
        uVar8 = (ulong)(uVar2 - *(ushort *)(param_1 + (uVar5 & 0x3f) * 2) & 0xffff);
        uVar5 = (ulong)(uVar4 - *(ushort *)(param_1 + (uVar7 & 0x3f) * 2) & 0xffff);
        uVar7 = (ulong)(uVar6 - *(ushort *)(param_1 + (uVar13 & 0x3f) * 2) & 0xffff);
        uVar13 = (ulong)(uVar12 - *(ushort *)(param_1 + (uVar8 & 0x3f) * 2) & 0xffff);
      }
      uVar11 = (ulong)(iVar10 - 4);
    }
    param_3[1] = (char)(uVar13 >> 8);
    param_3[3] = (char)(uVar7 >> 8);
    *param_3 = (char)uVar13;
    param_3[2] = (char)uVar7;
    param_4 = param_4 + 4;
    param_3[4] = (char)uVar5;
    param_3[5] = (char)(uVar5 >> 8);
    param_3[6] = (char)uVar8;
    param_3[7] = (char)(uVar8 >> 8);
  }
  return;
}

