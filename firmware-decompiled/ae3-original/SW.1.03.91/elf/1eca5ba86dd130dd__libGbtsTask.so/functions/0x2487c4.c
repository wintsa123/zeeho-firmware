// 功能：读取 remote_device_property_fromfile。
// rea decompile_all
// name: get_remote_device_property_fromfile
// address: 0x2487c4
// body: available
// range: 0x2487c4-0x248b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 get_remote_device_property_fromfile(undefined8 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *__format;
  undefined8 local_358 [2];
  timeval tStack_348;
  tm local_338;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [26];
  char acStack_2a6 [166];
  char acStack_200 [512];
  
  local_358[0] = param_1;
  cVar1 = CsrBtScDbRead(local_358,auStack_2c0);
  if (cVar1 == '\0') {
    cVar1 = ap_is_log_enable();
    if (cVar1 == '\0') {
      return 0xff;
    }
    iVar2 = get_log_level();
    if (iVar2 < 1) {
      return 0xff;
    }
    local_300 = 0;
    uStack_2f8 = 0;
    local_2f0 = 0;
    uStack_2e8 = 0;
    local_2e0 = 0;
    uStack_2d8 = 0;
    local_2d0 = 0;
    uStack_2c8 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_348.tv_sec,&local_338);
    snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_338.tm_year + 0x76c
             ,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,local_338.tm_min,
             local_338.tm_sec,tStack_348.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : read record from file error\n%s",(char *)&local_300,"goc Stack"
            ,"");
    __format = "[%s]: [E][%s] : read record from file error\n";
  }
  else {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_300 = 0;
      uStack_2f8 = 0;
      local_2f0 = 0;
      uStack_2e8 = 0;
      local_2e0 = 0;
      uStack_2d8 = 0;
      local_2d0 = 0;
      uStack_2c8 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_348.tv_sec,&local_338);
      snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_338.tm_year + 0x76c,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,
               local_338.tm_min,local_338.tm_sec,tStack_348.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : read record from file succeed,name=%s\n%s",(char *)&local_300
              ,"goc Stack",acStack_2a6,"");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : read record from file succeed,name=%s\n",
               (char *)&local_300,"goc Stack",acStack_2a6);
      printf_file_limit_size(acStack_200);
    }
    if (param_2 != (char *)0x0) {
      snprintf(param_2,0x32,"%s",acStack_2a6);
      return 1;
    }
    cVar1 = ap_is_log_enable();
    if (cVar1 == '\0') {
      return 0xff;
    }
    iVar2 = get_log_level();
    if (iVar2 < 1) {
      return 0xff;
    }
    local_300 = 0;
    uStack_2f8 = 0;
    local_2f0 = 0;
    uStack_2e8 = 0;
    local_2e0 = 0;
    uStack_2d8 = 0;
    local_2d0 = 0;
    uStack_2c8 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_348.tv_sec,&local_338);
    snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_338.tm_year + 0x76c
             ,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,local_338.tm_min,
             local_338.tm_sec,tStack_348.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : get remote device property fromfile error:pname==NULL\n%s",
            (char *)&local_300,"goc Stack","");
    __format = "[%s]: [E][%s] : get remote device property fromfile error:pname==NULL\n";
  }
  snprintf(acStack_200,0x200,__format,&local_300,"goc Stack");
  printf_file_limit_size(acStack_200);
  return 0xff;
}

