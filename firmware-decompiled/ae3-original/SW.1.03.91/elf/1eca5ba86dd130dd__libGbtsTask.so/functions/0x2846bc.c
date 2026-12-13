// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_002846bc
// address: 0x2846bc
// body: available
// range: 0x2846bc-0x2855c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002846bc(long param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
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
  
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack","mce_send_notify","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack","mce_send_notify"
            );
    printf_file_limit_size(acStack_200);
  }
  cVar1 = ap_is_log_enable();
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : event:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x59f),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : event:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x59f));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : handle:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x55d),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : handle:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x55d));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : time:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x57e),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : time:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x57e));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    switch(*(undefined4 *)(param_1 + 0x414)) {
    case 0:
      pcVar3 = "NONE";
      break;
    case 1:
      pcVar3 = "SMS_GSM";
      break;
    case 2:
      pcVar3 = "SMS_CDMA";
      break;
    default:
      pcVar3 = "UNKNOWN";
      break;
    case 4:
      pcVar3 = "EMAIL";
      break;
    case 8:
      pcVar3 = "MMS";
    }
    fprintf(_stdout,"[%s]: [I][%s] : type:%s%s",(char *)&local_240,"goc Stack",pcVar3,"\n");
    switch(*(undefined4 *)(param_1 + 0x414)) {
    case 0:
      pcVar3 = "NONE";
      break;
    case 1:
      pcVar3 = "SMS_GSM";
      break;
    case 2:
      pcVar3 = "SMS_CDMA";
      break;
    default:
      pcVar3 = "UNKNOWN";
      break;
    case 4:
      pcVar3 = "EMAIL";
      break;
    case 8:
      pcVar3 = "MMS";
    }
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : type:%s",(char *)&local_240,"goc Stack",pcVar3);
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : msg_len:%d%s",(char *)&local_240,"goc Stack",
            (uint)*(byte *)(param_1 + 0x5d1),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : msg_len:%d",(char *)&local_240,"goc Stack",
             (uint)*(byte *)(param_1 + 0x5d1));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : name:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x418),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : name:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x418));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : number:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x449),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : number:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x449));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : folder:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x46a),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : folder:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x46a));
    printf_file_limit_size(acStack_200);
    cVar1 = ap_is_log_enable();
  }
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : old_folder:%s%s",(char *)&local_240,"goc Stack",
            (char *)(param_1 + 0x49b),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : old_folder:%s",(char *)&local_240,"goc Stack",
             (char *)(param_1 + 0x49b));
    printf_file_limit_size(acStack_200);
  }
  pcVar3 = (char *)(param_1 + 0x59f);
  iVar2 = strcmp(pcVar3,"NewMessage");
  if (iVar2 == 0) {
    pcVar3 = strstr((char *)(param_1 + 0x46a),"inbox");
    if ((pcVar3 != (char *)0x0) ||
       (pcVar3 = strstr((char *)(param_1 + 0x46a),"INBOX"), pcVar3 != (char *)0x0)) {
      ap_send_map_new_inbox_message
                (param_1,param_1 + 0x55d,param_1 + 0x418,param_1 + 0x5d4,param_1 + 0x57e);
    }
  }
  else {
    iVar2 = strcmp(pcVar3,"SendingSuccess");
    if ((iVar2 == 0) || (iVar2 = strcmp(pcVar3,"DeliverySuccess"), iVar2 == 0)) {
      pcVar3 = strstr((char *)(param_1 + 0x46a),"SENT");
      if (((pcVar3 != (char *)0x0) ||
          (pcVar3 = strstr((char *)(param_1 + 0x46a),"sent"), pcVar3 != (char *)0x0)) &&
         (ap_send_msg_status != (code *)0x0)) {
        (*ap_send_msg_status)(param_1,"",0,6);
        return;
      }
    }
    else {
      iVar2 = strcmp(pcVar3,"DeliveryFailure");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar3,"SendingFailure"), iVar2 == 0)) {
        pcVar3 = strstr((char *)(param_1 + 0x46a),"SENT");
        if (((pcVar3 != (char *)0x0) ||
            (pcVar3 = strstr((char *)(param_1 + 0x46a),"sent"), pcVar3 != (char *)0x0)) &&
           (ap_send_msg_status != (code *)0x0)) {
          (*ap_send_msg_status)(param_1,"",1,6);
        }
      }
      else {
        iVar2 = strcmp(pcVar3,"MemoryFul");
        if (((iVar2 == 0) && (cVar1 = ap_is_log_enable(), cVar1 != '\0')) &&
           (iVar2 = get_log_level(), 1 < iVar2)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s MemoryFul%s",(char *)&local_240,"goc Stack",
                  "mce_send_notify","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s MemoryFul",(char *)&local_240,"goc Stack",
                   "mce_send_notify");
          printf_file_limit_size(acStack_200);
        }
      }
    }
  }
  return;
}

