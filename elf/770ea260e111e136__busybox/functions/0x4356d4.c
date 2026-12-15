// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: FUN_004356d4
// address: 0x4356d4
// body: available
// range: 0x4356d4-0x4358ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004356d4(long param_1,uint param_2)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  FILE *param0;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  char cVar9;
  int *piVar10;
  char local_50 [80];
  
  piVar10 = *(int **)(param_1 + 0x10);
  param0 = stderr;
  if ((param_2 & 8) == 0) {
    param0 = stdout;
  }
  if ((param_2 & 1) != 0) {
    uVar4 = fprintf(param0,"%d\n",*piVar10);
    return (ulong)uVar4;
  }
  iVar5 = FUN_004351b0(local_50,0x10,"[%d]   ",(int)(param_1 - DAT_004bdee0 >> 4) * -0x55555555 + 1)
  ;
  if (DAT_004bde80 == param_1) {
    cVar9 = '+';
  }
  else {
    if ((DAT_004bde80 == 0) || (*(long *)(DAT_004bde80 + 0x28) != param_1)) goto LAB_0043579c;
    cVar9 = '-';
  }
  local_50[iVar5 + -3] = cVar9;
LAB_0043579c:
  iVar6 = iVar5;
  if ((param_2 >> 1 & 1) != 0) {
    iVar6 = FUN_004351b0(local_50 + iVar5,0x10,"%d ",*piVar10);
    iVar6 = iVar5 + iVar6;
  }
  pcVar2 = local_50 + iVar6;
  piVar3 = piVar10 + (ulong)*(uint *)(param_1 + 0x1c) * 4;
  if (*(char *)(param_1 + 0x20) == '\0') {
    strcpy(pcVar2,"Running");
    iVar6 = iVar6 + 7;
  }
  else {
    iVar7 = piVar3[-3];
    if (*(char *)(param_1 + 0x20) == '\x01') {
      iVar7 = *(int *)(param_1 + 0x18);
    }
    iVar7 = FUN_00435240(pcVar2,iVar7,0);
    iVar6 = iVar6 + iVar7;
  }
  while( true ) {
    iVar6 = 0x21 - iVar6;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    piVar1 = piVar10 + 2;
    pcVar2 = "| ";
    if (*(int **)(param_1 + 0x10) == piVar10) {
      pcVar2 = "";
    }
    piVar10 = piVar10 + 4;
    fprintf(param0,"%s%*c%s%s",local_50,iVar6,' ',pcVar2,*(char **)piVar1);
    if (piVar3 == piVar10) break;
    local_50[0] = '\0';
    if ((param_2 & 2) == 0) {
      iVar6 = 0x21;
    }
    else {
      iVar6 = FUN_004351b0(local_50,0x30,"\n%*c%d ",iVar5,0x20,*piVar10);
      iVar6 = iVar6 + -1;
    }
  }
  FUN_00433768(param0);
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xef;
  uVar8 = (ulong)*(byte *)(param_1 + 0x20);
  if (*(byte *)(param_1 + 0x20) == 2) {
    uVar8 = FUN_00433618(param_1);
  }
  return uVar8;
}

