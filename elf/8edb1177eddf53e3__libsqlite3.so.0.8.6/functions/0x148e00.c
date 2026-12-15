// 功能：功能未能确认；函数体调用了 FUN_00125334、FUN_00148a84。
// rea decompile_all
// name: FUN_00148e00
// address: 0x148e00
// body: available
// range: 0x148e00-0x148eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00148e00(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  piVar4 = *(int **)(param_2 + 0x48);
  lVar8 = *param_1;
  iVar1 = *piVar4;
  lVar2 = FUN_00125334(lVar8,iVar1 + 1);
  if (lVar2 != 0) {
    plVar5 = (long *)(piVar4 + 2);
    for (lVar6 = 0; (int)lVar6 < iVar1; lVar6 = lVar6 + 1) {
      lVar7 = *plVar5;
      if ((*(uint *)(lVar7 + 4) >> 8 & 1) == 0) {
        puVar3 = (undefined8 *)FUN_00148a84(param_1,param_2,*(ushort *)((long)plVar5 + 0x1c) - 1);
        if (puVar3 == (undefined8 *)0x0) {
          puVar3 = *(undefined8 **)(lVar8 + 0x10);
        }
        lVar7 = FUN_0012ac18(param_1,lVar7,*puVar3);
        *plVar5 = lVar7;
      }
      else {
        puVar3 = (undefined8 *)FUN_00148544(param_1,lVar7);
      }
      *(undefined8 **)(lVar2 + lVar6 * 8 + 0x20) = puVar3;
      *(char *)(*(long *)(lVar2 + 0x18) + lVar6) = (char)plVar5[3];
      plVar5 = plVar5 + 4;
    }
  }
  return lVar2;
}

