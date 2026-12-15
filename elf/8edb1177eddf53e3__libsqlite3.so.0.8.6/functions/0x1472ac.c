// 功能：功能未能确认；函数体调用了 FUN_00115c04、FUN_001470bc。
// rea decompile_all
// name: FUN_001472ac
// address: 0x1472ac
// body: available
// range: 0x1472ac-0x1473af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001472ac(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long local_8;
  
  uVar7 = 0;
  for (lVar4 = *(long *)(param_2 + 0x20); lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
    lVar5 = 0;
    while ((int)lVar5 < *(int *)(lVar4 + 0x28)) {
      lVar1 = lVar5 * 0x10;
      lVar5 = lVar5 + 1;
      uVar2 = *(uint *)(lVar4 + lVar1 + 0x40);
      uVar6 = 1 << (ulong)(uVar2 & 0x1f);
      if (0x1f < (int)uVar2) {
        uVar6 = 0xffffffff;
      }
      uVar7 = uVar7 | uVar6;
    }
  }
  for (lVar4 = FUN_00115c04(param_2); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
    local_8 = 0;
    FUN_001470bc(param_1,param_2,lVar4,&local_8,0);
    if (local_8 != 0) {
      lVar5 = 0;
      while ((ulong)*(ushort *)(local_8 + 0x5e) * 2 != lVar5) {
        sVar3 = *(short *)(*(long *)(local_8 + 8) + lVar5);
        lVar5 = lVar5 + 2;
        uVar6 = 1 << (ulong)((int)sVar3 & 0x1f);
        if (0x1f < sVar3) {
          uVar6 = 0xffffffff;
        }
        uVar7 = uVar7 | uVar6;
      }
    }
  }
  return uVar7;
}

