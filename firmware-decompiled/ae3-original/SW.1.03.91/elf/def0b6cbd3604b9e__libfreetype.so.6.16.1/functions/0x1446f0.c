// 功能：功能未能确认；函数体调用了 FUN_0010ec14。
// rea decompile_all
// name: FUN_001446f0
// address: 0x1446f0
// body: available
// range: 0x1446f0-0x144833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001446f0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint *puVar5;
  ulong uVar6;
  uint uVar7;
  
  if (*(uint **)(param_2 + 0x140) < (uint *)(param_1 + 0x10U)) {
    FUN_0010ec14(param_2,8);
  }
  uVar7 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
  uVar4 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar6 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
  if ((((ulong)(*(long *)(param_2 + 0x140) - param_1) < uVar4) || (uVar4 < 0x10)) ||
     ((uVar4 - 0x10) / 0xc < uVar6)) {
    FUN_0010ec14(param_2,8);
  }
  puVar5 = (uint *)(param_1 + 0x10U);
  uVar7 = 0;
  for (uVar4 = 0; uVar4 < uVar6; uVar4 = uVar4 + 1) {
    uVar1 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar2 = (puVar5[1] & 0xff00ff00) >> 8 | (puVar5[1] & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar3 = (puVar5[2] & 0xff00ff00) >> 8 | (puVar5[2] & 0xff00ff) << 8;
    if (uVar2 < uVar1) {
      FUN_0010ec14(param_2,8);
    }
    if (uVar4 != 0 && uVar1 <= uVar7) {
      FUN_0010ec14(param_2,8);
    }
    if (*(int *)(param_2 + 0x148) != 0) {
      if ((*(uint *)(param_2 + 0x150) < uVar2 - uVar1) ||
         (*(uint *)(param_2 + 0x150) - (uVar2 - uVar1) <= (uVar3 >> 0x10 | uVar3 << 0x10))) {
        FUN_0010ec14(param_2,0x10);
      }
    }
    puVar5 = puVar5 + 3;
    uVar7 = uVar2;
  }
  return 0;
}

