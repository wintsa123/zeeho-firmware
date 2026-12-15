// 功能：功能未能确认；可见对 system、sleep 的调用。
// rea decompile_all
// name: FUN_004311a0
// address: 0x4311a0
// body: available
// range: 0x4311a0-0x4312b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004311a0(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *param1;
  char *__command;
  long *plVar4;
  uint uVar5;
  
  uVar1 = FUN_0047c67c(param_2,"^+dtn:+");
  plVar4 = (long *)(param_2 + (long)optind * 8);
  __command = *(char **)(param_2 + (long)optind * 8);
  while( true ) {
    plVar4 = plVar4 + 1;
    if (*plVar4 == 0) break;
    __command = (char *)FUN_00408f08("%s %s",__command,*plVar4);
  }
  uVar5 = 0xffffffff;
  param1 = (char *)0x0;
  do {
    iVar2 = printf("\x1b[H\x1b[J");
    if ((uVar1 >> 1 & 1) == 0) {
      uVar3 = FUN_004088f8(2);
      if (uVar5 != uVar3) {
        free(param1);
        param1 = (char *)FUN_00408f08("Every %us: %-*s",2,uVar3,__command);
      }
      if (0x14 < uVar3) {
        FUN_0040a210(param1 + ((ulong)uVar3 - 0x14),0x14,0);
      }
      iVar2 = printf("%s\n\n",param1);
      uVar5 = uVar3;
    }
    FUN_00408efc(iVar2);
    system(__command);
    sleep(2);
  } while( true );
}

