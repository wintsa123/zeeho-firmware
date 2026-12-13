// 功能：功能未能确认；可见对 strlen、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00453124
// address: 0x453124
// body: available
// range: 0x453124-0x4533ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00453124(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  int *piVar6;
  char acStack_500 [256];
  char acStack_400 [256];
  char acStack_300 [256];
  char acStack_200 [256];
  char acStack_100 [256];
  
  sVar3 = strlen(param_1);
  sVar4 = strlen(param_3);
  sVar5 = strlen(param_2);
  iVar2 = (int)sVar5 + (int)sVar3;
  iVar1 = (int)sVar4 + (int)sVar3;
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  if (0xf9 < iVar1) {
    BIO_printf(bio_err,"file name too long\n");
    return 0;
  }
  BIO_snprintf(acStack_100,0x100,"%s.attr",param_1);
  BIO_snprintf(acStack_200,0x100,"%s.attr.%s",param_1,param_3);
  BIO_snprintf(acStack_300,0x100,"%s.attr.%s",param_1,param_2);
  BIO_snprintf(acStack_400,0x100,"%s.%s",param_1,param_3);
  BIO_snprintf(acStack_500,0x100,"%s.%s",param_1,param_2);
  iVar2 = rename(param_1,acStack_400);
  if (iVar2 < 0) {
    piVar6 = __errno_location();
    if ((*piVar6 != 2) && (*piVar6 != 0x14)) {
      BIO_printf(bio_err,"unable to rename %s to %s\n",param_1,acStack_400);
      perror("reason");
      return 0;
    }
  }
  iVar2 = rename(acStack_500,param_1);
  if (iVar2 < 0) {
    BIO_printf(bio_err,"unable to rename %s to %s\n",acStack_500,param_1);
    perror("reason");
    goto LAB_004532d4;
  }
  iVar2 = rename(acStack_100,acStack_200);
  if (iVar2 < 0) {
    piVar6 = __errno_location();
    if ((*piVar6 == 2) || (*piVar6 == 0x14)) goto LAB_00453350;
    BIO_printf(bio_err,"unable to rename %s to %s\n",acStack_100,acStack_200);
    perror("reason");
  }
  else {
LAB_00453350:
    iVar2 = rename(acStack_300,acStack_100);
    if (-1 < iVar2) {
      return 1;
    }
    BIO_printf(bio_err,"unable to rename %s to %s\n",acStack_300,acStack_100);
    perror("reason");
    rename(acStack_200,acStack_100);
  }
  rename(param_1,acStack_500);
LAB_004532d4:
  rename(acStack_400,param_1);
  return 0;
}

