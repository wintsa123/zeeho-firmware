// 功能：功能未能确认；可见对 print_step_time、access 的调用。
// rea decompile_all
// name: wifi_genrate_addr_by_serial
// address: 0x171bb0
// body: available
// range: 0x171bb0-0x1721ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x172004 to 0x173638 FUN_00173638 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wifi_genrate_addr_by_serial(void)

{
  FILE *pFVar1;
  int iVar2;
  long lVar3;
  tm *ptVar4;
  long lVar5;
  ulong uVar6;
  timeval tStack_260;
  char local_250 [24];
  char acStack_238 [512];
  char local_38 [56];
  
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_38[0x20] = '\0';
  local_38[0x21] = '\0';
  local_38[0x22] = '\0';
  local_38[0x23] = '\0';
  local_38[0x24] = '\0';
  local_38[0x25] = '\0';
  local_38[0x26] = '\0';
  local_38[0x27] = '\0';
  local_38[0x28] = '\0';
  local_38[0x29] = '\0';
  local_38[0x2a] = '\0';
  local_38[0x2b] = '\0';
  local_38[0x2c] = '\0';
  local_38[0x2d] = '\0';
  local_38[0x2e] = '\0';
  local_38[0x2f] = '\0';
  local_38[0x30] = '\0';
  local_38[0x31] = '\0';
  print_step_time("genrate 1");
  iVar2 = access("/sys/class/mmc_host/mmc0/mmc0:0001/serial",0);
  if (iVar2 == 0) {
    paddr_serial = "/sys/class/mmc_host/mmc0/mmc0:0001/serial";
  }
  else {
    iVar2 = access("/sys/class/mmc_host/mmc1/mmc1:0001/serial",0);
    pFVar1 = _stderr;
    if (iVar2 != 0) {
      lVar3 = syscall(0xb2);
      iVar2 = fprintf(pFVar1,"[%s-E] %04d cann\'t find mmc serial file%s","GOC",(int)lVar3,"\n");
      iVar2 = driver_get_log_level(iVar2);
      if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
        memset(acStack_238,0,0x200);
        local_250[0] = '\0';
        local_250[1] = '\0';
        local_250[2] = '\0';
        local_250[3] = '\0';
        local_250[4] = '\0';
        local_250[5] = '\0';
        local_250[6] = '\0';
        local_250[7] = '\0';
        local_250[8] = '\0';
        local_250[9] = '\0';
        local_250[10] = '\0';
        local_250[0xb] = '\0';
        local_250[0xc] = '\0';
        local_250[0xd] = '\0';
        local_250[0xe] = '\0';
        local_250[0xf] = '\0';
        local_250[0x10] = '\0';
        local_250[0x11] = '\0';
        local_250[0x12] = '\0';
        local_250[0x13] = '\0';
        gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
        ptVar4 = localtime(&tStack_260.tv_sec);
        strftime(local_250,0x14,"%Y-%m-%d %T",ptVar4);
        lVar3 = syscall(0xb2);
        lVar5 = syscall(0xb2);
        snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %scann\'t find mmc serial file",local_250,
                 tStack_260.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
        (*func_printf_file)(acStack_238);
      }
      get_addr_from_random(&bt_addr);
      return;
    }
    paddr_serial = "/sys/class/mmc_host/mmc1/mmc1:0001/serial";
  }
  print_step_time("genrate 2");
  iVar2 = open(paddr_serial,0);
  pFVar1 = _stderr;
  if (iVar2 == -1) {
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d open file err7%s","GOC",(int)lVar3,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_238,0,0x200);
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      local_250[6] = '\0';
      local_250[7] = '\0';
      local_250[8] = '\0';
      local_250[9] = '\0';
      local_250[10] = '\0';
      local_250[0xb] = '\0';
      local_250[0xc] = '\0';
      local_250[0xd] = '\0';
      local_250[0xe] = '\0';
      local_250[0xf] = '\0';
      local_250[0x10] = '\0';
      local_250[0x11] = '\0';
      local_250[0x12] = '\0';
      local_250[0x13] = '\0';
      gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_260.tv_sec);
      strftime(local_250,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %sopen file err7",local_250,
               tStack_260.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_238);
    }
    get_addr_from_random(&bt_addr);
  }
  else {
    read(iVar2,local_38,0x32);
    close(iVar2);
    uVar6 = strtoul(local_38,(char **)0x0,0x10);
    pFVar1 = _stderr;
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d serial : %s, addr32:0x%x%s","GOC",(int)lVar3,local_38,
                    (uint)uVar6,"\n");
    iVar2 = driver_get_log_level(iVar2);
    pFVar1 = _stderr;
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_238,0,0x200);
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      local_250[6] = '\0';
      local_250[7] = '\0';
      local_250[8] = '\0';
      local_250[9] = '\0';
      local_250[10] = '\0';
      local_250[0xb] = '\0';
      local_250[0xc] = '\0';
      local_250[0xd] = '\0';
      local_250[0xe] = '\0';
      local_250[0xf] = '\0';
      local_250[0x10] = '\0';
      local_250[0x11] = '\0';
      local_250[0x12] = '\0';
      local_250[0x13] = '\0';
      gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_260.tv_sec);
      strftime(local_250,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %sserial : %s, addr32:0x%x",local_250,
               tStack_260.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :",local_38,(uint)uVar6);
      FUN_00173638(&func_printf_file);
      return;
    }
    bt_addr = 0;
    DAT_00481d39 = 0xd;
    DAT_00481d3d = (undefined1)uVar6;
    DAT_00481d3c = (byte)(uVar6 >> 8);
    DAT_00481d3b = (byte)(uVar6 >> 0x10);
    DAT_00481d3a = (byte)(uVar6 >> 0x18);
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d addr %02x:%02x:%02x:%02x%s","GOC",(int)lVar3,
                    (uint)DAT_00481d39,(uint)DAT_00481d3a,(uint)DAT_00481d3b,(uint)DAT_00481d3c,"\n"
                   );
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_238,0,0x200);
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      local_250[6] = '\0';
      local_250[7] = '\0';
      local_250[8] = '\0';
      local_250[9] = '\0';
      local_250[10] = '\0';
      local_250[0xb] = '\0';
      local_250[0xc] = '\0';
      local_250[0xd] = '\0';
      local_250[0xe] = '\0';
      local_250[0xf] = '\0';
      local_250[0x10] = '\0';
      local_250[0x11] = '\0';
      local_250[0x12] = '\0';
      local_250[0x13] = '\0';
      gettimeofday(&tStack_260,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_260.tv_sec);
      strftime(local_250,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_238,0x1ff,"%s.%ld %04d %04d %saddr %02x:%02x:%02x:%02x",local_250,
               tStack_260.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :",(uint)DAT_00481d39,
               (uint)DAT_00481d3a,(uint)DAT_00481d3b,(uint)DAT_00481d3c);
      (*func_printf_file)(acStack_238);
    }
  }
  return;
}

