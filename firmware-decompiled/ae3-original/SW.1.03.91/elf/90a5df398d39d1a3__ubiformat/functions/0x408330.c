// 功能：功能未能确认；可见对 gnu_dev_major、gnu_dev_minor 的调用。
// rea decompile_all
// name: FUN_00408330
// address: 0x408330
// body: available
// range: 0x408330-0x4084ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408330(long param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *param5;
  undefined8 uVar6;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [4];
  int local_8c;
  int local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  iVar1 = FUN_00409978(param_2,auStack_80);
  if (iVar1 == 0) {
    if ((local_70 & 0xf000) == 0x2000) {
      uVar2 = gnu_dev_major(local_60);
      uVar3 = gnu_dev_minor(local_60);
      uVar6 = FUN_004070a0(param_1,auStack_90);
      if ((int)uVar6 == 0) {
        if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
          return uVar6;
        }
        for (iVar1 = local_8c; iVar1 <= local_88; iVar1 = iVar1 + 1) {
          iVar4 = FUN_0040692c(param_1 + 0x10,iVar1,&local_98,&local_94);
          if (iVar4 == 0) {
            if ((local_98 == uVar2) && (local_94 == uVar3)) {
              return 1;
            }
          }
          else {
            piVar5 = __errno_location();
            if (*piVar5 != 2) {
              if (*piVar5 != 0) {
                return 0xffffffff;
              }
              break;
            }
          }
        }
        piVar5 = __errno_location();
        *piVar5 = 0;
      }
    }
    else {
      fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_2);
      piVar5 = __errno_location();
      *piVar5 = 0x16;
    }
  }
  else {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libmtd",param_2);
    param0 = stderr;
    param5 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
  }
  return 0xffffffff;
}

