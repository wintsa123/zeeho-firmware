// 功能：功能未能确认；可见对 config_init、config_read_file 的调用。
// rea decompile_all
// name: FUN_00414e00
// address: 0x414e00
// body: available
// range: 0x414e00-0x414f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414e00(long param_1,char *param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  undefined8 uStack_830;
  char *local_828;
  char *local_820;
  ulong local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  char acStack_800 [2048];
  
  if (param_3 == (code *)0x0 || param_1 == 0) {
    return 0xffffffea;
  }
  local_858 = 0;
  uStack_850 = 0;
  local_848 = 0;
  uStack_840 = 0;
  local_838 = 0;
  uStack_830 = 0;
  local_828 = (char *)0x0;
  local_820 = (char *)0x0;
  local_818 = 0;
  uStack_810 = 0;
  local_808 = 0;
  config_init(&local_858);
  iVar1 = config_read_file(&local_858,param_1);
  if (iVar1 == 1) {
    if (param_2 != (char *)0x0) {
      snprintf(acStack_800,0x400,"%s",param_2);
      lVar3 = config_lookup(&local_858,acStack_800);
      if (lVar3 != 0) {
        (*param_3)(lVar3,param_4);
        config_destroy(&local_858);
        return 0;
      }
    }
    config_destroy(&local_858);
    uVar2 = 0xffffffc3;
  }
  else {
    fprintf(stderr,"%s ",local_820);
    fprintf(stderr,"%d ",local_818 & 0xffffffff);
    fprintf(stderr,"%s ",local_828);
    fprintf(stderr,"%s:%d - %s\n",local_820,(int)local_818,local_828);
    config_destroy(&local_858);
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
        strcpy(acStack_800,"ERROR : Error reading configuration file, skipping....");
      }
      else {
        snprintf(acStack_800,0x800,
                 "ERROR %s : %s : %d : Error reading configuration file, skipping....",
                 "corelib/swupdate_settings.c","read_module_settings",0x54);
      }
      FUN_0040a164(4,0,1,acStack_800);
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

