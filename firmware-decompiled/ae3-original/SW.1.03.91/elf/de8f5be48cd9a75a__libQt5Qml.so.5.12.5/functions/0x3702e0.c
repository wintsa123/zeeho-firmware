// 功能：功能未能确认；函数体调用了 FUN_00370160、FUN_0036f4a8。
// rea decompile_all
// name: FUN_003702e0
// address: 0x3702e0
// body: available
// range: 0x3702e0-0x3703cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003702e0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 local_8;
  
  pbVar3 = (byte *)*param_1;
  if (((*pbVar3 >> 1 & 1) == 0) || ((pbVar3[1] >> 2 & 1) != 0)) {
    return;
  }
  plVar8 = *(long **)(pbVar3 + 0x10);
  plVar2 = (long *)FUN_00370160(param_1,plVar8,1);
  lVar1 = *plVar8;
  lVar7 = plVar8[1];
  for (lVar4 = 0; (uint)lVar4 < (uint)((ulong)(lVar7 - lVar1) >> 3); lVar4 = lVar4 + 1) {
    lVar5 = *(long *)(lVar1 + lVar4 * 8);
    *(byte *)(lVar5 + 0x24) = *(byte *)(lVar5 + 0x24) | 1;
  }
  if (plVar2 != (long *)0x0) {
    uVar6 = 0;
    while( true ) {
      lVar4 = *plVar2;
      lVar1 = plVar2[1];
      if ((uint)(lVar1 - lVar4 >> 3) <= (uint)uVar6) break;
      lVar1 = uVar6 * 8;
      uVar6 = (ulong)((uint)uVar6 + 1);
      local_8 = *(undefined8 *)(lVar4 + lVar1);
      *(undefined8 *)(lVar4 + lVar1) = 0;
      FUN_0036f4a8(plVar8,&local_8);
      FUN_0036e748(&local_8);
    }
    for (lVar7 = lVar4; lVar1 != lVar7; lVar7 = lVar7 + 8) {
      FUN_0036e748(lVar7);
    }
    plVar2[1] = lVar4;
  }
  return;
}

