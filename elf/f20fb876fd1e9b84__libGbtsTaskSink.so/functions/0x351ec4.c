// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CmnDiPrintServiceRecordV13
// address: 0x351ec4
// body: available
// range: 0x351ec4-0x353baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CmnDiPrintServiceRecordV13(byte *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ushort uVar4;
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
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = *param_1;
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Specification ID valid: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)*param_1,"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Specification ID valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)*param_1);
    printf_file_limit_size(acStack_200);
    bVar1 = *param_1;
  }
  if (((bVar1 == 1) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : Specification ID value: 0x%02x\n%s",(char *)&local_240,
            "goc Stack",(uint)*(ushort *)(param_1 + 2),"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Specification ID value: 0x%02x\n",(char *)&local_240
             ,"goc Stack",(uint)*(ushort *)(param_1 + 2));
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[4];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Vendor ID valid: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)param_1[4],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Vendor ID valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[4]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[4];
  }
  if (((bVar1 == 1) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : Vendor ID value: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)*(ushort *)(param_1 + 6),"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Vendor ID value: %i\n",(char *)&local_240,
             "goc Stack",(uint)*(ushort *)(param_1 + 6));
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[8];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Product ID valid: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)param_1[8],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Product ID valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[8]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[8];
  }
  if (((bVar1 == 1) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : Product ID value: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)*(ushort *)(param_1 + 10),"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Product ID value: %i\n",(char *)&local_240,
             "goc Stack",(uint)*(ushort *)(param_1 + 10));
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[0xc];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Version valid: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)param_1[0xc],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Version valid: %i\n",(char *)&local_240,"goc Stack",
             (uint)param_1[0xc]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[0xc];
  }
  if (((bVar1 == 1) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : Version value: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)*(ushort *)(param_1 + 0xe),"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Version value: %i\n",(char *)&local_240,"goc Stack",
             (uint)*(ushort *)(param_1 + 0xe));
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[0x10];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Primary Record valid: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)param_1[0x10],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Primary Record valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[0x10]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[0x10];
  }
  if (((bVar1 == 1) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : Primary Record value: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)param_1[0x11],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Primary Record value: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[0x11]);
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[0x12];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Vendor ID Source valid: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)param_1[0x12],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Vendor ID Source valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[0x12]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[0x12];
  }
  if (((bVar1 == 1) && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : Vendor ID Source value: %i\n%s",(char *)&local_240,"goc Stack",
            (uint)*(ushort *)(param_1 + 0x14),"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Vendor ID Source value: %i\n",(char *)&local_240,
             "goc Stack",(uint)*(ushort *)(param_1 + 0x14));
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[0x16];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Client Executable Url valid: %i\n%s",(char *)&local_240,
            "goc Stack",(uint)param_1[0x16],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Client Executable Url valid: %i\n",
             (char *)&local_240,"goc Stack",(uint)param_1[0x16]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[0x16];
  }
  if (bVar1 == 1) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : Client Executable Url value:%s",(char *)&local_240,
              "goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Client Executable Url value:",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    uVar4 = 0;
    if (*(short *)(param_1 + 0x20) != 0) {
      do {
        while ((cVar2 = ap_is_log_enable(), cVar2 == '\0' || (iVar3 = get_log_level(), iVar3 < 1)))
        {
          uVar4 = uVar4 + 1 & 0xff;
          if (*(ushort *)(param_1 + 0x20) <= uVar4) goto LAB_00352a8c;
        }
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        bVar1 = (byte)uVar4;
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        uVar4 = uVar4 + 1 & 0xff;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %c%s",(char *)&local_240,"goc Stack",
                *(uchar *)(*(long *)(param_1 + 0x18) + (ulong)bVar1),"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %c",(char *)&local_240,"goc Stack",
                 *(uchar *)(*(long *)(param_1 + 0x18) + (ulong)bVar1));
        printf_file_limit_size(acStack_200);
      } while (uVar4 < *(ushort *)(param_1 + 0x20));
    }
LAB_00352a8c:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : \n%s",(char *)&local_240,"goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : \n",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[0x22];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Service Description valid: %i\n%s",(char *)&local_240,
            "goc Stack",(uint)param_1[0x22],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Service Description valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[0x22]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[0x22];
  }
  if (bVar1 == 1) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : Vendor ID Source value:%s",(char *)&local_240,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Vendor ID Source value:",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    uVar4 = 0;
    if (*(short *)(param_1 + 0x30) != 0) {
      do {
        while ((cVar2 = ap_is_log_enable(), cVar2 == '\0' || (iVar3 = get_log_level(), iVar3 < 1)))
        {
          uVar4 = uVar4 + 1 & 0xff;
          if (*(ushort *)(param_1 + 0x30) <= uVar4) goto LAB_00352700;
        }
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        bVar1 = (byte)uVar4;
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        uVar4 = uVar4 + 1 & 0xff;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %c%s",(char *)&local_240,"goc Stack",
                *(uchar *)(*(long *)(param_1 + 0x28) + (ulong)bVar1),"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %c",(char *)&local_240,"goc Stack",
                 *(uchar *)(*(long *)(param_1 + 0x28) + (ulong)bVar1));
        printf_file_limit_size(acStack_200);
      } while (uVar4 < *(ushort *)(param_1 + 0x30));
    }
LAB_00352700:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : \n%s",(char *)&local_240,"goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : \n",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
    bVar1 = param_1[0x32];
  }
  else {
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
    fprintf(_stderr,"[%s]: [E][%s] : Documentation Url valid: %i\n%s",(char *)&local_240,"goc Stack"
            ,(uint)param_1[0x32],"");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : Documentation Url valid: %i\n",(char *)&local_240,
             "goc Stack",(uint)param_1[0x32]);
    printf_file_limit_size(acStack_200);
    bVar1 = param_1[0x32];
  }
  if (bVar1 == 1) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : Documentation Url value:%s",(char *)&local_240,"goc Stack",
              "\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Documentation Url value:",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    uVar4 = 0;
    if (*(short *)(param_1 + 0x40) != 0) {
      do {
        while ((cVar2 = ap_is_log_enable(), cVar2 == '\0' || (iVar3 = get_log_level(), iVar3 < 1)))
        {
          uVar4 = uVar4 + 1 & 0xff;
          if (*(ushort *)(param_1 + 0x40) <= uVar4) goto LAB_00352374;
        }
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        bVar1 = (byte)uVar4;
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        uVar4 = uVar4 + 1 & 0xff;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %c%s",(char *)&local_240,"goc Stack",
                *(uchar *)(*(long *)(param_1 + 0x38) + (ulong)bVar1),"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %c",(char *)&local_240,"goc Stack",
                 *(uchar *)(*(long *)(param_1 + 0x38) + (ulong)bVar1));
        printf_file_limit_size(acStack_200);
      } while (uVar4 < *(ushort *)(param_1 + 0x40));
    }
LAB_00352374:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : \n%s",(char *)&local_240,"goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : \n",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
    fprintf(_stderr,"[%s]: [E][%s] : \n%s",(char *)&local_240,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : \n",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  return;
}

