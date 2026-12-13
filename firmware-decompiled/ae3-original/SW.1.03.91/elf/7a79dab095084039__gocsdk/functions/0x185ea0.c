// 功能：功能未能确认；可见对 print_hex、gettimeofday 的调用。
// rea decompile_all
// name: gn340_hci_vendor_event_callback
// address: 0x185ea0
// body: available
// range: 0x185ea0-0x186c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x186c6c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gn340_hci_vendor_event_callback(long param_1,ushort param_2)

{
  FILE *param0;
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  timeval tStack_4c0;
  tm local_4b0;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined4 local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if ((param_2 < 8) || (ota_state == 0)) goto LAB_00186038;
  print_hex("ota rec: ",param_1);
  switch(*(undefined1 *)(param_1 + 7)) {
  case 5:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_4c0.tv_sec,&local_4b0);
      snprintf((char *)&local_408,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
               local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s erase %s",(char *)&local_408,"goc App",
              "gn340_hci_vendor_event_callback","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s erase ",(char *)&local_408,"goc App",
               "gn340_hci_vendor_event_callback");
      printf_file_limit_size(acStack_208);
    }
    memset(&local_408,0,0x200);
    if ((ota_type != '\x02') || (ota_state != 4)) {
      iVar2 = FUN_00185178(&local_408,file_seek);
      if (iVar2 != 0) {
        gn340_send_hci_ota_write(erase_address,&local_408,iVar2);
        erase_address = iVar2 + erase_address;
        ota_state = 3;
      }
      break;
    }
    local_450 = 0x51525251;
    local_458 = 0x8e2b332000d02e83;
    local_478 = 0x7e00000010004;
    uStack_470 = 0x20000007ade0;
    local_468 = 0x800002000;
    uStack_460 = 0x51525251709612cc;
    gn340_send_hci_ota_write(0x1000,&local_478,0x2c);
    iVar2 = unlink((char *)&filePath);
