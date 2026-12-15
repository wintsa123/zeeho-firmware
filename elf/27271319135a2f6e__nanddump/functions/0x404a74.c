// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00404a74
// address: 0x404a74
// body: available
// range: 0x404a74-0x404c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7011682c3465b0f54c1f8c467cd2aeee55d1f13831dd506cdb5c4330960c2e90
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404a74(char *param_1)

{
  int __errnum;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 auStack_1c8 [16];
  uint local_1b8;
  undefined1 auStack_148 [260];
  int local_44;
  
  iVar2 = FUN_00405238(param_1,auStack_1c8);
  if (iVar2 == 0) {
    if ((local_1b8 & 0xf000) == 0x2000) {
      iVar2 = open64(param_1,0);
      if (iVar2 == -1) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
        pFVar1 = stderr;
        pcVar5 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
        return -1;
      }
      iVar3 = ioctl(iVar2,0x81484d11,auStack_148);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        __errnum = *piVar4;
        fprintf(stderr,"%s: error!: ECCGETLAYOUT ioctl request failed\n","libmtd");
        pFVar1 = stderr;
        pcVar5 = strerror(__errnum);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",__errnum,pcVar5);
        local_44 = iVar3;
      }
      else {
      }
      close(iVar2);
      return local_44;
    }
    piVar4 = __errno_location();
    *piVar4 = 0x16;
    fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_1);
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar1 = stderr;
    pcVar5 = strerror(iVar2);
    fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
  }
  return -1;
}

