// 功能：功能未能确认；可见对 fcntl、connect 的调用。
// rea decompile_all
// name: connect_timeout
// address: 0x141d20
// body: available
// range: 0x141d20-0x1420c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 connect_timeout(uint param_1,sockaddr *param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  FILE *param0;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  undefined8 uVar10;
  timeval local_2b8;
  timeval tStack_2a8;
  char local_298 [24];
  fd_set local_280;
  char acStack_200 [512];
  
  uVar3 = fcntl(param_1,3,0);
  fcntl(param_1,4,(ulong)(uVar3 | 0x800));
  iVar4 = connect(param_1,param_2,0x10);
  if (iVar4 < 0) {
    piVar5 = __errno_location();
    if (*piVar5 == 0x73 || *piVar5 == 0xb) {
      local_2b8.tv_sec = (__time_t)(param_4 / 1000);
      local_2b8.tv_usec = (local_2b8.tv_sec * -1000 + (long)param_4) * 1000;
      for (uVar6 = 0; (uint)uVar6 < 0x10; uVar6 = (ulong)((uint)uVar6 + 1)) {
        local_280.fds_bits[uVar6] = 0;
      }
      uVar2 = param_1 + 0x3f;
      if (-1 < (int)param_1) {
        uVar2 = param_1;
      }
      uVar1 = param_1 & 0x3f;
      if (-1 < (int)-param_1) {
        uVar1 = -(-param_1 & 0x3f);
      }
      local_280.fds_bits[(int)uVar2 >> 6] =
           local_280.fds_bits[(int)uVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      iVar4 = select(param_1 + 1,(fd_set *)0x0,&local_280,(fd_set *)0x0,&local_2b8);
      param0 = _stderr;
      if (iVar4 < 0) {
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d socket connect err%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_298[0] = '\0';
          local_298[1] = '\0';
          local_298[2] = '\0';
          local_298[3] = '\0';
          local_298[4] = '\0';
          local_298[5] = '\0';
          local_298[6] = '\0';
          local_298[7] = '\0';
          local_298[8] = '\0';
          local_298[9] = '\0';
          local_298[10] = '\0';
          local_298[0xb] = '\0';
          local_298[0xc] = '\0';
          local_298[0xd] = '\0';
          local_298[0xe] = '\0';
          local_298[0xf] = '\0';
          local_298[0x10] = '\0';
          local_298[0x11] = '\0';
          local_298[0x12] = '\0';
          local_298[0x13] = '\0';
          gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2a8.tv_sec);
          strftime(local_298,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssocket connect err",local_298,
                   tStack_2a8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        if (iVar4 != 0) goto LAB_0014209c;
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d socket connect timeout%s","gocpwd",(int)lVar7,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_298[0] = '\0';
          local_298[1] = '\0';
          local_298[2] = '\0';
          local_298[3] = '\0';
          local_298[4] = '\0';
          local_298[5] = '\0';
          local_298[6] = '\0';
          local_298[7] = '\0';
          local_298[8] = '\0';
          local_298[9] = '\0';
          local_298[10] = '\0';
          local_298[0xb] = '\0';
          local_298[0xc] = '\0';
          local_298[0xd] = '\0';
          local_298[0xe] = '\0';
          local_298[0xf] = '\0';
          local_298[0x10] = '\0';
          local_298[0x11] = '\0';
          local_298[0x12] = '\0';
          local_298[0x13] = '\0';
          gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2a8.tv_sec);
          strftime(local_298,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssocket connect timeout",local_298,
                   tStack_2a8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
    }
    uVar10 = 0xffffffff;
  }
  else {
LAB_0014209c:
    fcntl(param_1,4,(ulong)(uVar3 & 0xfffff7ff));
    uVar10 = 1;
  }
  return uVar10;
}

