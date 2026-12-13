// 功能：功能未能确认；可见对 putchar、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401598
// address: 0x401598
// body: available
// range: 0x401598-0x4017ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 211495b4138f4392163bdeb92e5ae368ce6c299fd32c96da6876aeb9f48a2c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401714 to 0x401080 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00401598(long param_1,int param_2,int *param_3)

{
  FILE *pFVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int __errnum;
  int __errnum_00;
  int param1;
  char *local_10;
  
  param1 = 0;
  puts("Eraseblock map:");
  for (uVar2 = 1; uVar2 < (uint)param_3[2]; uVar2 = uVar2 * 10) {
    param1 = param1 + 1;
  }
  iVar3 = -(uint)(param_2 == -1);
  __errnum = 0x13;
  if (param_2 != -1) {
    __errnum = 0;
  }
  uVar2 = 0;
  local_10 = "   ";
  __errnum_00 = __errnum;
  iVar4 = iVar3;
  do {
    if ((uint)param_3[2] <= uVar2) {
      if ((uVar2 & 3) != 0) {
        putchar(10);
      }
      if (__errnum != 0x5f && iVar3 == -1) {
        piVar5 = __errno_location();
        *piVar5 = __errnum;
        fprintf(stderr,"%s: error!: could not read locked block info\n","mtdinfo");
        pFVar1 = stderr;
        pcVar6 = strerror(__errnum);
        fprintf(pFVar1,"%*serror %d (%s)\n",9,"",__errnum,pcVar6);
      }
      if (((*(byte *)(param_1 + 0xfc) >> 1 & 1) == 0) || (__errnum_00 == 0x5f || iVar4 != -1)) {
        return (uint)*(byte *)(param_1 + 0xfc);
      }
      piVar5 = __errno_location();
      *piVar5 = __errnum_00;
      fprintf(stderr,"%s: error!: could not read bad block info\n","mtdinfo");
      pFVar1 = stderr;
      pcVar6 = strerror(__errnum_00);
      uVar2 = fprintf(pFVar1,"%*serror %d (%s)\n",9,"",__errnum_00,pcVar6);
      return uVar2;
    }
    printf(" %*i: %08lx ",param1,uVar2,(ulong)(*param_3 + uVar2 * param_3[1]));
    if (iVar3 == -1) {
LAB_004017b8:
      pcVar6 = local_10;
    }
    else {
      iVar3 = FUN_004041fc(param_1,param_2,uVar2);
      if (iVar3 != 1) {
        piVar5 = __errno_location();
        __errnum = *piVar5;
        goto LAB_004017b8;
      }
      pcVar6 = "RO ";
    }
    printf(pcVar6);
    if (iVar4 == -1) {
LAB_004017c8:
      pcVar6 = "    ";
    }
    else {
      iVar4 = FUN_0040428c(param_1,param_2,uVar2);
      if (iVar4 != 1) {
        piVar5 = __errno_location();
        __errnum_00 = *piVar5;
        goto LAB_004017c8;
      }
      pcVar6 = "BAD ";
    }
    uVar2 = uVar2 + 1;
    printf(pcVar6);
    if ((uVar2 & 3) == 0) {
      putchar(10);
    }
  } while( true );
}

