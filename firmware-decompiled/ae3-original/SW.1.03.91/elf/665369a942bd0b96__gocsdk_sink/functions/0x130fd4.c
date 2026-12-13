// 功能：发送 supper_callback。
// rea decompile_all
// name: send_supper_callback
// address: 0x130fd4
// body: available
// range: 0x130fd4-0x1314ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1314a8 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_supper_callback(undefined8 param_1,undefined8 param_2,char *param_3)

{
  uint param4;
  uint param5;
  ushort uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  timeval tStack_a98;
  tm local_a88;
  char local_a50 [8];
  ulong local_a48;
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 local_a30;
  undefined8 uStack_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  char local_a10 [512];
  char acStack_810 [2056];
  long local_8;
  
  pcVar4 = DAT_0029c368;
  local_8 = ___stack_chk_guard;
  if ((int)param_1 == 0) {
    if (param_3 != (char *)0x0) {
      cVar2 = FUN_0011d214(param_1,&__stack_chk_guard,0);
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        local_a10[0x10] = '\0';
        local_a10[0x11] = '\0';
        local_a10[0x12] = '\0';
        local_a10[0x13] = '\0';
        local_a10[0x14] = '\0';
        local_a10[0x15] = '\0';
        local_a10[0x16] = '\0';
        local_a10[0x17] = '\0';
        local_a10[0x18] = '\0';
        local_a10[0x19] = '\0';
        local_a10[0x1a] = '\0';
        local_a10[0x1b] = '\0';
        local_a10[0x1c] = '\0';
        local_a10[0x1d] = '\0';
        local_a10[0x1e] = '\0';
        local_a10[0x1f] = '\0';
        local_a10[0] = '\0';
        local_a10[1] = '\0';
        local_a10[2] = '\0';
        local_a10[3] = '\0';
        local_a10[4] = '\0';
        local_a10[5] = '\0';
        local_a10[6] = '\0';
        local_a10[7] = '\0';
        local_a10[8] = '\0';
        local_a10[9] = '\0';
        local_a10[10] = '\0';
        local_a10[0xb] = '\0';
        local_a10[0xc] = '\0';
        local_a10[0xd] = '\0';
        local_a10[0xe] = '\0';
        local_a10[0xf] = '\0';
        local_a10[0x20] = '\0';
        local_a10[0x21] = '\0';
        local_a10[0x22] = '\0';
        local_a10[0x23] = '\0';
        local_a10[0x24] = '\0';
        local_a10[0x25] = '\0';
        local_a10[0x26] = '\0';
        local_a10[0x27] = '\0';
        local_a10[0x28] = '\0';
        local_a10[0x29] = '\0';
        local_a10[0x2a] = '\0';
        local_a10[0x2b] = '\0';
        local_a10[0x2c] = '\0';
        local_a10[0x2d] = '\0';
        local_a10[0x2e] = '\0';
        local_a10[0x2f] = '\0';
        local_a10[0x30] = '\0';
        local_a10[0x31] = '\0';
        local_a10[0x32] = '\0';
        local_a10[0x33] = '\0';
        local_a10[0x34] = '\0';
        local_a10[0x35] = '\0';
        local_a10[0x36] = '\0';
        local_a10[0x37] = '\0';
        local_a10[0x38] = '\0';
        local_a10[0x39] = '\0';
        local_a10[0x3a] = '\0';
        local_a10[0x3b] = '\0';
        local_a10[0x3c] = '\0';
        local_a10[0x3d] = '\0';
        local_a10[0x3e] = '\0';
        local_a10[0x3f] = '\0';
        memset(acStack_810,0,0x200);
        gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_a98.tv_sec,&local_a88);
        snprintf(local_a10,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
                 local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
                 local_a88.tm_sec,tStack_a98.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : param:%s%s",local_a10,"goc App",param_3,"\n");
        snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : param:%s",local_a10,"goc App",param_3);
        printf_file_limit_size(acStack_810);
      }
      FUN_00130f14(param_2,param_3);
      goto LAB_00131048;
    }
  }
  else {
    if ((int)param_1 != 1) goto LAB_00131048;
    if (param_3 != (char *)0x0) {
      param4 = *(uint *)(param_3 + 4);
      param5 = *(uint *)(param_3 + 8);
      uVar1 = *(ushort *)(param_3 + 0xc);
      if ((DAT_0029c368 != (char *)0x0) && (*DAT_0029c368 != '\0')) {
        memset(acStack_810,0,0x802);
        strcpy(acStack_810,pcVar4);
        cVar2 = FUN_0011d214();
        if (cVar2 != '\0') {
          iVar3 = get_log_level();
          if (1 < iVar3) {
            local_a50[0] = '\0';
            local_a50[1] = '\0';
            local_a50[2] = '\0';
            local_a50[3] = '\0';
            local_a50[4] = '\0';
            local_a50[5] = '\0';
            local_a50[6] = '\0';
            local_a50[7] = '\0';
            local_a48 = 0;
            local_a40 = 0;
            uStack_a38 = 0;
            local_a30 = 0;
            uStack_a28 = 0;
            local_a20 = 0;
            uStack_a18 = 0;
            memset(local_a10,0,0x200);
            gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_a98.tv_sec,&local_a88);
            snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
                     local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
                     local_a88.tm_sec,tStack_a98.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : clientIf:0x%x,conn_id:0x%x,mtu:%d%s",local_a50,
                    "goc App",param4,param5,(uint)uVar1,"\n");
            snprintf(local_a10,0x200,"[%s]: [I][%s  ] : clientIf:0x%x,conn_id:0x%x,mtu:%d",local_a50
                     ,"goc App",param4,param5,(uint)uVar1);
            printf_file_limit_size(local_a10);
          }
        }
        FUN_0012c300(acStack_810,"connect_cmd",0x11);
        memset(local_a10,0,0xfa);
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a48 = local_a48 & 0xffffff0000000000;
        addr_to_str(local_a50,param_2);
        snprintf(local_a10,0xfa,"%d,%d,%s,%d",param4,param5,local_a50,(uint)uVar1);
        FUN_0012cb4c(acStack_810,"param",local_a10);
        FUN_00128824(acStack_810);
      }
      goto LAB_00131048;
    }
  }
  cVar2 = FUN_0011d214(param_1,&__stack_chk_guard,0);
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
    local_a10[0] = '\0';
    local_a10[1] = '\0';
    local_a10[2] = '\0';
    local_a10[3] = '\0';
    local_a10[4] = '\0';
    local_a10[5] = '\0';
    local_a10[6] = '\0';
    local_a10[7] = '\0';
    local_a10[8] = '\0';
    local_a10[9] = '\0';
    local_a10[10] = '\0';
    local_a10[0xb] = '\0';
    local_a10[0xc] = '\0';
    local_a10[0xd] = '\0';
    local_a10[0xe] = '\0';
    local_a10[0xf] = '\0';
    local_a10[0x10] = '\0';
    local_a10[0x11] = '\0';
    local_a10[0x12] = '\0';
    local_a10[0x13] = '\0';
    local_a10[0x14] = '\0';
    local_a10[0x15] = '\0';
    local_a10[0x16] = '\0';
    local_a10[0x17] = '\0';
    local_a10[0x18] = '\0';
    local_a10[0x19] = '\0';
    local_a10[0x1a] = '\0';
    local_a10[0x1b] = '\0';
    local_a10[0x1c] = '\0';
    local_a10[0x1d] = '\0';
    local_a10[0x1e] = '\0';
    local_a10[0x1f] = '\0';
    local_a10[0x20] = '\0';
    local_a10[0x21] = '\0';
    local_a10[0x22] = '\0';
    local_a10[0x23] = '\0';
    local_a10[0x24] = '\0';
    local_a10[0x25] = '\0';
    local_a10[0x26] = '\0';
    local_a10[0x27] = '\0';
    local_a10[0x28] = '\0';
    local_a10[0x29] = '\0';
    local_a10[0x2a] = '\0';
    local_a10[0x2b] = '\0';
    local_a10[0x2c] = '\0';
    local_a10[0x2d] = '\0';
    local_a10[0x2e] = '\0';
    local_a10[0x2f] = '\0';
    local_a10[0x30] = '\0';
    local_a10[0x31] = '\0';
    local_a10[0x32] = '\0';
    local_a10[0x33] = '\0';
    local_a10[0x34] = '\0';
    local_a10[0x35] = '\0';
    local_a10[0x36] = '\0';
    local_a10[0x37] = '\0';
    local_a10[0x38] = '\0';
    local_a10[0x39] = '\0';
    local_a10[0x3a] = '\0';
    local_a10[0x3b] = '\0';
    local_a10[0x3c] = '\0';
    local_a10[0x3d] = '\0';
    local_a10[0x3e] = '\0';
    local_a10[0x3f] = '\0';
    memset(acStack_810,0,0x200);
    gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_a98.tv_sec,&local_a88);
    pcVar4 = (char *)(ulong)(uint)local_a88.tm_mday;
    snprintf(local_a10,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
             local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
             local_a88.tm_sec,tStack_a98.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : %s param is null%s",local_a10,"goc App","\n",pcVar4);
    snprintf(acStack_810,0x200,"[%s]: [E][%s  ] : %s param is null",local_a10,"goc App",pcVar4);
    printf_file_limit_size(acStack_810);
  }
LAB_00131048:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

