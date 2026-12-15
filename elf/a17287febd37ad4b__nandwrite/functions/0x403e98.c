// 功能：功能未能确认；可见对 __errno_location、lseek64 的调用。
// rea decompile_all
// name: FUN_00403e98
// address: 0x403e98
// body: available
// range: 0x403e98-0x40403f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 40c853d8469d0d7d348b7ae07cc7fb578f6a2f4e1cedbf0f3f4d8c7eafe7336e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403e98(int *param_1,int param_2,int param_3,int param_4,long param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  __off64_t _Var3;
  char *param5;
  ssize_t sVar4;
  long __offset;
  FILE *param0;
  int iVar5;
  
  iVar1 = FUN_00402b34(*param_1,param_1[0x38]);
  if (iVar1 == 0) {
    iVar1 = param_1[0x39];
    if ((param_4 < 0) || (iVar1 < param_4 + param_6)) {
      fprintf(stderr,"%s: error!: bad offset %d or length %d, mtd%d eraseblock size is %d\n",
              "libmtd",param_4,param_6,*param_1,iVar1);
      piVar2 = __errno_location();
      *piVar2 = 0x16;
    }
    else {
      iVar5 = 0;
      __offset = (long)param_4 + (long)param_3 * (long)iVar1;
      _Var3 = lseek64(param_2,__offset,0);
      if (__offset == _Var3) {
        while( true ) {
          if (param_6 <= iVar5) {
            return 0;
          }
          sVar4 = read(param_2,(void *)(param_5 + iVar5),(long)(param_6 - iVar5));
          if ((int)sVar4 < 0) break;
          iVar5 = iVar5 + (int)sVar4;
        }
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        fprintf(stderr,"%s: error!: cannot read %d bytes from mtd%d (eraseblock %d, offset %d)\n",
                "libmtd",param_6 - iVar5,*param_1,param_3,param_4 + iVar5);
        param0 = stderr;
        param5 = strerror(iVar1);
      }
      else {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        fprintf(stderr,"%s: error!: cannot seek mtd%d to offset %ld\n","libmtd",*param_1,__offset);
        param0 = stderr;
        param5 = strerror(iVar1);
      }
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
    }
    iVar1 = -1;
  }
  return iVar1;
}

