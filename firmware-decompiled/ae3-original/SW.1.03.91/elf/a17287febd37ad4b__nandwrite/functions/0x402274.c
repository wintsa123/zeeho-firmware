// 功能：功能未能确认；可见对 strlen、opendir 的调用。
// rea decompile_all
// name: FUN_00402274
// address: 0x402274
// body: available
// range: 0x402274-0x402467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 40c853d8469d0d7d348b7ae07cc7fb578f6a2f4e1cedbf0f3f4d8c7eafe7336e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00402274(undefined8 *param_1)

{
  long lVar1;
  FILE *param0;
  int iVar2;
  size_t sVar3;
  DIR *__dirp;
  dirent64 *pdVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  char acStack_1d0 [128];
  uint local_104;
  char acStack_100 [256];
  
  sVar3 = strlen((char *)param_1[3]);
  lVar1 = -(sVar3 + 0x19 & 0xfffffffffffffff0);
  __dirp = opendir((char *)*param_1);
  if (__dirp == (DIR *)0x0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    if (iVar2 == 2) {
      *piVar5 = 0;
      return 0;
    }
    uVar7 = *param_1;
    pcVar6 = "%s: error!: cannot open \"%s\"\n";
  }
  else {
    do {
      pdVar4 = readdir64(__dirp);
      if (pdVar4 == (dirent64 *)0x0) {
        uVar8 = 0xffffffff;
        goto LAB_004023c4;
      }
      pcVar6 = pdVar4->d_name;
      sVar3 = strlen(pcVar6);
      if (0xfe < sVar3) {
        fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libmtd",(char *)*param_1,pcVar6)
        ;
        piVar5 = __errno_location();
        *piVar5 = 0x16;
        closedir(__dirp);
        return 0xffffffff;
      }
      iVar2 = sscanf(pcVar6,"mtd%d%s",(int *)&local_104,acStack_100);
    } while (iVar2 != 1);
    uVar8 = local_104;
LAB_004023c4:
    iVar2 = closedir(__dirp);
    if (iVar2 == 0) {
      if (uVar8 == 0xffffffff) {
        return 0;
      }
      sprintf(acStack_1d0 + lVar1 + 0x80,(char *)param_1[3],(ulong)uVar8);
      iVar2 = open64(acStack_1d0 + lVar1 + 0x80,0x80000);
      if (iVar2 == -1) {
        return 0;
      }
      iVar2 = close(iVar2);
      if (iVar2 == 0) {
        return 1;
      }
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",acStack_1d0 + lVar1 + 0x80);
      goto LAB_00402374;
    }
    piVar5 = __errno_location();
    pcVar6 = "%s: error!: closedir failed on \"%s\"\n";
    iVar2 = *piVar5;
    uVar7 = *param_1;
  }
  fprintf(stderr,pcVar6,"libmtd",uVar7);
LAB_00402374:
  param0 = stderr;
  pcVar6 = strerror(iVar2);
  fprintf(param0,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
  return 0xffffffff;
}

