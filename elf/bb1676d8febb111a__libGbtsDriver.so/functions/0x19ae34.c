// 功能：功能未能确认；可见对 open、syscall 的调用。
// rea decompile_all
// name: FUN_0019ae34
// address: 0x19ae34
// body: available
// range: 0x19ae34-0x19b007 inclusive
// range: 0x19b0dc-0x19b0f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19b004 to 0x19c084 FUN_0019c084 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0019ae34(undefined1 param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  tm *__tp;
  long lVar5;
  undefined8 uVar6;
  ssize_t sVar7;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [512];
  undefined6 local_8;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  iVar2 = open("/dev/rfkill",1);
  pFVar1 = _stderr;
  if (iVar2 < 0) {
    lVar4 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d Unable to open /dev/rfkill%s","GOC",(int)lVar4,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar6 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      __tp = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",__tp);
      lVar4 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sUnable to open /dev/rfkill",local_220,
               tStack_230.tv_usec / 1000,(int)lVar4,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_208);
      uVar6 = 0xffffffff;
    }
  }
  else {
    _local_8 = CONCAT17(param_1,CONCAT16(param_1,0x30200000000));
    sVar7 = write(iVar2,&local_8,8);
    pFVar1 = _stderr;
    if (sVar7 < 0) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d Failed to change rfkill state%s","GOC",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (0 < iVar3) {
        uVar6 = FUN_0019c084(&func_printf_file);
        return uVar6;
      }
      close(iVar2);
      uVar6 = 1;
    }
    else {
      close(iVar2);
      uVar6 = 0;
    }
  }
  return uVar6;
}

