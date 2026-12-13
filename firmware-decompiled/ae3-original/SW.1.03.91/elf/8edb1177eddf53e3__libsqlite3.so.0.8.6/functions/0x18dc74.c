// 功能：功能未能确认；函数体调用了 FUN_001326cc、FUN_00133144。
// rea decompile_all
// name: FUN_0018dc74
// address: 0x18dc74
// body: available
// range: 0x18dc74-0x18dd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018dc74(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = param_1 + 0x34;
  iVar2 = param_2[6];
  lVar3 = *(long *)(param_2 + 4);
  *(char *)(lVar3 + 2) = (char)((uint)iVar2 >> 8);
  *(char *)(lVar3 + 3) = (char)iVar2;
  if (*(char *)((long)param_2 + 0x4a) == '\0') {
    FUN_001326cc(lVar1,param_2 + 4,param_2[10],*(undefined8 *)(param_2 + 8));
  }
  else {
    if ((*(char *)((long)param_2 + 0x49) != '\0') &&
       (0 < *(int *)(*(long *)(param_2 + 0x16) + 0x18))) {
      FUN_00133144(lVar1,*(long *)(param_2 + 0x16) + 0x10,0);
    }
    param_2[0x14] = param_2[0x14] + 1;
  }
  FUN_0018d8ec(param_1,(long)param_2[2] + ((long)*param_2 << 0x25),*(undefined8 *)(param_2 + 4),
               param_2[6]);
  param_2[6] = 0;
  param_2[10] = 0;
  FUN_001326cc(lVar1,param_2 + 4,4,&DAT_001b10b8);
  param_2[3] = 0;
  param_2[2] = param_2[2] + 1;
  param_2[0x13] = param_2[0x13] + 1;
  *(undefined2 *)((long)param_2 + 0x49) = 0x101;
  return;
}

