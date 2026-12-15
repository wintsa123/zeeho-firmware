// 功能：功能未能确认；可见对 zip_stat_index、zip_strerror 的调用。
// rea decompile_all
// name: FUN_004015d4
// address: 0x4015d4
// body: available
// range: 0x4015d4-0x401797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d15bfb54541d193c778530099e40a45bc234edcc3808bf718b37e8d66eb53454
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004015d4(undefined8 param_1,char *param_2,ulonglong param_3,undefined8 param_4,
                 char *param_5,ulonglong param_6)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  __int32_t **pp_Var5;
  char *pcVar6;
  FILE *pFVar7;
  undefined1 auStack_480 [8];
  char *local_478;
  ulonglong local_468;
  uint local_450;
  undefined1 auStack_440 [8];
  char *local_438;
  ulonglong local_428;
  uint local_410;
  byte local_400 [1024];
  
  if ((DAT_00412334 & 1) != 0) {
    return 1;
  }
  uVar1 = DAT_00412334 & 1;
  if ((DAT_00412334 >> 1 & 1) != 0) {
    return uVar1;
  }
  iVar2 = zip_stat_index(param_1,param_3,8,auStack_480);
  pcVar6 = DAT_00412338;
  pFVar7 = stderr;
  if (iVar2 < 0) {
    pcVar3 = (char *)zip_strerror(param_1);
    param_6 = param_3;
    param_5 = param_2;
  }
  else {
    iVar2 = zip_stat_index(param_4,param_6,0,auStack_440);
    pcVar6 = DAT_00412338;
    pFVar7 = stderr;
    if (-1 < iVar2) {
      if ((local_468 == local_428) && (local_450 == local_410)) {
        if ((DAT_00412334 >> 4 & 1) != 0) {
          return 1;
        }
        if ((DAT_00412334 >> 5 & 1) != 0) {
          return uVar1;
        }
      }
      printf("replace \'%s\' (%llu / %08x) in `%s\'\n   with \'%s\' (%llu / %08x) from `%s\'? ",
             local_478,local_468,local_450,param_2,local_438,local_428,local_410,param_5);
      fflush(stdout);
      pcVar3 = fgets((char *)local_400,0x400,stdin);
      pcVar6 = DAT_00412338;
      pFVar7 = stderr;
      if (pcVar3 == (char *)0x0) {
        piVar4 = __errno_location();
        pcVar3 = strerror(*piVar4);
        fprintf(pFVar7,"%s: read error from stdin: %s\n",pcVar6,pcVar3);
        return 0xffffffff;
      }
      pp_Var5 = __ctype_tolower_loc();
      return (uint)((*pp_Var5)[local_400[0]] == 0x79);
    }
    pcVar3 = (char *)zip_strerror(param_4);
  }
  fprintf(pFVar7,"%s: cannot stat file %llu in \'%s\': %s\n",pcVar6,param_6,param_5,pcVar3);
  return 0xffffffff;
}

