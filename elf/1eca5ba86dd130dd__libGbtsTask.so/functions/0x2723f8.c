// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: mapc_list_messages_offset
// address: 0x2723f8
// body: available
// range: 0x2723f8-0x272cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef990 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mapc_list_messages_offset(uint *param_1,char *param_2,ushort param_3,ushort param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  FILE *pFVar10;
  long lVar11;
  undefined1 auVar12 [16];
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
    if (param_1 == (uint *)0x0) {
      lVar11 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef990;
      pFVar10 = _stdout;
      auVar12 = (*pcVar4)(&PTR_006ef990,"null");
      pcVar1 = (char *)(lVar11 + auVar12._0_8_);
      uVar2 = *auVar12._8_8_;
      *(undefined4 *)(lVar11 + auVar12._0_8_) = uVar2;
      uVar3 = *(undefined4 *)((long)auVar12._8_8_ + 1);
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(pFVar10,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
              "mapc_list_messages_offset",pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar11 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef990;
      pFVar10 = _stdout;
      lVar8 = (*pcVar4)(&PTR_006ef990);
      pcVar1 = (char *)(lVar11 + lVar8);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar10,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
              "mapc_list_messages_offset",pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    lVar9 = 0x59e000;
    pcVar4 = (code *)PTR_006ef990;
    lVar8 = (*pcVar4)(&PTR_006ef990);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s",(char *)&local_240,
             (char *)(lVar9 + 0xee8),"mapc_list_messages_offset",(char *)(lVar11 + lVar8));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    lVar11 = *(long *)(mapcAppInstData + 0x18);
    if (*(uint *)(lVar11 + (ulong)*(byte *)(mapcAppInstData + 0x12) * 0x14f8 + 4) < 2) {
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
                "mapc_list_messages_offset","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s no connection found",(char *)&local_240,
                 "goc Stack","mapc_list_messages_offset");
        printf_file_limit_size(acStack_200);
      }
      lVar11 = *(long *)(mapcAppInstData + 0x18);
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
              "mapc_list_messages_offset","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_240,
               "goc Stack","mapc_list_messages_offset");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    lVar11 = *(long *)(mapcAppInstData + 0x18);
    *(char *)(mapcAppInstData + 0x12) = cVar5;
  }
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : list message start:%d count:%d of %s%s",(char *)&local_240,
            "goc Stack",(uint)param_3,(uint)param_4,*(char **)(lVar11 + 0x48),"\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : list message start:%d count:%d of %s",
             (char *)&local_240,"goc Stack",(uint)param_3,(uint)param_4,*(char **)(lVar11 + 0x48));
    printf_file_limit_size(acStack_200);
  }
  if (param_2 == (char *)0x0) {
    *(undefined8 *)(lVar11 + 0x98) = 0;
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
              *(char **)(lVar11 + 0x48),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : list message of %s",(char *)&local_240,"goc Stack"
               ,*(char **)(lVar11 + 0x48));
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    uVar7 = CsrStrDup(param_2);
    *(undefined8 *)(lVar11 + 0x98) = uVar7;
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
              *(char **)(lVar11 + 0x48),param_2,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : list message of %s/%s",(char *)&local_240,
               "goc Stack",*(char **)(lVar11 + 0x48),param_2);
      printf_file_limit_size(acStack_200);
    }
  }
  *(ushort *)(lVar11 + 0x96) = param_3;
  *(undefined1 *)(lVar11 + 0xa0) = 0xff;
  *(ushort *)(lVar11 + 0x94) = param_4;
  *(undefined4 *)(lVar11 + 0xa4) = 0;
  *(undefined1 *)(lVar11 + 0xa8) = 0;
  *(undefined8 *)(lVar11 + 0xb0) = 0;
  *(undefined8 *)(lVar11 + 0xb8) = 0;
  *(undefined1 *)(lVar11 + 0xc0) = 0;
  *(undefined8 *)(lVar11 + 200) = 0;
  *(undefined8 *)(lVar11 + 0xd0) = 0;
  *(undefined1 *)(lVar11 + 0xd8) = 0;
  *(undefined8 *)(lVar11 + 0xe0) = 0;
  *(undefined8 *)(lVar11 + 0xe8) = 0;
  mapcGetMessageList(lVar11);
  return 1;
}

