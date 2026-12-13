// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: __gmpn_mod_34lsub1
// address: 0x1225a0
// body: available
// range: 0x1225a0-0x122667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmpn_mod_34lsub1(ulong *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = 0;
  if (param_2 < 3) {
    if (param_2 != 2) {
      return (*param_1 & 0xffffffffffff) + (*param_1 >> 0x30);
    }
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar7 = 0;
  }
  else {
    uVar6 = *param_1;
    uVar7 = param_1[1];
    uVar8 = param_1[2];
    param_1 = param_1 + 3;
    uVar5 = param_2 - 6;
    if (2 < param_2 + -3) {
      bVar1 = false;
      do {
        uVar11 = *param_1;
        uVar9 = param_1[1];
        uVar10 = param_1[2];
        param_1 = param_1 + 3;
        uVar5 = uVar5 - 3;
        bVar2 = CARRY8(uVar6,uVar11) || CARRY8(uVar6 + uVar11,(ulong)bVar1);
        uVar6 = uVar6 + uVar11 + (ulong)bVar1;
        bVar3 = CARRY8(uVar7,uVar9) || CARRY8(uVar7 + uVar9,(ulong)bVar2);
        uVar7 = uVar7 + uVar9 + (ulong)bVar2;
        bVar1 = CARRY8(uVar8,uVar10) || CARRY8(uVar8 + uVar10,(ulong)bVar3);
        uVar8 = uVar8 + uVar10 + (ulong)bVar3;
      } while (-1 < (long)uVar5);
      uVar11 = (ulong)bVar1;
    }
    uVar9 = 0;
    puVar4 = param_1;
    if (0xfffffffffffffffd < uVar5) {
      puVar4 = param_1 + 1;
      uVar9 = *param_1;
    }
    uVar10 = 0;
    if (uVar5 == 0xffffffffffffffff) {
      uVar10 = *puVar4;
    }
    uVar5 = uVar6 + uVar9;
    bVar1 = CARRY8(uVar7,uVar10) || CARRY8(uVar7 + uVar10,(ulong)CARRY8(uVar6,uVar9));
    uVar6 = uVar7 + uVar10 + (ulong)CARRY8(uVar6,uVar9);
    uVar7 = uVar8 + bVar1;
    uVar11 = uVar11 + CARRY8(uVar8,(ulong)bVar1);
  }
  return (uVar5 & 0xffffffffffff) + (uVar5 >> 0x30) + uVar11 + (uVar6 & 0xffffffff) * 0x10000 +
         (uVar6 >> 0x20) + ((uVar7 & 0xffff) << 0x20) + (uVar7 >> 0x10);
}

