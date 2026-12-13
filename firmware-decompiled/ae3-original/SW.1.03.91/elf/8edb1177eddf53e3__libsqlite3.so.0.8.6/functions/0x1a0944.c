// 功能：功能未能确认；可见将 1 写入 plVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_001a0944
// address: 0x1a0944
// body: available
// range: 0x1a0944-0x1a0a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a0944(undefined8 param_1,long param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  while ((param_2 != 0 && (*param_3 == 0))) {
    lVar7 = *(long *)(param_2 + 0x20);
    if (lVar7 != 0) {
      FUN_0011bd90(lVar7);
      if (*(int *)(lVar7 + 0x38) != 0) {
        iVar2 = *(int *)(lVar7 + 0x50);
        for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
          plVar3 = *(long **)(lVar7 + lVar4 * 0x28 + 0x78);
          if (plVar3 != (long *)0x0) {
            lVar1 = plVar3[1];
            *(undefined4 *)((long)plVar3 + 0xc) = 0;
            *(undefined4 *)(plVar3 + 5) = 1;
            for (lVar5 = 0; (int)lVar5 < (int)lVar1; lVar5 = lVar5 + 1) {
              lVar6 = *(long *)(*plVar3 + lVar5 * 8);
              *(undefined8 *)(lVar6 + 0x70) = 0;
              *(undefined4 *)(lVar6 + 0x78) = 0;
              *(undefined8 *)(lVar6 + 0x80) = 0;
            }
          }
        }
        iVar2 = FUN_001a06c8(param_1,0,lVar7);
        *param_3 = iVar2;
      }
      *(undefined8 *)(lVar7 + 0x10) = 0;
      *(undefined8 *)(lVar7 + 0x18) = 0;
      *(undefined8 *)(lVar7 + 0x40) = 0;
    }
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined2 *)(param_2 + 0x30) = 0;
    FUN_001a0944(param_1,*(undefined8 *)(param_2 + 0x10),param_3);
    param_2 = *(long *)(param_2 + 0x18);
  }
  return;
}

