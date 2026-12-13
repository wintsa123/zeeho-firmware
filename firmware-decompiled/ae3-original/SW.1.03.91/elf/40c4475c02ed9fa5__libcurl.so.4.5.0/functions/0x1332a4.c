// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001332a4
// address: 0x1332a4
// body: available
// range: 0x1332a4-0x13342b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001332a4(undefined8 *param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  byte local_1;
  
  plVar3 = (long *)(*(code *)PTR_malloc_00161b18)
                             ((ulong)(uint)(*(int *)(param_1 + 3) << 1) +
                              (ulong)*(uint *)(param_1 + 4) + 0x18);
  if (plVar3 != (long *)0x0) {
    uVar1 = *(uint *)(param_1 + 3);
    uVar2 = *(uint *)((long)param_1 + 0x1c);
    *plVar3 = (long)param_1;
    plVar3[1] = (long)(plVar3 + 3);
    plVar3[2] = (long)(plVar3 + 3) + (ulong)uVar1;
    if (uVar2 < param_3) {
      (*(code *)*param_1)();
      (*(code *)param_1[1])(plVar3[1],param_2,param_3);
      param_2 = plVar3[2] + (ulong)*(uint *)(param_1 + 3);
      (*(code *)param_1[2])(param_2,plVar3[1]);
      param_3 = *(uint *)(param_1 + 4);
    }
    (*(code *)*param_1)(plVar3[1]);
    (*(code *)*param_1)(plVar3[2]);
    for (uVar4 = 0; uVar5 = (ulong)param_3, uVar4 < uVar5; uVar4 = uVar4 + 1) {
      local_1 = *(byte *)(param_2 + uVar4) ^ 0x36;
      (*(code *)param_1[1])(plVar3[1],&local_1,1);
      local_1 = *(byte *)(param_2 + uVar4) ^ 0x5c;
      (*(code *)param_1[1])(plVar3[2],&local_1,1);
    }
    for (; uVar5 < *(uint *)((long)param_1 + 0x1c); uVar5 = uVar5 + 1) {
      (*(code *)param_1[1])(plVar3[1],"6\\Failed sending Gopher request",1);
      (*(code *)param_1[1])(plVar3[2],"\\Failed sending Gopher request",1);
    }
  }
  return plVar3;
}

