// 功能：功能未能确认；函数体调用了 FUN_004367d0、FUN_00433ef4。
// rea decompile_all
// name: FUN_0043682c
// address: 0x43682c
// body: available
// range: 0x43682c-0x4368df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4368ac to 0x433ef4 FUN_00433ef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043682c(uint param_1,uint param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  
  lVar2 = DAT_004be058;
  puVar3 = *(undefined8 **)(DAT_004be058 + 8);
  plVar7 = (long *)(DAT_004be050 + 0x28);
  plVar1 = (long *)(DAT_004be050 + 0x160);
  do {
    for (plVar6 = (long *)*plVar7; puVar5 = *(undefined8 **)(lVar2 + 0x10), plVar6 != (long *)0x0;
        plVar6 = (long *)*plVar6) {
      puVar4 = puVar3;
      if (((param_1 | param_2) & *(uint *)(plVar6 + 1)) == param_1) {
        if (puVar3 == puVar5) {
          puVar3 = (undefined8 *)FUN_004367d0();
        }
        puVar4 = puVar3 + 1;
        *puVar3 = plVar6[2];
      }
      puVar3 = puVar4;
    }
    plVar7 = plVar7 + 1;
  } while (plVar7 < plVar1);
  if (puVar3 == puVar5) {
    puVar3 = (undefined8 *)FUN_004367d0();
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = puVar3;
  }
  *puVar3 = 0;
  FUN_00433ef4((long)puVar3 + (8 - *(long *)(lVar2 + 8)));
  return;
}

