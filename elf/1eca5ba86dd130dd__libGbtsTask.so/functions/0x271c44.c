// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: mapc_list_messages
// address: 0x271c44
// body: available
// range: 0x271c44-0x2723f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef990 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mapc_list_messages(uint *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  FILE *param0;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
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
  
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar9 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef990;
      auVar10 = (*pcVar4)(&PTR_006ef990,"null");
      pcVar1 = (char *)(lVar9 + auVar10._0_8_);
      uVar2 = *auVar10._8_8_;
      uVar3 = *(undefined4 *)((long)auVar10._8_8_ + 1);
      *(undefined4 *)(lVar9 + auVar10._0_8_) = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
              "mapc_list_messages",pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar9 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef990;
      lVar8 = (*pcVar4)(&PTR_006ef990);
      pcVar1 = (char *)(lVar9 + lVar8);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
              "mapc_list_messages",pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006ef990;
    lVar8 = (*pcVar4)(&PTR_006ef990);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s",(char *)&local_240,"goc Stack",
             "mapc_list_messages",(char *)(lVar9 + lVar8));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    lVar9 = *(long *)(mapcAppInstData + 0x18);
    if (*(uint *)(lVar9 + (ulong)*(byte *)(mapcAppInstData + 0x12) * 0x14f8 + 4) < 2) {
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
                "mapc_list_messages","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s no connection found",(char *)&local_240,
                 "goc Stack","mapc_list_messages");
        printf_file_limit_size(acStack_200);
      }
      lVar9 = *(long *)(mapcAppInstData + 0x18);
    }
  }
  else {
    cVar5 = mapc_get_connection_by_addr(param_1);
    if (cVar5 == -1) {
      cVar5 = ap_is_log_enable();
      if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 1)) {
        return 0;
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
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
              "mapc_list_messages","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_240,
               "goc Stack","mapc_list_messages");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    lVar9 = *(long *)(mapcAppInstData + 0x18);
    *(char *)(mapcAppInstData + 0x12) = cVar5;
  }
  if (param_2 == (char *)0x0) {
    *(undefined8 *)(lVar9 + 0x98) = 0;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : list message of %s%s",(char *)&local_240,"goc Stack",
              *(char **)(lVar9 + 0x48),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : list message of %s",(char *)&local_240,"goc Stack"
               ,*(char **)(lVar9 + 0x48));
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    uVar7 = CsrStrDup(param_2);
    *(undefined8 *)(lVar9 + 0x98) = uVar7;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : list message of %s/%s%s",(char *)&local_240,"goc Stack",
              *(char **)(lVar9 + 0x48),param_2,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : list message of %s/%s",(char *)&local_240,
               "goc Stack",*(char **)(lVar9 + 0x48),param_2);
      printf_file_limit_size(acStack_200);
    }
  }
  *(undefined1 *)(lVar9 + 0xa0) = 0xff;
  *(undefined2 *)(lVar9 + 0x96) = 0;
  *(undefined2 *)(lVar9 + 0x94) = 10;
  *(undefined4 *)(lVar9 + 0xa4) = 0;
  *(undefined1 *)(lVar9 + 0xa8) = 0;
  *(undefined8 *)(lVar9 + 0xb0) = 0;
  *(undefined8 *)(lVar9 + 0xb8) = 0;
  *(undefined1 *)(lVar9 + 0xc0) = 0;
  *(undefined8 *)(lVar9 + 200) = 0;
  *(undefined8 *)(lVar9 + 0xd0) = 0;
  *(undefined1 *)(lVar9 + 0xd8) = 0;
  *(undefined8 *)(lVar9 + 0xe0) = 0;
  *(undefined8 *)(lVar9 + 0xe8) = 0;
  mapcGetMessageList(lVar9);
  return 1;
}

