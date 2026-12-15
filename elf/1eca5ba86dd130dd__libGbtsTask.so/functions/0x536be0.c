// 功能：处理 spp_socket_connected_aosp 事件。
// rea decompile_all
// name: on_spp_socket_connected_aosp
// address: 0x536be0
// body: available
// range: 0x536be0-0x53732b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int on_spp_socket_connected_aosp(long param_1)

{
  char *__s1;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined2 local_28e;
  int local_28c;
  timeval local_288;
  tm local_278;
  ulong local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char local_200 [512];
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 0x19) == '\0') {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : aosp rfcomm socket name err%s",(char *)&local_240,"goc Stack"
              ,"\n");
      snprintf(local_200,0x200,"[%s]: [E][%s] : aosp rfcomm socket name err",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(local_200);
    }
LAB_00536d20:
    cVar1 = ap_is_log_enable();
    if (cVar1 == '\0') goto LAB_00536d2c;
    iVar2 = -1;
LAB_00536dcc:
    iVar4 = get_log_level();
    if (1 < iVar4) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : on_spp_socket_connected current_spp_index:%d%s",
              (char *)&local_240,"goc Stack",iVar2,"\n");
      snprintf(local_200,0x200,"[%s]: [I][%s] : on_spp_socket_connected current_spp_index:%d",
               (char *)&local_240,"goc Stack",iVar2);
      printf_file_limit_size(local_200);
    }
    if (iVar2 == -1) {
LAB_00536d2c:
      cVar1 = ap_is_log_enable();
      if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : on_spp_socket_connected with no spp%s",(char *)&local_240,
                "goc Stack","\n");
        snprintf(local_200,0x200,"[%s]: [E][%s] : on_spp_socket_connected with no spp",
                 (char *)&local_240,"goc Stack");
        printf_file_limit_size(local_200);
      }
      shutdown(*(int *)(param_1 + 4),2);
      iVar3 = close(*(int *)(param_1 + 4));
      return iVar3;
    }
  }
  else {
    iVar2 = 0;
    iVar4 = strcmp((char *)&DAT_00718fd4,(char *)(param_1 + 0x19));
    __s1 = &DAT_00719054;
    while (iVar4 != 0) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 10) goto LAB_00536d20;
      iVar4 = strcmp(__s1,(char *)(param_1 + 0x19));
      __s1 = __s1 + 0x80;
    }
    cVar1 = ap_is_log_enable();
    if (cVar1 != '\0') goto LAB_00536dcc;
  }
  lVar5 = (long)iVar2;
  (&DAT_00718fc0)[lVar5 * 0x20] = *(undefined4 *)(param_1 + 4);
  cVar1 = ap_is_log_enable();
  if (cVar1 != '\0') {
    iVar2 = get_log_level();
    if (0 < iVar2) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : on_spp_socket_connected fd:%d spp_id:%d%s",(char *)&local_240
              ,"goc Stack",*(int *)(param_1 + 4),(uint)(byte)(&DAT_00718fc5)[lVar5 * 0x80],"\n");
      snprintf(local_200,0x200,"[%s]: [E][%s] : on_spp_socket_connected fd:%d spp_id:%d",
               (char *)&local_240,"goc Stack",*(int *)(param_1 + 4),
               (uint)(byte)(&DAT_00718fc5)[lVar5 * 0x80]);
      printf_file_limit_size(local_200);
      local_28c = (&DAT_00718fc8)[lVar5 * 0x20];
      cVar1 = ap_is_log_enable();
      goto joined_r0x00537114;
    }
  }
  local_28c = (&DAT_00718fc8)[lVar5 * 0x20];
  cVar1 = ap_is_log_enable();
joined_r0x00537114:
  if (cVar1 != '\0') {
    iVar2 = get_log_level();
    if (1 < iVar2) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : channel:%d%s",(char *)&local_240,"goc Stack",local_28c,"\n");
      snprintf(local_200,0x200,"[%s]: [I][%s] : channel:%d",(char *)&local_240,"goc Stack",local_28c
              );
      printf_file_limit_size(local_200);
    }
  }
  write(iVar3,&local_28c,4);
  local_28e = 0x14;
  write(iVar3,&local_28e,2);
  local_200[0] = '\0';
  local_200[1] = '\0';
  local_200[2] = '\0';
  local_200[3] = '\0';
  local_200[4] = '\0';
  local_200[5] = '\0';
  bdaddr_to_hex(&DAT_00718fcc + lVar5 * 0x80,local_200);
  write(iVar3,local_200,6);
  write(iVar3,&local_28c,4);
  local_240 = local_240 & 0xffffffff00000000;
  write(iVar3,&local_240,4);
  local_288.tv_sec._0_2_ = 0x3f7;
  local_278.tm_sec = CONCAT22(local_278.tm_sec._2_2_,0x3f7);
  write(iVar3,&local_288,2);
  write(iVar3,&local_278,2);
  DAT_00706f50 = 0xffffffff;
  return 0x706000;
}

