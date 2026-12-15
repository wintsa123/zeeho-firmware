// 功能：功能未能确认；可见对 strlen、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_00404364
// address: 0x404364
// body: available
// range: 0x404364-0x4045bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404364(long param_1,char *param_2)

{
  long lVar1;
  FILE *pFVar2;
  int iVar3;
  uint param4;
  uint param5;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char acStack_170 [128];
  uint local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  uint local_94;
  int local_90;
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  sVar4 = strlen(*(char **)(param_1 + 0x80));
  lVar1 = -(sVar4 + 0x73 & 0xfffffffffffffff0);
  iVar3 = FUN_00409978(param_2,auStack_80);
  if (iVar3 == 0) {
    if ((local_70 & 0xf000) == 0x2000) {
      param4 = gnu_dev_major(local_60);
      param5 = gnu_dev_minor(local_60);
      iVar3 = FUN_00403fe8(param_1,auStack_98);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      for (uVar7 = local_94; (int)uVar7 <= local_90; uVar7 = uVar7 + 1) {
        iVar3 = FUN_00403934(param_1 + 0x30,uVar7,&local_a0,auStack_9c);
        if (iVar3 == 0) {
          if (local_a0 == param4) break;
        }
        else {
          piVar5 = __errno_location();
          if (*piVar5 != 2) {
            if (*piVar5 != 0) {
              return 0xffffffff;
            }
            goto LAB_004044d8;
          }
        }
      }
      if ((int)uVar7 <= local_90) {
        if (param5 == 0) {
          return 1;
        }
        sprintf(acStack_170 + lVar1 + 0x80,*(char **)(param_1 + 0x80),(ulong)uVar7,
                (ulong)(param5 - 1));
        iVar3 = open64(acStack_170 + lVar1 + 0x80,0);
        if (iVar3 != -1) {
          iVar3 = close(iVar3);
          if (iVar3 != 0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libubi",
                    acStack_170 + lVar1 + 0x80);
            pFVar2 = stderr;
            pcVar6 = strerror(iVar3);
            fprintf(pFVar2,"%*serror %d (%s)\n",8,"",iVar3,pcVar6);
          }
          return 2;
        }
      }
LAB_004044d8:
      fprintf(stderr,
              "%s: error!: \"%s\" has major:minor %d:%d, but this does not correspond to any existing UBI device or volume\n"
              ,"libubi",param_2,param4,param5);
      piVar5 = __errno_location();
      iVar3 = 0x13;
    }
    else {
      fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libubi",param_2);
      piVar5 = __errno_location();
      iVar3 = 0x16;
    }
    *piVar5 = iVar3;
  }
  else {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libubi",param_2);
    pFVar2 = stderr;
    pcVar6 = strerror(iVar3);
    fprintf(pFVar2,"%*serror %d (%s)\n",8,"",iVar3,pcVar6);
  }
  return 0xffffffff;
}

