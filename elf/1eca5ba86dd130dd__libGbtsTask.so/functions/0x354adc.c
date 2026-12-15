// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtAppTransportInit
// address: 0x354adc
// body: available
// range: 0x354adc-0x3556eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x354b24 to 0x243a50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long CsrBtAppTransportInit(void)

{
  FILE *pFVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  undefined1 local_289;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  switch(transportType) {
  case 1:
  case 6:
    local_289 = 0xc0;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pFVar1 = _stderr;
      iVar4 = ap_get_baudrate();
      iVar4 = fprintf(pFVar1,
                      "[%s]: [E][%s] : BCSP: Using COM port: %s and baud rate: %d,romBaud:%d\n%s",
                      (char *)&local_240,"goc Stack",&casira_ComPort,iVar4,romBaud,"");
      iVar4 = ap_get_baudrate(iVar4);
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : BCSP: Using COM port: %s and baud rate: %d,romBaud:%d\n",
               (char *)&local_240,"goc Stack",&casira_ComPort,iVar4,romBaud);
      printf_file_limit_size(acStack_200);
    }
    uVar3 = ap_get_module();
    switch(uVar3) {
    case 0x8201:
    case 0x8202:
    case 0x8203:
    case 0x8204:
    case 0x8205:
    case 0x8206:
    case 0x8207:
    case 0x8208:
    case 0x820a:
    case 0x820b:
    case 0x820c:
    case 0x820d:
      lVar6 = CsrUartDrvInitialise(&casira_ComPort,romBaud,romBaud,0,0,1,0,&local_289);
      break;
    default:
      iVar4 = ap_get_module();
      if (iVar4 == 0x8b01) {
        uVar3 = ap_get_init_baudrate();
        uVar5 = ap_get_baudrate();
        lVar6 = CsrUartDrvInitialise(&casira_ComPort,uVar3,uVar5,0,1,1,0,&local_289);
      }
      else {
        uVar3 = ap_get_baudrate();
        lVar6 = CsrUartDrvInitialise(&casira_ComPort,uVar3,romBaud,0,1,1,0,&local_289);
      }
    }
    if (lVar6 != 0) {
      CsrTmBlueCoreRegisterUartHandleBcsp(lVar6);
      return lVar6;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_00354b20;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    break;
  case 2:
    uVar3 = ap_get_baudrate();
    uVar5 = ap_get_baudrate();
    lVar6 = CsrUartDrvInitialise(&casira_ComPort,uVar3,uVar5,0,1,1,1,0);
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pFVar1 = _stderr;
      iVar4 = ap_get_baudrate();
      iVar4 = fprintf(pFVar1,"[%s]: [E][%s] : USB H4: Using COM port: %s and baud rate: %d\n%s",
                      (char *)&local_240,"goc Stack",&casira_ComPort,iVar4,"");
      iVar4 = ap_get_baudrate(iVar4);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : USB H4: Using COM port: %s and baud rate: %d\n",
               (char *)&local_240,"goc Stack",&casira_ComPort,iVar4);
      printf_file_limit_size(acStack_200);
    }
    if (lVar6 != 0) goto LAB_00354d04;
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_00354b20;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Unable to initialise USB driver\n%s",(char *)&local_240,
            "goc Stack","");
    pcVar8 = "[%s]: [E][%s] : Unable to initialise USB driver\n";
    goto LAB_00354ca0;
  case 3:
    iVar4 = ap_get_module();
    if (iVar4 == 0x800f) {
      lVar6 = CsrUartDrvInitialise(&casira_ComPort,0xe1000,0xe1000,0,1,1,0,0);
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : H4: Using COM port: %s and baud rate: %d\n%s",
                (char *)&local_240,"goc Stack",&casira_ComPort,0xe1000,"");
        uVar7 = 0xe1000;
        pcVar8 = "[%s]: [E][%s] : H4: Using COM port: %s and baud rate: %d\n";
LAB_003553bc:
        snprintf(acStack_200,0x200,pcVar8,&local_240,"goc Stack",&casira_ComPort,uVar7);
        printf_file_limit_size(acStack_200);
      }
    }
    else {
      iVar4 = ap_get_module();
      if ((iVar4 == 0x8701) || (iVar4 = ap_get_module(), iVar4 == 0x8703)) {
        uVar3 = ap_get_baudrate();
        uVar5 = ap_get_baudrate();
        lVar6 = CsrUartDrvInitialise(&casira_ComPort,uVar3,uVar5,0,1,1,1,0);
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          pFVar1 = _stderr;
          iVar4 = ap_get_baudrate();
          iVar4 = fprintf(pFVar1,
                          "[%s]: [E][%s] : ::AIC8800_UART H4: Using COM port: %s and baud rate: %d\n%s"
                          ,(char *)&local_240,"goc Stack",&casira_ComPort,iVar4,"");
          uVar7 = ap_get_baudrate(iVar4);
          uVar7 = uVar7 & 0xffffffff;
          pcVar8 = "[%s]: [E][%s] : ::AIC8800_UART H4: Using COM port: %s and baud rate: %d\n";
          goto LAB_003553bc;
        }
      }
      else {
        uVar3 = ap_get_init_baudrate();
        uVar5 = ap_get_baudrate();
        lVar6 = CsrUartDrvInitialise(&casira_ComPort,uVar3,uVar5,0,1,1,1,0);
        cVar2 = ap_is_log_enable();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : H4: Using COM port: %s and baud rate: %s\n%s",
                  (char *)&local_240,"goc Stack",&casira_ComPort,baudRate,"");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : H4: Using COM port: %s and baud rate: %s\n",
                   (char *)&local_240,"goc Stack",&casira_ComPort,baudRate);
          printf_file_limit_size(acStack_200);
        }
      }
    }
    if (lVar6 != 0) {
LAB_00354d04:
      CsrTmBlueCoreRegisterUartHandleH4(lVar6);
      return lVar6;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_00354b20;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    break;
  default:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] :  *** Unhandled transport type ***\n%s",(char *)&local_240,
              "goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] :  *** Unhandled transport type ***\n",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    goto LAB_00354b20;
  }
  snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : Unable to initialise UART driver\n%s",(char *)&local_240,
          "goc Stack","");
  pcVar8 = "[%s]: [E][%s] : Unable to initialise UART driver\n";
LAB_00354ca0:
  snprintf(acStack_200,0x200,pcVar8,&local_240,"goc Stack");
  printf_file_limit_size(acStack_200);
LAB_00354b20:
                    /* WARNING: Subroutine does not return */
  exit(1);
}

