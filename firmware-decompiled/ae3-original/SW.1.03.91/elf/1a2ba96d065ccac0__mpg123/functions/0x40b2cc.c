// 功能：功能未能确认；可见对 fputc、strlen 的调用。
// rea decompile_all
// name: FUN_0040b2cc
// address: 0x40b2cc
// body: available
// range: 0x40b2cc-0x40b37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040b2cc(FILE *param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined *puVar4;
  long lVar5;
  char *__s;
  char acStack_10 [16];
  
  lVar5 = (param_3 & 0xffffffff) * 0x18;
  lVar1 = param_2 + lVar5;
  if (*(long *)(lVar1 + 0x10) == 0) {
    if (param_4 == 0) {
      return 0;
    }
  }
  else if (param_4 == 0) goto LAB_0040b310;
  fputc(9,param_1);
LAB_0040b310:
  __s = (&PTR_s_Title_00413728)[param_3 & 0xffffffff];
  sVar3 = strlen(__s);
  snprintf(acStack_10,0xd,"%%s:%%-%ds%%s\n",8 - (int)sVar3);
  if (*(long *)(lVar1 + 0x10) == 0) {
    puVar4 = &DAT_00413408;
  }
  else {
    puVar4 = *(undefined **)(param_2 + lVar5);
  }
  iVar2 = fprintf(param_1,acStack_10,__s,&DAT_00413891,puVar4);
  return iVar2;
}

