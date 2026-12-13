// 功能：功能未能确认；函数体调用了 FUN_00401ea0。
// rea decompile_all
// name: FUN_00495570
// address: 0x495570
// body: available
// range: 0x495570-0x495603 inclusive
// range: 0x495608-0x495623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00495570(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3,code *param_4,
            undefined8 param_5)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 local_15c;
  undefined8 *local_158;
  undefined8 *puStack_150;
  undefined1 *local_148;
  undefined4 *puStack_140;
  undefined1 auStack_138 [312];
  
  puStack_140 = &local_15c;
  local_158 = param_1;
  puStack_150 = param_2;
  local_148 = param_3;
  plVar2 = (long *)(*(code *)PTR_FUN_00526ca0)();
  lVar3 = *plVar2;
  *plVar2 = (long)&local_158;
  iVar1 = FUN_00401ea0(auStack_138,0);
  if (iVar1 == 0) {
    (*param_4)(param_5);
    *plVar2 = lVar3;
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    return 0;
  }
  *plVar2 = lVar3;
  return local_15c;
}

