// 功能：功能未能确认；可见对 snprintf、strncpy 的调用。
// rea decompile_all
// name: FUN_00409e74
// address: 0x409e74
// body: available
// range: 0x409e74-0x40a07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00409e74(undefined4 param_1,ulong param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  FILE *param0;
  char *pcVar2;
  undefined *puVar3;
  char acStack_50 [80];
  
  switch(param_1) {
  case 0:
    pcVar2 = "No SWUPDATE running : ";
    break;
  case 1:
    pcVar2 = "SWUPDATE started : ";
    break;
  case 2:
    pcVar2 = "SWUPDATE running : ";
    break;
  case 3:
    pcVar2 = "SWUPDATE successful !";
    break;
  case 4:
    pcVar2 = "SWUPDATE failed [%d]";
    goto LAB_00409f10;
  case 5:
    pcVar2 = "SWUPDATE downloading : ";
    break;
  case 6:
    pcVar2 = "SWUPDATE done : ";
    break;
  case 7:
    pcVar2 = "EVENT [%d] : ";
LAB_00409f10:
    snprintf(acStack_50,0x50,pcVar2,param_2 & 0xffffffff);
  default:
    goto switchD_00409ea8_default;
  }
  strncpy(acStack_50,pcVar2,0x50);
switchD_00409ea8_default:
  switch(param_3) {
  case 1:
    pcVar2 = "";
    if (DAT_00438ec8 != '\0') {
      pcVar2 = "\x1b[01;31m";
    }
    fprintf(stderr,"%s%s[ERROR]",pcVar2,"");
    param0 = stderr;
    goto LAB_00409f9c;
  case 2:
    pcVar2 = "%s%s[WARN ]";
    puVar3 = &DAT_00424193;
    if (DAT_00438ec8 != '\0') {
      puVar3 = &DAT_0042035e;
    }
    break;
  case 3:
    pcVar2 = "%s%s[INFO ]";
    puVar3 = &DAT_00424193;
    if (DAT_00438ec8 != '\0') {
      puVar3 = &DAT_00420367;
    }
    break;
  case 4:
    pcVar2 = "%s%s[DEBUG]";
    puVar3 = &DAT_00424193;
    if (DAT_00438ec8 != '\0') {
      puVar3 = &DAT_00420370;
    }
    break;
  case 5:
    pcVar2 = "%s%s[TRACE]";
    puVar3 = &DAT_00424193;
    if (DAT_00438ec8 != '\0') {
      puVar3 = &DAT_00420370;
    }
    break;
  default:
    goto switchD_00409f4c_default;
  }
  fprintf(stdout,pcVar2,puVar3);
switchD_00409f4c_default:
  param0 = stdout;
LAB_00409f9c:
  if (param_4 == (char *)0x0) {
    param_4 = "";
  }
  pcVar2 = "";
  if (DAT_00438ec8 != '\0') {
    pcVar2 = "\x1b[0m";
  }
  fprintf(param0," : %s %s%s\n",acStack_50,param_4,pcVar2);
  iVar1 = fflush(stdout);
  return iVar1;
}

