// 功能：功能未能确认；可见对 fopen、syscall 的调用。
// rea decompile_all
// name: GetWifiAddr
// address: 0x17239c
// body: available
// range: 0x17239c-0x1725e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 GetWifiAddr(undefined1 *param_1)

{
  FILE *param0;
  int iVar1;
  FILE *__stream;
  long lVar2;
  char *pcVar3;
  tm *__tp;
  long lVar4;
  undefined8 uVar5;
  timeval tStack_628;
  char local_618 [24];
  char acStack_600 [512];
  char local_400 [3];
  char acStack_3fd [3];
  char acStack_3fa [3];
  char acStack_3f7 [3];
  char acStack_3f4 [3];
  char acStack_3f1 [1009];
  
  memset(local_400,0,0x400);
  __stream = fopen("/sys/class/net/wlan0/address","r");
  param0 = _stdout;
  if (__stream == (FILE *)0x0) {
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-D] %04d pp == NULL err%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if (iVar1 < 2) {
      uVar5 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar5 = 0;
    }
    else {
      memset(acStack_600,0,0x200);
      local_618[0] = '\0';
      local_618[1] = '\0';
      local_618[2] = '\0';
      local_618[3] = '\0';
      local_618[4] = '\0';
      local_618[5] = '\0';
      local_618[6] = '\0';
      local_618[7] = '\0';
      local_618[8] = '\0';
      local_618[9] = '\0';
      local_618[10] = '\0';
      local_618[0xb] = '\0';
      local_618[0xc] = '\0';
      local_618[0xd] = '\0';
      local_618[0xe] = '\0';
      local_618[0xf] = '\0';
      local_618[0x10] = '\0';
      local_618[0x11] = '\0';
      local_618[0x12] = '\0';
      local_618[0x13] = '\0';
      gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
      __tp = localtime(&tStack_628.tv_sec);
      strftime(local_618,0x14,"%Y-%m-%d %T",__tp);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %spp == NULL err",local_618,
               tStack_628.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_600);
      uVar5 = 0;
    }
  }
  else {
    memset(local_400,0,0x400);
    do {
      pcVar3 = fgets(local_400,0x400,__stream);
      if (pcVar3 == (char *)0x0) {
        uVar5 = 0;
        goto LAB_00172498;
      }
    } while (local_400[0] == '\0');
    lVar2 = strtol(local_400,(char **)0x0,0x10);
    *param_1 = (char)lVar2;
    lVar2 = strtol(acStack_3fd,(char **)0x0,0x10);
    param_1[1] = (char)lVar2;
    lVar2 = strtol(acStack_3fa,(char **)0x0,0x10);
    param_1[2] = (char)lVar2;
    lVar2 = strtol(acStack_3f7,(char **)0x0,0x10);
    param_1[3] = (char)lVar2;
    lVar2 = strtol(acStack_3f4,(char **)0x0,0x10);
    param_1[4] = (char)lVar2;
    lVar2 = strtol(acStack_3f1,(char **)0x0,0x10);
    param_1[5] = (char)lVar2;
    uVar5 = 1;
LAB_00172498:
    fclose(__stream);
  }
  return uVar5;
}

