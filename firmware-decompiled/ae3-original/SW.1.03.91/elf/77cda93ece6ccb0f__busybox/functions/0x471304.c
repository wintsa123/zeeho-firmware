// 功能：功能未能确认；可见对 DAT_00528d78 执行掩码为 2 的按位或操作。
// rea decompile_all
// name: FUN_00471304
// address: 0x471304
// body: available
// range: 0x471304-0x47140b inclusive
// range: 0x471410-0x47141f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0047132c) */

ulong FUN_00471304(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  uint local_14;
  long local_10 [2];
  
  if (DAT_00528d78 == 0) {
    FUN_00472090();
    DAT_00528d78 = DAT_00528d78 | 2;
  }
  iVar2 = FUN_00478038(param_1,param_2,&local_14);
  if (iVar2 == 0) {
    return (ulong)local_14;
  }
  local_10[0] = param_1;
  plVar3 = (long *)FUN_00461ba0(local_10,&DAT_00529e70,&LAB_00470960);
  if (plVar3 != (long *)0x0) {
    lVar1 = *(long *)(*plVar3 + 8);
    if (*(long *)(*plVar3 + 8) == 0) {
      lVar1 = param_1;
    }
    param_1 = lVar1;
  }
  local_10[0] = param_2;
  plVar3 = (long *)FUN_00461ba0(local_10,&DAT_00529e70,&LAB_00470960);
  if (plVar3 != (long *)0x0) {
    lVar1 = *(long *)(*plVar3 + 8);
    if (*(long *)(*plVar3 + 8) == 0) {
      lVar1 = param_2;
    }
    param_2 = lVar1;
  }
  uVar4 = FUN_00400fc0(param_1,param_2);
  return uVar4;
}

