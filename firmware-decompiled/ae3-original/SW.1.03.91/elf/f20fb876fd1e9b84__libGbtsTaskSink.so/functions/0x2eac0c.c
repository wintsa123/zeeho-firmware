// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: sbc_debug_config
// address: 0x2eac0c
// body: available
// range: 0x2eac0c-0x2ebdc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbc_debug_config(long param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uchar param5;
  uchar param5_00;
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
  
  if (param_1 == 0) {
    return;
  }
  cVar2 = *(char *)(param_1 + 4);
  if (cVar2 == '\x03') {
    cVar1 = *(char *)(param_1 + 5);
    param5_00 = 'J';
  }
  else {
    param5_00 = 'S';
    if ((cVar2 == '\x02') || (param5_00 = 'D', cVar2 == '\x01')) {
      cVar1 = *(char *)(param_1 + 5);
    }
    else {
      cVar1 = *(char *)(param_1 + 5);
      param5_00 = '?';
      if (cVar2 == '\0') {
        param5_00 = 'M';
      }
    }
  }
  if (cVar1 == '\0') {
    param5 = 'L';
    cVar2 = ap_is_log_enable();
  }
  else {
    param5 = '?';
    if (cVar1 == '\x01') {
      param5 = 'S';
    }
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: subbands..............%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x13),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: subbands..............%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x13));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: blocks................%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x12),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: blocks................%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x12));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: sample_freq...........%i%s",(char *)&local_240,
            "goc Stack",(uint)*(ushort *)(param_1 + 0x10),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: sample_freq...........%i",
             (char *)&local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x10));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: chan_mode.............%i (%c)%s",(char *)&local_240
            ,"goc Stack",(uint)*(byte *)(param_1 + 4),param5_00,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: chan_mode.............%i (%c)",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 4),param5_00);
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: alloc_method..........%i (%c)%s",(char *)&local_240
            ,"goc Stack",(uint)*(byte *)(param_1 + 5),param5,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: alloc_method..........%i (%c)",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 5),param5);
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: bitPool...............%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x14),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: bitPool...............%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x14));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: channels..............%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x1c),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: channels..............%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x1c));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: ........................%s",(char *)&local_240,
            "goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: ........................",
             (char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: minBitpool............%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x15),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: minBitpool............%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x15));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: maxBitpool............%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x16),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: maxBitpool............%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x16));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: framesize.............%i%s",(char *)&local_240,
            "goc Stack",(uint)*(ushort *)(param_1 + 0x1a),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: framesize.............%i",
             (char *)&local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x1a));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: frames_per_payload....%i%s",(char *)&local_240,
            "goc Stack",(uint)*(ushort *)(param_1 + 0x1e),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: frames_per_payload....%i",
             (char *)&local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x1e));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: bytes_per_encoding....%i%s",(char *)&local_240,
            "goc Stack",(uint)*(ushort *)(param_1 + 0x20),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: bytes_per_encoding....%i",
             (char *)&local_240,"goc Stack",(uint)*(ushort *)(param_1 + 0x20));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    cVar2 = ap_is_log_enable();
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
    fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: remoteMinBitpool......%i%s",(char *)&local_240,
            "goc Stack",(uint)*(byte *)(param_1 + 0x17),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: remoteMinBitpool......%i",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x17));
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    return;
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
  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_288.tv_sec,&local_278);
  snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: remoteMaxBitpool......%i%s",(char *)&local_240,
          "goc Stack",(uint)*(byte *)(param_1 + 0x18),"\n");
  snprintf(acStack_200,0x200,"[%s]: [I][%s] : filter_sbc: remoteMaxBitpool......%i",
           (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x18));
  printf_file_limit_size(acStack_200);
  return;
}