joined_r0x001869dc:
    if (iVar2 != 0) {
      cVar1 = FUN_0011c9d4();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
        local_448 = 0;
        uStack_440 = 0;
        local_438 = 0;
        uStack_430 = 0;
        local_428 = 0;
        uStack_420 = 0;
        local_418 = 0;
        uStack_410 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_4c0.tv_sec,&local_4b0);
        snprintf((char *)&local_448,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
                 local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
        param0 = _stderr;
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        fprintf(param0,"[%s]: [E][%s  ] : Delete ota file failed(%s)%s",(char *)&local_448,"goc App"
                ,pcVar4,"\n");
        pcVar4 = strerror(*piVar3);
        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : Delete ota file failed(%s)",(char *)&local_448
                 ,"goc App",pcVar4);
        printf_file_limit_size(acStack_208);
      }
      break;
    }
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) break;
    local_448 = 0;
    uStack_440 = 0;
    local_438 = 0;
    uStack_430 = 0;
    local_428 = 0;
    uStack_420 = 0;
    local_418 = 0;
    uStack_410 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_4c0.tv_sec,&local_4b0);
    snprintf((char *)&local_448,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_4b0.tm_year + 0x76c
             ,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,local_4b0.tm_min,
             local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : Delete ota file suc%s",(char *)&local_448,"goc App","\n");
    pcVar4 = "[%s]: [I][%s  ] : Delete ota file suc";
    goto LAB_00186288;
  case 6:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_4c0.tv_sec,&local_4b0);
      snprintf((char *)&local_408,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
               local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : OTA_EVENT_WRITE_DATA : file_seek:%d%s",(char *)&local_408,
              "goc App",file_seek,"\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : OTA_EVENT_WRITE_DATA : file_seek:%d",
               (char *)&local_408,"goc App",file_seek);
      printf_file_limit_size(acStack_208);
    }
    memset(&local_408,0,0x200);
    iVar2 = FUN_00185178(&local_408,file_seek);
    if (iVar2 != 0) {
      gn340_send_hci_ota_write(erase_address,&local_408,iVar2);
      erase_address = iVar2 + erase_address;
      break;
    }
    if (ota_type == '\x01') {
      gn340_sned_hci_ota_crc_reboot(reboot_address,file_size,ota_crc32,fw_verison + 1);
      ota_state = 4;
      CsrSchedTimerSetex(15000000,&LAB_00185038,0,0);
      iVar2 = unlink((char *)&filePath);
      goto joined_r0x001869dc;
    }
    if (ota_type != '\x02') break;
    if (ota_state == 3) {
      ota_state = 4;
      gn340_send_hci_ota_erase(0x1000);
      break;
    }
    if (((ota_state != 4) || (cVar1 = FUN_0011c9d4(), cVar1 == '\0')) ||
       (iVar2 = get_log_level(), iVar2 < 2)) break;
    local_448 = 0;
    uStack_440 = 0;
    local_438 = 0;
    uStack_430 = 0;
    local_428 = 0;
    uStack_420 = 0;
    local_418 = 0;
    uStack_410 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_4c0.tv_sec,&local_4b0);
    snprintf((char *)&local_448,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_4b0.tm_year + 0x76c
             ,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,local_4b0.tm_min,
             local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : ota update complete!!!%s",(char *)&local_448,"goc App","\n");
    pcVar4 = "[%s]: [I][%s  ] : ota update complete!!!";
LAB_00186288:
    snprintf(acStack_208,0x200,pcVar4,&local_448,"goc App");
    printf_file_limit_size(acStack_208);
    break;
  case 7:
    if (ota_type == '\x01') {
      erase_address =
           (uint)*(byte *)(param_1 + 9) << 8 | (uint)*(byte *)(param_1 + 10) << 0x10 |
           (uint)*(byte *)(param_1 + 8) | (uint)*(byte *)(param_1 + 0xb) << 0x18;
    }
    reboot_address = erase_address;
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_4c0.tv_sec,&local_4b0);
      snprintf((char *)&local_408,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
               local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s erase address :0x%04X%s",(char *)&local_408,"goc App",
              "gn340_hci_vendor_event_callback",erase_address,"\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s erase address :0x%04X",(char *)&local_408,
               "goc App","gn340_hci_vendor_event_callback",erase_address);
      printf_file_limit_size(acStack_208);
    }
    gn340_send_hci_ota_erase(erase_address,erase_size);
    ota_state = 2;
    break;
  case 8:
    fw_verison = (uint)*(byte *)(param_1 + 9) << 8 | (uint)*(byte *)(param_1 + 10) << 0x10 |
                 (uint)*(byte *)(param_1 + 8) | (uint)*(byte *)(param_1 + 0xb) << 0x18;
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
      gn340_send_hci_ota_get_address();
    }
    else {
      local_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_4c0.tv_sec,&local_4b0);
      snprintf((char *)&local_408,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
               local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s fw version:0x%04X%s",(char *)&local_408,"goc App",
              "gn340_hci_vendor_event_callback",fw_verison,"\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s fw version:0x%04X",(char *)&local_408,
               "goc App","gn340_hci_vendor_event_callback",fw_verison);
      printf_file_limit_size(acStack_208);
      gn340_send_hci_ota_get_address();
    }
    break;
  case 9:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_4c0.tv_sec,&local_4b0);
      snprintf((char *)&local_408,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
               local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : ota update complete%s",(char *)&local_408,"goc App","\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : ota update complete",(char *)&local_408,
               "goc App");
      printf_file_limit_size(acStack_208);
    }
    ota_state = 5;
    break;
  default:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_3e8 = 0;
      uStack_3e0 = 0;
      local_3d8 = 0;
      uStack_3d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_4c0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_4c0.tv_sec,&local_4b0);
      snprintf((char *)&local_408,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_4b0.tm_year + 0x76c,local_4b0.tm_mon + 1,local_4b0.tm_mday,local_4b0.tm_hour,
               local_4b0.tm_min,local_4b0.tm_sec,tStack_4c0.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : unknow event : 0x%02X%s",(char *)&local_408,"goc App",
              (uint)*(byte *)(param_1 + 7),"\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : unknow event : 0x%02X",(char *)&local_408,
               "goc App",(uint)*(byte *)(param_1 + 7));
      printf_file_limit_size(acStack_208);
    }
  }
LAB_00186038:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

