// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: malloc_usable_size
// address: 0x174cf0
// body: available
// range: 0x174cf0-0x174e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long malloc_usable_size(long param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar8 = *(ulong *)(param_1 + -8);
  uVar7 = param_1 - 0x10;
  uVar2 = uVar8 & 2;
  uVar5 = uVar8 & 0xfffffffffffffff8;
  if (DAT_00249550 == 1) {
    uVar4 = ((uint)(uVar7 >> 3) ^ (uint)(uVar7 >> 0xb)) & 0xff;
    if (uVar4 == 1) {
      uVar4 = 2;
    }
    uVar5 = (uVar5 - 1) + (ulong)(uVar2 == 0) * 8;
    bVar1 = *(byte *)(uVar7 + uVar5);
    uVar9 = (ulong)bVar1;
    if (bVar1 != uVar4) {
      if ((bVar1 != 0) && (uVar9 + 0x10 <= uVar5)) {
        do {
          uVar5 = uVar5 - uVar9;
          bVar1 = *(byte *)(uVar7 + uVar5);
          uVar9 = (ulong)bVar1;
          if (bVar1 == uVar4) goto LAB_00174dcc;
        } while ((bVar1 != 0) && (uVar9 + 0x10 <= uVar5));
      }
      puVar6 = (undefined4 *)0x0;
      if (uVar2 == 0) {
        if (((uint)uVar8 >> 2 & 1) == 0) {
          puVar6 = &DAT_002479a0;
        }
        else {
          puVar6 = *(undefined4 **)(uVar7 & 0xfffffffffc000000);
        }
      }
      FUN_0016fd88(DAT_00247120,"malloc_check_get_size: memory corruption",param_1,puVar6);
      return 0;
    }
  }
  else {
    if (uVar2 == 0) {
      lVar3 = uVar5 - 8;
      if ((*(ulong *)(uVar7 + uVar5 + 8) & 1) == 0) {
        lVar3 = 0;
      }
      return lVar3;
    }
    if ((DAT_00249520 <= uVar7) && (uVar7 < DAT_00249528)) {
      return uVar5 - 8;
    }
  }
LAB_00174dcc:
  return uVar5 - 0x10;
}

