// 功能：功能未能确认；函数体调用了 FUN_00164198、FUN_001650d0。
// rea decompile_all
// name: FUN_00165134
// address: 0x165134
// body: available
// range: 0x165134-0x1651e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00165134(long param_1,uint *param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  iVar5 = FUN_00164198(param_2);
  uVar9 = *param_2;
  iVar5 = FUN_001650d0(param_1,iVar5 + 1,param_3);
  if (iVar5 == 0) {
    puVar6 = *(undefined4 **)(param_1 + 0x38);
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    puVar8 = puVar6;
    for (uVar9 = uVar9 >> 0x10 | uVar9 << 0x10; uVar9 != 0; uVar9 = uVar9 - 1) {
      bVar2 = *(byte *)((long)param_2 + 5);
      uVar4 = param_2[1];
      bVar3 = *(byte *)((long)param_2 + 6);
      lVar7 = 0;
      lVar1 = (ulong)*(byte *)((long)param_2 + 7) + 1;
      do {
        puVar8[lVar7] = ((uint)bVar2 << 8 | (uint)(byte)uVar4 << 0x10 | (uint)bVar3) + (int)lVar7;
        lVar7 = lVar7 + 1;
      } while (lVar1 != lVar7);
      puVar8 = puVar8 + lVar1;
      param_2 = param_2 + 1;
    }
    *puVar8 = 0;
  }
  else {
    puVar6 = (undefined4 *)0x0;
  }
  return puVar6;
}

