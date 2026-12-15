// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0014ee0c
// address: 0x14ee0c
// body: available
// range: 0x14ee0c-0x14f643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14f640 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014ee0c(byte param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  timeval tStack_2a0;
  tm local_290;
  undefined8 local_258;
  undefined8 uStack_250;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar2 = FUN_0011c9d4(&__stack_chk_guard,0);
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    pcVar1 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2a0.tv_sec,&local_290);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
             local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
             local_290.tm_sec,tStack_2a0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : send_init_succeed:%d,%d%s",local_248,"goc App",(uint)param_1,
            (uint)g_bBtInitFlag,"\n");
    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : send_init_succeed:%d,%d",local_248,"goc App",
             (uint)param_1,(uint)g_bBtInitFlag);
    printf_file_limit_size(pcVar1);
  }
  get_log_level();
  FUN_0012bd9c();
  if (bt_closed < param_1) {
    if (g_bBtInitFlag == 0) {
      g_bBtInitFlag = 1;
      register_app_le_callback(&PTR_LAB_00256650);
      write_reset_status(0);
      if (wait_reg_uuid == '\0') {
        if (goodocom_shm != 0) {
          if (*(char *)(goodocom_shm + 1) == '\0') {
            if (*(char *)(goodocom_shm + 0x108) != '\0') {
              ancs_init();
            }
          }
          else {
            local_258 = 0;
            uStack_250 = 0;
            if (*(char *)(goodocom_shm + 1) != '\0') {
              pcVar1 = local_248 + 0x40;
              do {
                pcVar6 = (char *)(goodocom_shm + 1);
                pcVar4 = strrchr(pcVar6,0x2c);
                if (pcVar4 == (char *)0x0) {
                  pcVar4 = pcVar6;
                }
                else {
                  pcVar6 = pcVar4 + 1;
                }
                sVar5 = strlen(pcVar6);
                if (sVar5 == 0x20) {
                  cVar2 = FUN_0011c9d4();
                  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
                    local_248[0] = '\0';
                    local_248[1] = '\0';
                    local_248[2] = '\0';
                    local_248[3] = '\0';
                    local_248[4] = '\0';
                    local_248[5] = '\0';
                    local_248[6] = '\0';
                    local_248[7] = '\0';
                    local_248[8] = '\0';
                    local_248[9] = '\0';
                    local_248[10] = '\0';
                    local_248[0xb] = '\0';
                    local_248[0xc] = '\0';
                    local_248[0xd] = '\0';
                    local_248[0xe] = '\0';
                    local_248[0xf] = '\0';
                    local_248[0x10] = '\0';
                    local_248[0x11] = '\0';
                    local_248[0x12] = '\0';
                    local_248[0x13] = '\0';
                    local_248[0x14] = '\0';
                    local_248[0x15] = '\0';
                    local_248[0x16] = '\0';
                    local_248[0x17] = '\0';
                    local_248[0x18] = '\0';
                    local_248[0x19] = '\0';
                    local_248[0x1a] = '\0';
                    local_248[0x1b] = '\0';
                    local_248[0x1c] = '\0';
                    local_248[0x1d] = '\0';
                    local_248[0x1e] = '\0';
                    local_248[0x1f] = '\0';
                    local_248[0x20] = '\0';
                    local_248[0x21] = '\0';
                    local_248[0x22] = '\0';
                    local_248[0x23] = '\0';
                    local_248[0x24] = '\0';
                    local_248[0x25] = '\0';
                    local_248[0x26] = '\0';
                    local_248[0x27] = '\0';
                    local_248[0x28] = '\0';
                    local_248[0x29] = '\0';
                    local_248[0x2a] = '\0';
                    local_248[0x2b] = '\0';
                    local_248[0x2c] = '\0';
                    local_248[0x2d] = '\0';
                    local_248[0x2e] = '\0';
                    local_248[0x2f] = '\0';
                    local_248[0x30] = '\0';
                    local_248[0x31] = '\0';
                    local_248[0x32] = '\0';
                    local_248[0x33] = '\0';
                    local_248[0x34] = '\0';
                    local_248[0x35] = '\0';
                    local_248[0x36] = '\0';
                    local_248[0x37] = '\0';
                    local_248[0x38] = '\0';
                    local_248[0x39] = '\0';
                    local_248[0x3a] = '\0';
                    local_248[0x3b] = '\0';
                    local_248[0x3c] = '\0';
                    local_248[0x3d] = '\0';
                    local_248[0x3e] = '\0';
                    local_248[0x3f] = '\0';
                    memset(pcVar1,0,0x200);
                    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_2a0.tv_sec,&local_290);
                    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_290.tm_year + 0x76c,local_290.tm_mon + 1,local_290.tm_mday,
                             local_290.tm_hour,local_290.tm_min,local_290.tm_sec,
                             tStack_2a0.tv_usec / 1000);
                    fprintf(_stdout,"[%s]: [I][%s  ] : reg uuid:%s%s",local_248,"goc App",pcVar6,
                            "\n");
                    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : reg uuid:%s",local_248,"goc App",pcVar6
                            );
                    printf_file_limit_size(pcVar1);
                  }
                  str_to_uuid_full(&local_258,pcVar6);
                  spp_activate(&local_258);
                }
                else {
                  cVar2 = FUN_0011c9d4();
                  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
                    local_248[0] = '\0';
                    local_248[1] = '\0';
                    local_248[2] = '\0';
                    local_248[3] = '\0';
                    local_248[4] = '\0';
                    local_248[5] = '\0';
                    local_248[6] = '\0';
                    local_248[7] = '\0';
                    local_248[8] = '\0';
                    local_248[9] = '\0';
                    local_248[10] = '\0';
                    local_248[0xb] = '\0';
                    local_248[0xc] = '\0';
                    local_248[0xd] = '\0';
                    local_248[0xe] = '\0';
                    local_248[0xf] = '\0';
                    local_248[0x10] = '\0';
                    local_248[0x11] = '\0';
                    local_248[0x12] = '\0';
                    local_248[0x13] = '\0';
                    local_248[0x14] = '\0';
                    local_248[0x15] = '\0';
                    local_248[0x16] = '\0';
                    local_248[0x17] = '\0';
                    local_248[0x18] = '\0';
                    local_248[0x19] = '\0';
                    local_248[0x1a] = '\0';
                    local_248[0x1b] = '\0';
                    local_248[0x1c] = '\0';
                    local_248[0x1d] = '\0';
                    local_248[0x1e] = '\0';
                    local_248[0x1f] = '\0';
                    local_248[0x20] = '\0';
                    local_248[0x21] = '\0';
                    local_248[0x22] = '\0';
                    local_248[0x23] = '\0';
                    local_248[0x24] = '\0';
                    local_248[0x25] = '\0';
                    local_248[0x26] = '\0';
                    local_248[0x27] = '\0';
                    local_248[0x28] = '\0';
                    local_248[0x29] = '\0';
                    local_248[0x2a] = '\0';
                    local_248[0x2b] = '\0';
                    local_248[0x2c] = '\0';
                    local_248[0x2d] = '\0';
                    local_248[0x2e] = '\0';
                    local_248[0x2f] = '\0';
                    local_248[0x30] = '\0';
                    local_248[0x31] = '\0';
                    local_248[0x32] = '\0';
                    local_248[0x33] = '\0';
                    local_248[0x34] = '\0';
                    local_248[0x35] = '\0';
                    local_248[0x36] = '\0';
                    local_248[0x37] = '\0';
                    local_248[0x38] = '\0';
                    local_248[0x39] = '\0';
                    local_248[0x3a] = '\0';
                    local_248[0x3b] = '\0';
                    local_248[0x3c] = '\0';
                    local_248[0x3d] = '\0';
                    local_248[0x3e] = '\0';
                    local_248[0x3f] = '\0';
                    memset(pcVar1,0,0x200);
                    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_2a0.tv_sec,&local_290);
                    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_290.tm_year + 0x76c,local_290.tm_mon + 1,local_290.tm_mday,
                             local_290.tm_hour,local_290.tm_min,local_290.tm_sec,
                             tStack_2a0.tv_usec / 1000);
                    fprintf(_stderr,"[%s]: [E][%s  ] : bad uuid:%s%s",local_248,"goc App",pcVar6,
                            "\n");
                    snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : bad uuid:%s",local_248,"goc App",pcVar6
                            );
                    printf_file_limit_size(pcVar1);
                  }
                }
                *pcVar4 = '\0';
              } while ((goodocom_shm != 0) && (*(char *)(goodocom_shm + 1) != '\0'));
            }
          }
        }
      }
      else {
        pcVar1 = local_248 + 0x40;
        local_258 = 0;
        uStack_250 = 0;
        do {
          pcVar6 = &wait_reg_uuid;
          pcVar4 = strrchr(&wait_reg_uuid,0x2c);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = pcVar6;
          }
          else {
            pcVar6 = pcVar4 + 1;
          }
          sVar5 = strlen(pcVar6);
          if (sVar5 == 0x20) {
            cVar2 = FUN_0011c9d4();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              local_248[0] = '\0';
              local_248[1] = '\0';
              local_248[2] = '\0';
              local_248[3] = '\0';
              local_248[4] = '\0';
              local_248[5] = '\0';
              local_248[6] = '\0';
              local_248[7] = '\0';
              local_248[8] = '\0';
              local_248[9] = '\0';
              local_248[10] = '\0';
              local_248[0xb] = '\0';
              local_248[0xc] = '\0';
              local_248[0xd] = '\0';
              local_248[0xe] = '\0';
              local_248[0xf] = '\0';
              local_248[0x10] = '\0';
              local_248[0x11] = '\0';
              local_248[0x12] = '\0';
              local_248[0x13] = '\0';
              local_248[0x14] = '\0';
              local_248[0x15] = '\0';
              local_248[0x16] = '\0';
              local_248[0x17] = '\0';
              local_248[0x18] = '\0';
              local_248[0x19] = '\0';
              local_248[0x1a] = '\0';
              local_248[0x1b] = '\0';
              local_248[0x1c] = '\0';
              local_248[0x1d] = '\0';
              local_248[0x1e] = '\0';
              local_248[0x1f] = '\0';
              local_248[0x20] = '\0';
              local_248[0x21] = '\0';
              local_248[0x22] = '\0';
              local_248[0x23] = '\0';
              local_248[0x24] = '\0';
              local_248[0x25] = '\0';
              local_248[0x26] = '\0';
              local_248[0x27] = '\0';
              local_248[0x28] = '\0';
              local_248[0x29] = '\0';
              local_248[0x2a] = '\0';
              local_248[0x2b] = '\0';
              local_248[0x2c] = '\0';
              local_248[0x2d] = '\0';
              local_248[0x2e] = '\0';
              local_248[0x2f] = '\0';
              local_248[0x30] = '\0';
              local_248[0x31] = '\0';
              local_248[0x32] = '\0';
              local_248[0x33] = '\0';
              local_248[0x34] = '\0';
              local_248[0x35] = '\0';
              local_248[0x36] = '\0';
              local_248[0x37] = '\0';
              local_248[0x38] = '\0';
              local_248[0x39] = '\0';
              local_248[0x3a] = '\0';
              local_248[0x3b] = '\0';
              local_248[0x3c] = '\0';
              local_248[0x3d] = '\0';
              local_248[0x3e] = '\0';
              local_248[0x3f] = '\0';
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_290);
              snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_290.tm_year + 0x76c,local_290.tm_mon + 1,local_290.tm_mday,
                       local_290.tm_hour,local_290.tm_min,local_290.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : reg uuid:%s%s",local_248,"goc App",pcVar6,"\n");
              snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : reg uuid:%s",local_248,"goc App",pcVar6);
              printf_file_limit_size(pcVar1);
            }
            str_to_uuid_full(&local_258,pcVar6);
            spp_activate(&local_258);
          }
          else {
            cVar2 = FUN_0011c9d4();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
              local_248[0] = '\0';
              local_248[1] = '\0';
              local_248[2] = '\0';
              local_248[3] = '\0';
              local_248[4] = '\0';
              local_248[5] = '\0';
              local_248[6] = '\0';
              local_248[7] = '\0';
              local_248[8] = '\0';
              local_248[9] = '\0';
              local_248[10] = '\0';
              local_248[0xb] = '\0';
              local_248[0xc] = '\0';
              local_248[0xd] = '\0';
              local_248[0xe] = '\0';
              local_248[0xf] = '\0';
              local_248[0x10] = '\0';
              local_248[0x11] = '\0';
              local_248[0x12] = '\0';
              local_248[0x13] = '\0';
              local_248[0x14] = '\0';
              local_248[0x15] = '\0';
              local_248[0x16] = '\0';
              local_248[0x17] = '\0';
              local_248[0x18] = '\0';
              local_248[0x19] = '\0';
              local_248[0x1a] = '\0';
              local_248[0x1b] = '\0';
              local_248[0x1c] = '\0';
              local_248[0x1d] = '\0';
              local_248[0x1e] = '\0';
              local_248[0x1f] = '\0';
              local_248[0x20] = '\0';
              local_248[0x21] = '\0';
              local_248[0x22] = '\0';
              local_248[0x23] = '\0';
              local_248[0x24] = '\0';
              local_248[0x25] = '\0';
              local_248[0x26] = '\0';
              local_248[0x27] = '\0';
              local_248[0x28] = '\0';
              local_248[0x29] = '\0';
              local_248[0x2a] = '\0';
              local_248[0x2b] = '\0';
              local_248[0x2c] = '\0';
              local_248[0x2d] = '\0';
              local_248[0x2e] = '\0';
              local_248[0x2f] = '\0';
              local_248[0x30] = '\0';
              local_248[0x31] = '\0';
              local_248[0x32] = '\0';
              local_248[0x33] = '\0';
              local_248[0x34] = '\0';
              local_248[0x35] = '\0';
              local_248[0x36] = '\0';
              local_248[0x37] = '\0';
              local_248[0x38] = '\0';
              local_248[0x39] = '\0';
              local_248[0x3a] = '\0';
              local_248[0x3b] = '\0';
              local_248[0x3c] = '\0';
              local_248[0x3d] = '\0';
              local_248[0x3e] = '\0';
              local_248[0x3f] = '\0';
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_290);
              snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_290.tm_year + 0x76c,local_290.tm_mon + 1,local_290.tm_mday,
                       local_290.tm_hour,local_290.tm_min,local_290.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stderr,"[%s]: [E][%s  ] : bad uuid:%s%s",local_248,"goc App",pcVar6,"\n");
              snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : bad uuid:%s",local_248,"goc App",pcVar6);
              printf_file_limit_size(pcVar1);
            }
          }
          *pcVar4 = '\0';
        } while (wait_reg_uuid != '\0');
      }
      FUN_0012a650();
      a2dp_get_stream_support();
      FUN_0014ec20();
      hfp_regiter_cgmx(send_cgmi,send_cgmm);
      FUN_0012a9a4();
      FUN_00134ad8();
      FUN_00134d58();
      FUN_00135a14();
      FUN_001358e8();
      FUN_00133750();
      FUN_00122840();
      FUN_0013c894();
      FUN_00135adc();
      FUN_0012c0bc();
      FUN_0013a4e4(0);
      FUN_00137b10(0);
      FUN_0013b808("");
      default_setting_get_leAdvPower();
      FUN_0012c194();
      FUN_00135494(1);
      read_pair_list(send_pair_list);
      FUN_0012bfbc();
      hfp_connect_device = 0;
      DAT_002763a0 = 0;
      DAT_002763a8 = 0;
      DAT_002763b0 = 0;
      DAT_002763b8 = 0;
      a2dp_connect_device = 0;
      DAT_00276378 = 0;
      DAT_00276380 = 0;
      DAT_00276388 = 0;
      DAT_00276390 = 0;
    }
  }
  FUN_001856ec();
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

