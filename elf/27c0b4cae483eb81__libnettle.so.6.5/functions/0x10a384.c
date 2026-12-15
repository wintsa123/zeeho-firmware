// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_arctwo_encrypt
// address: 0x10a384
// body: available
// range: 0x10a384-0x10a523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a3c0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_arctwo_encrypt(ushort *param_1,ulong param_2,undefined1 *param_3,ushort *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  
  if ((param_2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!((length) % (8))","arctwo.c",0x62,"nettle_arctwo_encrypt");
  }
  puVar1 = param_3 + param_2;
  for (; param_3 != puVar1; param_3 = param_3 + 8) {
    uVar10 = (ulong)*param_4;
    uVar9 = (ulong)param_4[1];
    iVar8 = 0;
    uVar14 = (ulong)param_4[2];
    uVar12 = (ulong)param_4[3];
    puVar7 = param_1;
    do {
      uVar11 = (uint)uVar12;
      uVar13 = (uint)uVar14;
      uVar2 = (uVar13 & uVar11) + (uint)*puVar7 +
              ((int)uVar10 + ((uint)uVar9 & ((int)(short)uVar12 ^ 0xffffffffU)) & 0xffff) & 0xffff;
      uVar4 = uVar2 >> 0xf;
      uVar2 = uVar2 << 1;
      uVar6 = (uint)(short)((ushort)uVar4 | (ushort)uVar2);
      uVar4 = uVar4 | uVar2 & 0xffff;
      uVar10 = (ulong)uVar4;
      uVar2 = (uVar13 & (uVar6 ^ 0xffffffff)) + (uVar4 & uVar11) +
              ((uint)uVar9 + (uint)puVar7[1] & 0xffff) & 0xffff;
      uVar5 = uVar2 >> 0xe;
      uVar2 = uVar2 << 2;
      uVar3 = uVar5 | uVar2 & 0xffff;
      uVar9 = (ulong)uVar3;
      uVar2 = ((int)(short)uVar12 & ((int)(short)((ushort)uVar5 | (ushort)uVar2) ^ 0xffffffffU)) +
              (uVar4 & uVar3) + (uVar13 + puVar7[2] & 0xffff) & 0xffff;
      uVar13 = uVar2 >> 0xd;
      uVar2 = uVar2 << 3;
      uVar5 = uVar13 | uVar2 & 0xffff;
      uVar14 = (ulong)uVar5;
      uVar2 = (uVar6 & ((int)(short)((ushort)uVar13 | (ushort)uVar2) ^ 0xffffffffU)) +
              (uVar3 & uVar5) + (uVar11 + puVar7[3] & 0xffff);
      uVar2 = (uVar2 & 0xffff) >> 0xb | (uVar2 & 0x7ff) << 5;
      uVar12 = (ulong)uVar2;
      if (iVar8 == 4 || iVar8 == 10) {
        uVar10 = (ulong)(uVar4 + param_1[uVar12 & 0x3f] & 0xffff);
        uVar9 = (ulong)(uVar3 + param_1[uVar10 & 0x3f] & 0xffff);
        uVar14 = (ulong)(uVar5 + param_1[uVar9 & 0x3f] & 0xffff);
        uVar12 = (ulong)(uVar2 + param_1[uVar14 & 0x3f] & 0xffff);
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 4;
    } while (iVar8 != 0x10);
    param_3[1] = (char)(uVar10 >> 8);
    param_3[3] = (char)(uVar9 >> 8);
    *param_3 = (char)uVar10;
    param_3[2] = (char)uVar9;
    param_4 = param_4 + 4;
    param_3[4] = (char)uVar14;
    param_3[5] = (char)(uVar14 >> 8);
    param_3[6] = (char)uVar12;
    param_3[7] = (char)(uVar12 >> 8);
  }
  return;
}

