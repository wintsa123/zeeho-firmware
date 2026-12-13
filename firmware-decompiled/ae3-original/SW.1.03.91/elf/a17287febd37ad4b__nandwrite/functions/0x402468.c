// 功能：功能未能确认；可见对 open64、read 的调用。
// rea decompile_all
// name: FUN_00402468
// address: 0x402468
// body: available
// range: 0x402468-0x40261b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 40c853d8469d0d7d348b7ae07cc7fb578f6a2f4e1cedbf0f3f4d8c7eafe7336e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402468(char *param_1,void *param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 auStack_4 [4];
  
  iVar2 = open64(param_1,0x80000);
  if (iVar2 == -1) {
    return -1;
  }
  sVar4 = read(iVar2,param_2,(long)param_3);
  iVar3 = (int)sVar4;
  if (iVar3 == -1) {
LAB_004024b4:
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",param_1);
    pFVar1 = stderr;
    pcVar6 = strerror(iVar3);
    fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar3,pcVar6);
  }
  else {
    if (param_3 == iVar3) {
      fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",param_1);
    }
    else {
      *(undefined1 *)((long)param_2 + (long)iVar3) = 0;
      sVar4 = read(iVar2,auStack_4,1);
      if ((int)sVar4 == 1) goto LAB_004024b4;
      if ((int)sVar4 == 0) {
        iVar2 = close(iVar2);
        if (iVar2 == 0) {
          return iVar3;
        }
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",param_1);
        pFVar1 = stderr;
        pcVar6 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
        return -1;
      }
      fprintf(stderr,"%s: error!: file \"%s\" contains too much data (> %d bytes)\n","libmtd",
              param_1,param_3);
    }
    piVar5 = __errno_location();
    *piVar5 = 0x16;
  }
  close(iVar2);
  return -1;
}

