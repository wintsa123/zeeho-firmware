// 功能：功能未能确认；可见对 atoi、strlen 的调用。
// rea decompile_all
// name: FUN_004161cc
// address: 0x4161cc
// body: available
// range: 0x4161cc-0x4162cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004161cc(void)

{
  uchar param3;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  size_t sVar5;
  uchar param1;
  uchar param2;
  char *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  uVar3 = FUN_00481658("/proc/modules");
  printf("%-24sSize  Used by","Module");
  pcVar4 = (char *)FUN_00484248("/proc/sys/kernel/tainted",0);
  if ((pcVar4 == (char *)0x0) || (uVar1 = atoi(pcVar4), uVar1 == 0)) {
    puts("    Not tainted");
  }
  else {
    param1 = 'P';
    if ((uVar1 & 1) == 0) {
      param1 = 'G';
    }
    param2 = 'F';
    if ((uVar1 & 2) == 0) {
      param2 = ' ';
    }
    param3 = 'S';
    if ((uVar1 & 4) == 0) {
      param3 = ' ';
    }
    printf("    Tainted: %c%c%c\n",param1,param2,param3);
  }
  while (iVar2 = FUN_00481698(uVar3,&local_20,0x430404,&DAT_0049ad20), pcVar4 = local_8, iVar2 != 0)
  {
    if (*local_8 != '\0') {
      sVar5 = strlen(local_8);
      pcVar4[sVar5 - 1] = '\0';
    }
    printf("%-19s %8s %2s %s\n",local_20,pcStack_18,local_10,local_8);
  }
  return;
}

