// 功能：功能未能确认；函数体调用了 FUN_00427ff0、FUN_00462be0。
// rea decompile_all
// name: FUN_00462e3c
// address: 0x462e3c
// body: available
// range: 0x462e3c-0x462fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00462e3c(long param_1,uint *param_2,char *param_3,undefined1 *param_4,undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint local_c;
  char *local_8;
  
  local_8 = (char *)0x0;
  FUN_00427ff0(2,"DFS: Selecting random channel");
  *param_2 = 0;
  *param_3 = '\0';
  *param_4 = 0;
  if ((((*(int **)(param_1 + 0x890) == (int *)0x0) || (**(int **)(param_1 + 0x890) != 2)) ||
      (uVar3 = FUN_00462be0(param_1,0,0,param_5), uVar3 == 0)) ||
     (iVar4 = FUN_00429490(&local_c,4), iVar4 < 0)) {
    return (char *)0x0;
  }
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = local_c / uVar3;
  }
  FUN_00462be0(param_1,&local_8,local_c - uVar1 * uVar3,param_5);
  lVar5 = *(long *)(param_1 + 0x18);
  uVar3 = (uint)(*(int *)(lVar5 + 0x130) != 0);
  *param_2 = uVar3;
  if (*(int *)(lVar5 + 0x144) == 0) {
    return local_8;
  }
  if (local_8 == (char *)0x0) {
    return (char *)0x0;
  }
  *param_4 = 0;
  cVar2 = *(char *)(*(long *)(param_1 + 0x18) + 0x14c);
  if (cVar2 == '\x01') {
    cVar2 = *local_8 + '\x06';
  }
  else if (cVar2 == '\0') {
    cVar2 = *local_8;
    if (uVar3 != 0) {
      cVar2 = *local_8 + '\x02';
    }
  }
  else {
    if (cVar2 != '\x02') {
      FUN_00427ff0(3,"DFS only VHT20/40/80/160 is supported now");
      *param_3 = '\0';
      goto LAB_00462f6c;
    }
    cVar2 = *local_8 + '\x0e';
  }
  *param_3 = cVar2;
LAB_00462f6c:
  FUN_00427ff0(2,"DFS adjusting VHT center frequency: %d, %d",*param_3,*param_4);
  return local_8;
}

