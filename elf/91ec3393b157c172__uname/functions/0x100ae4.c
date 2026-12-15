// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: uname_builtin
// address: 0x100ae4
// body: available
// range: 0x100ae4-0x100c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b5a9751b9e8c1c062b10206a93ffdedd7fd1d470b7cd3106a322f95c6ba928b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 uname_builtin(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *pcVar4;
  utsname uStack_188;
  
  DAT_001110ac = 0;
  reset_internal_getopt();
  while (iVar1 = internal_getopt(param_1,"amnprsv"), iVar1 != -1) {
    switch(iVar1) {
    case 0x61:
      DAT_001110ac = DAT_001110ac | 0x1f;
      break;
    default:
      goto switchD_00100b74_caseD_62;
    case 0x6d:
    case 0x70:
      DAT_001110ac = DAT_001110ac | 0x10;
      break;
    case 0x6e:
      DAT_001110ac = DAT_001110ac | 2;
      break;
    case 0x72:
      DAT_001110ac = DAT_001110ac | 4;
      break;
    case 0x73:
      DAT_001110ac = DAT_001110ac | 1;
      break;
    case 0x76:
      DAT_001110ac = DAT_001110ac | 8;
    }
  }
  if (_loptend == 0) {
    if (DAT_001110ac == 0) {
      DAT_001110ac = 1;
    }
    iVar1 = uname(&uStack_188);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      builtin_error("cannot get system name: %s",pcVar4);
      uVar2 = 1;
    }
    else {
      FUN_00100aac(1,&uStack_188);
      FUN_00100aac(2,uStack_188.nodename);
      FUN_00100aac(4,uStack_188.release);
      FUN_00100aac(8,uStack_188.version);
      FUN_00100aac(0x10,uStack_188.machine);
      uVar2 = 0;
    }
  }
  else {
switchD_00100b74_caseD_62:
    builtin_usage();
    uVar2 = 0x102;
  }
  return uVar2;
}

