// 功能：判断是否为 mmc_device。
// rea decompile_all
// name: is_mmc_device
// address: 0x11f888
// body: available
// range: 0x11f888-0x11fb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 is_mmc_device(char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  long lVar3;
  tm *ptVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  timeval tStack_290;
  char local_280 [24];
  char acStack_268 [512];
  char local_68 [104];
  
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[4] = '\0';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  local_68[0x10] = '\0';
  local_68[0x11] = '\0';
  local_68[0x12] = '\0';
  local_68[0x13] = '\0';
  local_68[0x14] = '\0';
  local_68[0x15] = '\0';
  local_68[0x16] = '\0';
  local_68[0x17] = '\0';
  local_68[0x18] = '\0';
  local_68[0x19] = '\0';
  local_68[0x1a] = '\0';
  local_68[0x1b] = '\0';
  local_68[0x1c] = '\0';
  local_68[0x1d] = '\0';
  local_68[0x1e] = '\0';
  local_68[0x1f] = '\0';
  local_68[0x20] = '\0';
  local_68[0x21] = '\0';
  local_68[0x22] = '\0';
  local_68[0x23] = '\0';
  local_68[0x24] = '\0';
  local_68[0x25] = '\0';
  local_68[0x26] = '\0';
  local_68[0x27] = '\0';
  local_68[0x28] = '\0';
  local_68[0x29] = '\0';
  local_68[0x2a] = '\0';
  local_68[0x2b] = '\0';
  local_68[0x2c] = '\0';
  local_68[0x2d] = '\0';
  local_68[0x2e] = '\0';
  local_68[0x2f] = '\0';
  local_68[0x30] = '\0';
  local_68[0x31] = '\0';
  local_68[0x32] = '\0';
  local_68[0x33] = '\0';
  local_68[0x34] = '\0';
  local_68[0x35] = '\0';
  local_68[0x36] = '\0';
  local_68[0x37] = '\0';
  local_68[0x38] = '\0';
  local_68[0x39] = '\0';
  local_68[0x3a] = '\0';
  local_68[0x3b] = '\0';
  local_68[0x3c] = '\0';
  local_68[0x3d] = '\0';
  local_68[0x3e] = '\0';
  local_68[0x3f] = '\0';
  local_68[0x40] = '\0';
  local_68[0x41] = '\0';
  local_68[0x42] = '\0';
  local_68[0x43] = '\0';
  local_68[0x44] = '\0';
  local_68[0x45] = '\0';
  local_68[0x46] = '\0';
  local_68[0x47] = '\0';
  local_68[0x48] = '\0';
  local_68[0x49] = '\0';
  local_68[0x4a] = '\0';
  local_68[0x4b] = '\0';
  local_68[0x4c] = '\0';
  local_68[0x4d] = '\0';
  local_68[0x4e] = '\0';
  local_68[0x4f] = '\0';
  local_68[0x50] = '\0';
  local_68[0x51] = '\0';
  local_68[0x52] = '\0';
  local_68[0x53] = '\0';
  local_68[0x54] = '\0';
  local_68[0x55] = '\0';
  local_68[0x56] = '\0';
  local_68[0x57] = '\0';
  local_68[0x58] = '\0';
  local_68[0x59] = '\0';
  local_68[0x5a] = '\0';
  local_68[0x5b] = '\0';
  local_68[0x5c] = '\0';
  local_68[0x5d] = '\0';
  local_68[0x5e] = '\0';
  local_68[0x5f] = '\0';
  local_68[0x60] = '\0';
  local_68[0x61] = '\0';
  local_68[0x62] = '\0';
  local_68[99] = '\0';
  iVar2 = open(param_1,0);
  pFVar1 = _stderr;
  if (iVar2 == -1) {
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d open file mmc type error8\n%s","gocpwd",(int)lVar3,"");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar6 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar6 = 0;
    }
    else {
      memset(acStack_268,0,0x200);
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_290.tv_sec);
      strftime(local_280,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file mmc type error8\n",local_280,
               tStack_290.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_268);
      uVar6 = 0;
    }
  }
  else {
    read(iVar2,local_68,99);
    close(iVar2);
    pcVar7 = strstr(local_68,"MMC");
    if ((pcVar7 == (char *)0x0) && (pcVar7 = strstr(local_68,"mmc"), pcVar7 == (char *)0x0)) {
      uVar6 = 2;
    }
    else {
      pFVar1 = _stdout;
      lVar3 = syscall(0xb2);
      iVar2 = fprintf(pFVar1,"[%s-D] %04d found mmc%s","gocpwd",(int)lVar3,"\n");
      iVar2 = driver_get_log_level(iVar2);
      if (iVar2 < 2) {
        uVar6 = 1;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar6 = 1;
      }
      else {
        memset(acStack_268,0,0x200);
        local_280[0] = '\0';
        local_280[1] = '\0';
        local_280[2] = '\0';
        local_280[3] = '\0';
        local_280[4] = '\0';
        local_280[5] = '\0';
        local_280[6] = '\0';
        local_280[7] = '\0';
        local_280[8] = '\0';
        local_280[9] = '\0';
        local_280[10] = '\0';
        local_280[0xb] = '\0';
        local_280[0xc] = '\0';
        local_280[0xd] = '\0';
        local_280[0xe] = '\0';
        local_280[0xf] = '\0';
        local_280[0x10] = '\0';
        local_280[0x11] = '\0';
        local_280[0x12] = '\0';
        local_280[0x13] = '\0';
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        ptVar4 = localtime(&tStack_290.tv_sec);
        strftime(local_280,0x14,"%Y-%m-%d %T",ptVar4);
        lVar3 = syscall(0xb2);
        lVar5 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sfound mmc",local_280,
                 tStack_290.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
        (*func_printf_file)(acStack_268);
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

