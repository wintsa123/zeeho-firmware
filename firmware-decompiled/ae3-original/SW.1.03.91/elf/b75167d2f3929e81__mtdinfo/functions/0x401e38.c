// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401e38
// address: 0x401e38
// body: available
// range: 0x401e38-0x401f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 211495b4138f4392163bdeb92e5ae368ce6c299fd32c96da6876aeb9f48a2c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00401e38(long param_1)

{
  int __errnum;
  FILE *param0;
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  char *param5;
  void *pvVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x18);
  pvVar2 = calloc(1,(long)iVar5);
  if (pvVar2 == (void *)0x0) {
    piVar3 = __errno_location();
    __errnum = *piVar3;
    fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",iVar5);
    param0 = stderr;
    param5 = strerror(__errnum);
    fprintf(param0,"%*serror %d (%s)\n",0xb,"",__errnum,param5);
  }
  else {
    pvVar4 = pvVar2;
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
      uVar1 = FUN_00404eec(0xffffffff,pvVar4,0xa8);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)((long)pvVar4 + 0xa8) = uVar1 >> 0x10 | uVar1 << 0x10;
      pvVar4 = (void *)((long)pvVar4 + 0xac);
    }
  }
  return pvVar2;
}

