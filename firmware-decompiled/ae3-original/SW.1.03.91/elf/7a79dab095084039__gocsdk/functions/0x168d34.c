// 功能：功能未能确认；可见对 prctl、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00168d34
// address: 0x168d34
// body: available
// range: 0x168d34-0x168f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00168d34(int *param_1)

{
  FILE *param0;
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  long lVar4;
  timeval tStack_490;
  tm local_480;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  char acStack_408 [1024];
  undefined8 local_8;
  
  local_8 = ___stack_chk_guard;
  iVar2 = prctl(0xf,"convert_thread",&__stack_chk_guard,0);
  cVar1 = FUN_0011c9d4(iVar2);
  if (cVar1 != '\0') {
    iVar2 = get_log_level();
    if (1 < iVar2) {
      local_448 = 0;
      uStack_440 = 0;
      local_438 = 0;
      uStack_430 = 0;
      local_428 = 0;
      uStack_420 = 0;
      local_418 = 0;
      uStack_410 = 0;
      memset(acStack_408,0,0x200);
      gettimeofday(&tStack_490,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_490.tv_sec,&local_480);
      snprintf((char *)&local_448,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_480.tm_year + 0x76c,local_480.tm_mon + 1,local_480.tm_mday,local_480.tm_hour,
               local_480.tm_min,local_480.tm_sec,tStack_490.tv_usec / 1000);
      param0 = _stdout;
      lVar4 = syscall(0xb2);
      fprintf(param0,"[%s]: [I][%s  ] : %s thread tid=%d\n%s",(char *)&local_448,"goc App",
              "convert_thread",(int)lVar4,"");
      lVar4 = syscall(0xb2);
      snprintf(acStack_408,0x200,"[%s]: [I][%s  ] : %s thread tid=%d\n",(char *)&local_448,"goc App"
               ,"convert_thread",(int)lVar4);
      printf_file_limit_size(acStack_408);
    }
  }
  do {
    sVar3 = read(*param_1,acStack_408,0x400);
    iVar2 = (int)sVar3;
    while (0 < iVar2) {
      write(param_1[1],acStack_408,(long)iVar2);
      sVar3 = read(*param_1,acStack_408,0x400);
      iVar2 = (int)sVar3;
    }
    sleep(1);
  } while( true );
}

