// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00402978
// address: 0x402978
// body: available
// range: 0x402978-0x402c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4545381967f271478e9b33d682f6eb780e3d27a913a66f6724016461cd12713a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00402978(uint *param_1,uint *param_2,undefined8 param_3,long param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  FILE *pFVar3;
  int *piVar4;
  void *__buf;
  void *__s;
  ssize_t sVar5;
  char *pcVar6;
  int iVar7;
  uint param3;
  size_t __nbytes;
  
  uVar1 = *param_2;
  uVar2 = param_1[7];
  param3 = param_2[4];
  if ((int)uVar1 < (int)uVar2) {
    uVar2 = *param_1;
    uVar1 = param_2[2];
    if ((int)uVar1 < (int)uVar2) {
      __buf = malloc((long)(int)uVar2);
      if (__buf == (void *)0x0) {
        piVar4 = __errno_location();
        iVar7 = *piVar4;
        fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",uVar2);
        pFVar3 = stderr;
        pcVar6 = strerror(iVar7);
        fprintf(pFVar3,"%*serror %d (%s)\n",0xb,"",iVar7,pcVar6);
        return 0xffffffff;
      }
      uVar2 = param_1[1];
      __s = malloc((long)(int)uVar2);
      if (__s == (void *)0x0) {
        piVar4 = __errno_location();
        iVar7 = *piVar4;
        fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",uVar2);
        pFVar3 = stderr;
        pcVar6 = strerror(iVar7);
        fprintf(pFVar3,"%*serror %d (%s)\n",0xb,"",iVar7,pcVar6);
      }
      else {
        iVar7 = 0;
        memset(__s,0xff,(long)(int)param_1[4]);
        FUN_00402830(param_1,__s,param_3);
        while( true ) {
          if (param_4 == 0) {
            free(__s);
            free(__buf);
            return 0;
          }
          if (param_4 < (int)param3) {
            param3 = (uint)param_4;
          }
          __nbytes = (size_t)(int)param3;
          param_4 = param_4 - __nbytes;
          sVar5 = read(param_5,__buf,__nbytes);
          if (param3 != (uint)sVar5) break;
          FUN_004028b8(param_1,param_2,(long)__s + (long)(int)param_1[3],iVar7,__buf,param3);
          memcpy((void *)((long)__s + (long)(int)param_1[4]),__buf,__nbytes);
          memset((void *)((long)__s + __nbytes + (long)(int)param_1[4]),0xff,
                 (long)(int)((param_1[1] - param_1[4]) - param3));
          sVar5 = write(param_6,__s,(long)(int)param_1[1]);
          uVar2 = param_1[1];
          if (sVar5 != (int)uVar2) {
            piVar4 = __errno_location();
            iVar7 = *piVar4;
            fprintf(stderr,"%s: error!: cannot write %d bytes to the output file\n","libubigen",
                    uVar2);
            goto LAB_00402ba4;
          }
          iVar7 = iVar7 + 1;
        }
        piVar4 = __errno_location();
        iVar7 = *piVar4;
        fprintf(stderr,"%s: error!: cannot read %d bytes from the input file\n","libubigen",param3);
LAB_00402ba4:
        pFVar3 = stderr;
        pcVar6 = strerror(iVar7);
        fprintf(pFVar3,"%*serror %d (%s)\n",0xb,"",iVar7,pcVar6);
        free(__s);
      }
      free(__buf);
      return 0xffffffff;
    }
    pcVar6 = "%s: error!: too large alignment %d, max is %d (LEB size)\n";
  }
  else {
    pcVar6 = "%s: error!: too high volume id %d, max. volumes is %d\n";
  }
  fprintf(stderr,pcVar6,"libubigen",(ulong)uVar1,(ulong)uVar2);
  piVar4 = __errno_location();
  *piVar4 = 0x16;
  return 0xffffffff;
}

