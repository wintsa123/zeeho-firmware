// 功能：功能未能确认；函数体调用了 FUN_004abbec、FUN_004a9330。
// rea decompile_all
// name: FUN_004abc48
// address: 0x4abc48
// body: available
// range: 0x4abc48-0x4abcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4abcfc to 0x4a9330 FUN_004a9330 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004abc48(uint param_1,uint param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  
  lVar2 = DAT_00529368;
  plVar6 = (long *)(DAT_00529378 + 0x28);
  plVar1 = (long *)(DAT_00529378 + 0x160);
  puVar3 = *(undefined8 **)(DAT_00529368 + 8);
  do {
    for (plVar5 = (long *)*plVar6; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      puVar4 = puVar3;
      if (param_1 == ((param_1 | param_2) & *(uint *)(plVar5 + 1))) {
        if (puVar3 == *(undefined8 **)(lVar2 + 0x10)) {
          puVar3 = (undefined8 *)FUN_004abbec();
        }
        puVar4 = puVar3 + 1;
        *puVar3 = plVar5[2];
      }
      puVar3 = puVar4;
    }
    plVar6 = plVar6 + 1;
  } while (plVar6 < plVar1);
  if (puVar3 == *(undefined8 **)(lVar2 + 0x10)) {
    puVar3 = (undefined8 *)FUN_004abbec();
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = puVar3;
  }
  *puVar3 = 0;
  FUN_004a9330((long)puVar3 + (8 - *(long *)(lVar2 + 8)));
  return;
}

