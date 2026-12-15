// 功能：功能未能确认；可见对 __ctype_b_loc、strlen 的调用。
// rea decompile_all
// name: FUN_00106d20
// address: 0x106d20
// body: available
// range: 0x106d20-0x106edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00106d20(FILE *param_1,long *param_2,undefined8 *param_3)

{
  char *param3;
  bool bVar1;
  byte *__s;
  ushort **ppuVar2;
  char *pcVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  
  __s = (byte *)FUN_0010632c(param_3);
  ppuVar2 = __ctype_b_loc();
  pcVar3 = (char *)*param_3;
  if ((((*ppuVar2)[*(byte *)(param_3 + 1)] >> 0xe & 1) == 0) || (*(byte *)(param_3 + 1) == 0x20)) {
    if (pcVar3 == (char *)0x0) {
      return *param_2;
    }
    bVar1 = false;
    lVar6 = 3;
  }
  else {
    bVar1 = true;
    lVar6 = 5;
  }
  if (pcVar3 != (char *)0x0) {
    if (bVar1) {
      lVar6 = lVar6 + 1;
    }
    sVar4 = strlen(pcVar3);
    lVar6 = lVar6 + (1 - (~(long)*(int *)((long)param_3 + 0xc) >> 0x3f)) + sVar4;
  }
  if (__s != (byte *)0x0) {
    pcVar3 = strchr(" =(",(uint)*__s);
    if (pcVar3 == (char *)0x0) {
      lVar6 = lVar6 + 1;
    }
    lVar5 = FUN_001060b8(__s);
    lVar6 = lVar6 + lVar5;
  }
  if ((ulong)param_2[1] < (ulong)(lVar6 + *param_2)) {
    fputs("\n       ",param_1);
    *param_2 = 7;
  }
  fputs(" [",param_1);
  if (bVar1) {
    fprintf(param_1,"-%c",(ulong)*(byte *)(param_3 + 1));
  }
  if ((char *)*param_3 != (char *)0x0) {
    pcVar3 = "|";
    if (!bVar1) {
      pcVar3 = "";
    }
    param3 = "-";
    if (-1 < *(int *)((long)param_3 + 0xc)) {
      param3 = "--";
    }
    fprintf(param_1,"%s%s%s",pcVar3,param3,(char *)*param_3);
  }
  if (__s != (byte *)0x0) {
    pcVar3 = strchr(" =(",(uint)*__s);
    if (pcVar3 == (char *)0x0) {
      fputc(0x3d,param_1);
    }
    fputs((char *)__s,param_1);
  }
  fputc(0x5d,param_1);
  return *param_2 + 1 + lVar6;
}

