// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00138c54
// address: 0x138c54
// body: available
// range: 0x138c54-0x139613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139610 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00138c54(undefined8 *param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  undefined8 *puVar6;
  char *pcVar7;
  timeval tStack_af8;
  tm local_ae8;
  undefined8 local_ab0;
  undefined8 uStack_aa8;
  undefined4 local_aa0;
  char local_a98 [136];
  char local_a10 [512];
  char acStack_810 [97];
  undefined2 local_7af;
  undefined1 local_7ad;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
    gettimeofday(&tStack_af8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_af8.tv_sec,&local_ae8);
    snprintf(local_a10,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_ae8.tm_year + 0x76c,
             local_ae8.tm_mon + 1,local_ae8.tm_mday,local_ae8.tm_hour,local_ae8.tm_min,
             local_ae8.tm_sec,tStack_af8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : send_hf_connected,name:%s%s",local_a10,"goc App",param_2,"\n"
           );
    snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : send_hf_connected,name:%s",local_a10,"goc App",
             param_2);
    printf_file_limit_size(acStack_810);
  }
  FUN_0016237c();
  local_a98[0x80] = 0;
  pcVar7 = local_a98 + 0x40;
  local_a98[0x40] = '\0';
  local_a98[0x41] = '\0';
  local_a98[0x42] = '\0';
  local_a98[0x43] = '\0';
  local_a98[0x44] = '\0';
  local_a98[0x45] = '\0';
  local_a98[0x46] = '\0';
  local_a98[0x47] = '\0';
  local_a98[0x48] = '\0';
  local_a98[0x49] = '\0';
  local_a98[0x4a] = '\0';
  local_a98[0x4b] = '\0';
  local_a98[0x4c] = '\0';
  local_a98[0x4d] = '\0';
  local_a98[0x4e] = '\0';
  local_a98[0x4f] = '\0';
  local_a98[0x50] = '\0';
  local_a98[0x51] = '\0';
  local_a98[0x52] = '\0';
  local_a98[0x53] = '\0';
  local_a98[0x54] = '\0';
  local_a98[0x55] = '\0';
  local_a98[0x56] = '\0';
  local_a98[0x57] = '\0';
  local_a98[0x58] = '\0';
  local_a98[0x59] = '\0';
  local_a98[0x5a] = '\0';
  local_a98[0x5b] = '\0';
  local_a98[0x5c] = '\0';
  local_a98[0x5d] = '\0';
  local_a98[0x5e] = '\0';
  local_a98[0x5f] = '\0';
  local_a98[0x60] = '\0';
  local_a98[0x61] = '\0';
  local_a98[0x62] = '\0';
  local_a98[99] = '\0';
  local_a98[100] = '\0';
  local_a98[0x65] = '\0';
  local_a98[0x66] = '\0';
  local_a98[0x67] = '\0';
  local_a98[0x68] = '\0';
  local_a98[0x69] = '\0';
  local_a98[0x6a] = '\0';
  local_a98[0x6b] = '\0';
  local_a98[0x6c] = '\0';
  local_a98[0x6d] = '\0';
  local_a98[0x6e] = '\0';
  local_a98[0x6f] = '\0';
  local_a98[0x70] = '\0';
  local_a98[0x71] = '\0';
  local_a98[0x72] = '\0';
  local_a98[0x73] = '\0';
  local_a98[0x74] = '\0';
  local_a98[0x75] = '\0';
  local_a98[0x76] = '\0';
  local_a98[0x77] = '\0';
  local_a98[0x78] = '\0';
  local_a98[0x79] = '\0';
  local_a98[0x7a] = '\0';
  local_a98[0x7b] = '\0';
  local_a98[0x7c] = '\0';
  local_a98[0x7d] = '\0';
  local_a98[0x7e] = '\0';
  local_a98[0x7f] = '\0';
  read_pair_list(send_pair_list);
  FUN_0012c68c();
  connectingBtState = *param_1;
  is_out_of_rang = 0;
  is_ble_connect = 0;
  DAT_0029c080 = 3;
  cVar1 = read_device_info_by_addr(param_1,pcVar7,0x40);
  if (cVar1 != '\0') {
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
      gettimeofday(&tStack_af8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_af8.tv_sec,&local_ae8);
      snprintf(local_a10,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_ae8.tm_year + 0x76c,
               local_ae8.tm_mon + 1,local_ae8.tm_mday,local_ae8.tm_hour,local_ae8.tm_min,
               local_ae8.tm_sec,tStack_af8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : factoryName:%s %s %s%s",local_a10,"goc App",pcVar7,
              "Aug  6 2026","16:50:47","\n");
      snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : factoryName:%s %s %s",local_a10,"goc App",pcVar7
               ,"Aug  6 2026","16:50:47");
      printf_file_limit_size(acStack_810);
    }
    pcVar4 = strstr(pcVar7,"IAP2");
    if ((pcVar4 != (char *)0x0) || (pcVar7 = strstr(pcVar7,"AppleInc"), pcVar7 != (char *)0x0)) {
      pvVar5 = memcpy(acStack_810,
                      "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
                      ,0x61);
      local_7ad = 0;
      local_7af = 0;
      FUN_00131624(param_1,pvVar5);
    }
  }
  FUN_0012dea4(param_1);
  local_aa0 = 0;
  local_ab0 = 0;
  uStack_aa8 = 0;
  addr_to_str(&local_ab0,param_1);
  FUN_001340f4(0,param_2,&local_ab0);
  pcVar7 = DAT_0029c150;
  if ((DAT_0029c150 != (char *)0x0) && (*DAT_0029c150 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,pcVar7);
    FUN_0012cc04(param_1);
    FUN_0012cb4c(acStack_810,&DAT_00207538,&local_ab0);
    FUN_00128824(acStack_810);
    FUN_0013811c(param_1);
    FUN_001352bc(&local_ab0);
    FUN_0013502c(param_1,param_2);
    gap_set_link_policy(0,0);
    DAT_0025c098 = 0;
    FUN_001351d8(param_1);
    iVar3 = FUN_001219a4();
    if (((iVar3 == 0x800e) || (iVar3 = FUN_001219a4(), iVar3 == 0x8007)) && (DAT_0025c018 == '\0'))
    {
      gap_set_link_policy(0,0);
    }
    iVar3 = a2dp_get_stream_support();
    if (iVar3 == 0) {
      uVar2 = hfp_get_connection(param_1);
      CsrSchedTimerSetex(1000000,FUN_0012a354,uVar2,0);
    }
    iVar3 = a2dp_get_stream_support();
    if (iVar3 == 0) {
      cVar1 = FUN_0011d214();
      if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        local_a98[0] = '\0';
        local_a98[1] = '\0';
        local_a98[2] = '\0';
        local_a98[3] = '\0';
        local_a98[4] = '\0';
        local_a98[5] = '\0';
        local_a98[6] = '\0';
        local_a98[7] = '\0';
        local_a98[8] = '\0';
        local_a98[9] = '\0';
        local_a98[10] = '\0';
        local_a98[0xb] = '\0';
        local_a98[0xc] = '\0';
        local_a98[0xd] = '\0';
        local_a98[0xe] = '\0';
        local_a98[0xf] = '\0';
        local_a98[0x10] = '\0';
        local_a98[0x11] = '\0';
        local_a98[0x12] = '\0';
        local_a98[0x13] = '\0';
        local_a98[0x14] = '\0';
        local_a98[0x15] = '\0';
        local_a98[0x16] = '\0';
        local_a98[0x17] = '\0';
        local_a98[0x18] = '\0';
        local_a98[0x19] = '\0';
        local_a98[0x1a] = '\0';
        local_a98[0x1b] = '\0';
        local_a98[0x1c] = '\0';
        local_a98[0x1d] = '\0';
        local_a98[0x1e] = '\0';
        local_a98[0x1f] = '\0';
        local_a98[0x20] = '\0';
        local_a98[0x21] = '\0';
        local_a98[0x22] = '\0';
        local_a98[0x23] = '\0';
        local_a98[0x24] = '\0';
        local_a98[0x25] = '\0';
        local_a98[0x26] = '\0';
        local_a98[0x27] = '\0';
        local_a98[0x28] = '\0';
        local_a98[0x29] = '\0';
        local_a98[0x2a] = '\0';
        local_a98[0x2b] = '\0';
        local_a98[0x2c] = '\0';
        local_a98[0x2d] = '\0';
        local_a98[0x2e] = '\0';
        local_a98[0x2f] = '\0';
        local_a98[0x30] = '\0';
        local_a98[0x31] = '\0';
        local_a98[0x32] = '\0';
        local_a98[0x33] = '\0';
        local_a98[0x34] = '\0';
        local_a98[0x35] = '\0';
        local_a98[0x36] = '\0';
        local_a98[0x37] = '\0';
        local_a98[0x38] = '\0';
        local_a98[0x39] = '\0';
        local_a98[0x3a] = '\0';
        local_a98[0x3b] = '\0';
        local_a98[0x3c] = '\0';
        local_a98[0x3d] = '\0';
        local_a98[0x3e] = '\0';
        local_a98[0x3f] = '\0';
        memset(local_a10,0,0x200);
        gettimeofday(&tStack_af8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_af8.tv_sec,&local_ae8);
        snprintf(local_a98,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_ae8.tm_year + 0x76c,
                 local_ae8.tm_mon + 1,local_ae8.tm_mday,local_ae8.tm_hour,local_ae8.tm_min,
                 local_ae8.tm_sec,tStack_af8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : not support a2dp,delay connect avrcp%s",local_a98,
                "goc App","\n");
        snprintf(local_a10,0x200,"[%s]: [I][%s  ] : not support a2dp,delay connect avrcp",local_a98,
                 "goc App");
        printf_file_limit_size(local_a10);
      }
      puVar6 = (undefined8 *)CsrPmemAlloc(8);
      iVar3 = DAT_0026d7cc;
      *puVar6 = *param_1;
      if (iVar3 != 0) {
        CsrSchedTimerCancel(iVar3,0,0);
        DAT_0026d7cc = 0;
      }
      DAT_0026d7cc = CsrSchedTimerSetex(3000000,delay_connect_avrcp,0,puVar6);
    }
    else {
      cVar1 = FUN_0011d214();
      if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        local_a98[0] = '\0';
        local_a98[1] = '\0';
        local_a98[2] = '\0';
        local_a98[3] = '\0';
        local_a98[4] = '\0';
        local_a98[5] = '\0';
        local_a98[6] = '\0';
        local_a98[7] = '\0';
        local_a98[8] = '\0';
        local_a98[9] = '\0';
        local_a98[10] = '\0';
        local_a98[0xb] = '\0';
        local_a98[0xc] = '\0';
        local_a98[0xd] = '\0';
        local_a98[0xe] = '\0';
        local_a98[0xf] = '\0';
        local_a98[0x10] = '\0';
        local_a98[0x11] = '\0';
        local_a98[0x12] = '\0';
        local_a98[0x13] = '\0';
        local_a98[0x14] = '\0';
        local_a98[0x15] = '\0';
        local_a98[0x16] = '\0';
        local_a98[0x17] = '\0';
        local_a98[0x18] = '\0';
        local_a98[0x19] = '\0';
        local_a98[0x1a] = '\0';
        local_a98[0x1b] = '\0';
        local_a98[0x1c] = '\0';
        local_a98[0x1d] = '\0';
        local_a98[0x1e] = '\0';
        local_a98[0x1f] = '\0';
        local_a98[0x20] = '\0';
        local_a98[0x21] = '\0';
        local_a98[0x22] = '\0';
        local_a98[0x23] = '\0';
        local_a98[0x24] = '\0';
        local_a98[0x25] = '\0';
        local_a98[0x26] = '\0';
        local_a98[0x27] = '\0';
        local_a98[0x28] = '\0';
        local_a98[0x29] = '\0';
        local_a98[0x2a] = '\0';
        local_a98[0x2b] = '\0';
        local_a98[0x2c] = '\0';
        local_a98[0x2d] = '\0';
        local_a98[0x2e] = '\0';
        local_a98[0x2f] = '\0';
        local_a98[0x30] = '\0';
        local_a98[0x31] = '\0';
        local_a98[0x32] = '\0';
        local_a98[0x33] = '\0';
        local_a98[0x34] = '\0';
        local_a98[0x35] = '\0';
        local_a98[0x36] = '\0';
        local_a98[0x37] = '\0';
        local_a98[0x38] = '\0';
        local_a98[0x39] = '\0';
        local_a98[0x3a] = '\0';
        local_a98[0x3b] = '\0';
        local_a98[0x3c] = '\0';
        local_a98[0x3d] = '\0';
        local_a98[0x3e] = '\0';
        local_a98[0x3f] = '\0';
        memset(local_a10,0,0x200);
        gettimeofday(&tStack_af8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_af8.tv_sec,&local_ae8);
        snprintf(local_a98,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_ae8.tm_year + 0x76c,
                 local_ae8.tm_mon + 1,local_ae8.tm_mday,local_ae8.tm_hour,local_ae8.tm_min,
                 local_ae8.tm_sec,tStack_af8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : %s is_last_connect_by_ap:%d, byInd:%d%s",local_a98,
                "goc App","send_hf_connected",(uint)is_last_connect_by_ap,(uint)is_hf_conn_by_ind,
                "\n");
        snprintf(local_a10,0x200,"[%s]: [I][%s  ] : %s is_last_connect_by_ap:%d, byInd:%d",local_a98
                 ,"goc App","send_hf_connected",(uint)is_last_connect_by_ap,(uint)is_hf_conn_by_ind)
        ;
        printf_file_limit_size(local_a10);
      }
      if (is_hf_conn_by_ind == 0) {
        if (((is_last_connect_by_ap == 1) || (is_auto_connect != '\0')) &&
           (cVar1 = a2dp_get_connection(param_1), cVar1 == -1)) {
          a2dp_connect(param_1);
        }
      }
      else {
        cVar1 = FUN_0011d214();
        if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          local_a98[0] = '\0';
          local_a98[1] = '\0';
          local_a98[2] = '\0';
          local_a98[3] = '\0';
          local_a98[4] = '\0';
          local_a98[5] = '\0';
          local_a98[6] = '\0';
          local_a98[7] = '\0';
          local_a98[8] = '\0';
          local_a98[9] = '\0';
          local_a98[10] = '\0';
          local_a98[0xb] = '\0';
          local_a98[0xc] = '\0';
          local_a98[0xd] = '\0';
          local_a98[0xe] = '\0';
          local_a98[0xf] = '\0';
          local_a98[0x10] = '\0';
          local_a98[0x11] = '\0';
          local_a98[0x12] = '\0';
          local_a98[0x13] = '\0';
          local_a98[0x14] = '\0';
          local_a98[0x15] = '\0';
          local_a98[0x16] = '\0';
          local_a98[0x17] = '\0';
          local_a98[0x18] = '\0';
          local_a98[0x19] = '\0';
          local_a98[0x1a] = '\0';
          local_a98[0x1b] = '\0';
          local_a98[0x1c] = '\0';
          local_a98[0x1d] = '\0';
          local_a98[0x1e] = '\0';
          local_a98[0x1f] = '\0';
          local_a98[0x20] = '\0';
          local_a98[0x21] = '\0';
          local_a98[0x22] = '\0';
          local_a98[0x23] = '\0';
          local_a98[0x24] = '\0';
          local_a98[0x25] = '\0';
          local_a98[0x26] = '\0';
          local_a98[0x27] = '\0';
          local_a98[0x28] = '\0';
          local_a98[0x29] = '\0';
          local_a98[0x2a] = '\0';
          local_a98[0x2b] = '\0';
          local_a98[0x2c] = '\0';
          local_a98[0x2d] = '\0';
          local_a98[0x2e] = '\0';
          local_a98[0x2f] = '\0';
          local_a98[0x30] = '\0';
          local_a98[0x31] = '\0';
          local_a98[0x32] = '\0';
          local_a98[0x33] = '\0';
          local_a98[0x34] = '\0';
          local_a98[0x35] = '\0';
          local_a98[0x36] = '\0';
          local_a98[0x37] = '\0';
          local_a98[0x38] = '\0';
          local_a98[0x39] = '\0';
          local_a98[0x3a] = '\0';
          local_a98[0x3b] = '\0';
          local_a98[0x3c] = '\0';
          local_a98[0x3d] = '\0';
          local_a98[0x3e] = '\0';
          local_a98[0x3f] = '\0';
          memset(local_a10,0,0x200);
          gettimeofday(&tStack_af8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_af8.tv_sec,&local_ae8);
          snprintf(local_a98,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_ae8.tm_year + 0x76c,
                   local_ae8.tm_mon + 1,local_ae8.tm_mday,local_ae8.tm_hour,local_ae8.tm_min,
                   local_ae8.tm_sec,tStack_af8.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : hf connected by remote%s",local_a98,"goc App","\n");
          snprintf(local_a10,0x200,"[%s]: [I][%s  ] : hf connected by remote",local_a98,"goc App");
          printf_file_limit_size(local_a10);
        }
        is_hf_conn_by_ind = 0;
        puVar6 = (undefined8 *)CsrPmemAlloc(8);
        *puVar6 = *param_1;
        DAT_0026d7d8 = 0;
        DAT_0026d7d4 = CsrSchedTimerSetex(5000000,delay_reconnect_a2dp_handler,0,puVar6);
      }
      is_auto_connect = '\0';
      is_last_connect_by_ap = 0;
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

