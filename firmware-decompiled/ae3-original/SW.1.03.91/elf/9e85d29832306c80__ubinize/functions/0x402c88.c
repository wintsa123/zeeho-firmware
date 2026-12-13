// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00402c88
// address: 0x402c88
// body: available
// range: 0x402c88-0x402f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4545381967f271478e9b33d682f6eb780e3d27a913a66f6724016461cd12713a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00402c88(int *param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
            void *param_6,int param_7)

{
  FILE *pFVar1;
  void *__s;
  int *piVar2;
  char *pcVar3;
  __off64_t _Var4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  char *local_28;
  undefined8 local_20;
  long local_10;
  
  local_30 = *param_1;
  iVar6 = param_1[1];
  local_10 = (long)(local_30 << 1);
  local_40 = 0x17fffefff;
  local_28 = "layout volume";
  local_38 = 1;
  local_20 = 0x50000000d;
  __s = malloc((long)iVar6);
  if (__s == (void *)0x0) {
    piVar2 = __errno_location();
    iVar7 = *piVar2;
    fprintf(stderr,"%s: error!: failed to allocate %d bytes\n","libubigen",iVar6);
    pFVar1 = stderr;
    pcVar3 = strerror(iVar7);
    fprintf(pFVar1,"%*serror %d (%s)\n",0xb,"",iVar7,pcVar3);
    return 0xffffffff;
  }
  iVar6 = param_1[4];
  memset(__s,0xff,(long)iVar6);
  iVar7 = param_1[3];
  memcpy((void *)((long)__s + (long)iVar6),param_6,(long)param_1[6]);
  memset((void *)((long)__s + (long)param_1[6] + (long)param_1[4]),0xff,
         (long)((param_1[1] - param_1[4]) - param_1[6]));
  iVar6 = param_1[1];
  _Var4 = lseek64(param_7,(long)param_2 * (long)iVar6,0);
  if (_Var4 == (long)param_2 * (long)iVar6) {
    FUN_00402830(param_1,__s,param_4);
    FUN_004028b8(param_1,&local_40,(long)__s + (long)iVar7,0,0,0);
    sVar5 = write(param_7,__s,(long)param_1[1]);
    iVar6 = param_1[1];
    if (iVar6 == (int)sVar5) {
      _Var4 = lseek64(param_7,(long)param_3 * (long)iVar6,0);
      if (_Var4 != (long)param_3 * (long)iVar6) goto LAB_00402df4;
      FUN_00402830(param_1,__s,param_5);
      FUN_004028b8(param_1,&local_40,(long)__s + (long)iVar7,1,0,0);
      sVar5 = write(param_7,__s,(long)param_1[1]);
      iVar6 = param_1[1];
      if (iVar6 == (int)sVar5) {
        free(__s);
        return 0;
      }
      piVar2 = __errno_location();
      iVar7 = *piVar2;
    }
    else {
      piVar2 = __errno_location();
      iVar7 = *piVar2;
    }
    fprintf(stderr,"%s: error!: cannot write %d bytes\n","libubigen",iVar6);
  }
  else {
LAB_00402df4:
    piVar2 = __errno_location();
    iVar7 = *piVar2;
    fprintf(stderr,"%s: error!: cannot seek output file\n","libubigen");
  }
  pFVar1 = stderr;
  pcVar3 = strerror(iVar7);
  fprintf(pFVar1,"%*serror %d (%s)\n",0xb,"",iVar7,pcVar3);
  free(__s);
  return 0xffffffff;
}

