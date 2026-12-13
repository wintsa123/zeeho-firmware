// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: mapc_get_folder_items_offset
// address: 0x27433c
// body: available
// range: 0x27433c-0x274b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50b0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mapc_get_folder_items_offset(uint *param_1,ushort param_2,ushort param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  FILE *param0;
  char cVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint param5;
  uint param4;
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
  
  param4 = (uint)param_2;
  param5 = (uint)param_3;
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
      lVar8 = tpidr_el0;
      pcVar4 = (code *)PTR_006f50b0;
      auVar10 = (*pcVar4)(&PTR_006f50b0,"null");
      pcVar1 = (char *)(lVar8 + auVar10._0_8_);
      uVar2 = *auVar10._8_8_;
      *(undefined4 *)(lVar8 + auVar10._0_8_) = uVar2;
      uVar3 = *(undefined4 *)((long)auVar10._8_8_ + 1);
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
              "mapc_get_folder_items_offset",pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar8 = tpidr_el0;
      pcVar4 = (code *)PTR_006f50b0;
      lVar9 = (*pcVar4)(&PTR_006f50b0);
      pcVar1 = (char *)(lVar8 + lVar9);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack",
              "mapc_get_folder_items_offset",pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006f50b0;
    lVar9 = (*pcVar4)(&PTR_006f50b0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s",(char *)&local_240,"goc Stack",
             "mapc_get_folder_items_offset",(char *)(lVar8 + lVar9));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    lVar9 = (ulong)*(byte *)(mapcAppInstData + 0x12) * 0x14f8;
    lVar8 = *(long *)(mapcAppInstData + 0x18) + lVar9;
    if (*(uint *)(lVar8 + 4) < 2) {
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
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
                "mapc_get_folder_items_offset","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s no connection found",(char *)&local_240,
                 "goc Stack","mapc_get_folder_items_offset");
        printf_file_limit_size(acStack_200);
      }
      lVar8 = *(long *)(mapcAppInstData + 0x18) + lVar9;
    }
  }
  else {
    bVar6 = mapc_get_connection_by_addr(param_1);
    lVar8 = mapcAppInstData;
    if (bVar6 == 0xff) {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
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
              "mapc_get_folder_items_offset","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_240,
               "goc Stack","mapc_get_folder_items_offset");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    *(byte *)(mapcAppInstData + 0x12) = bVar6;
    lVar8 = *(long *)(lVar8 + 0x18) + (ulong)bVar6 * 0x14f8;
  }
  iVar7 = strncmp("/telecom/msg/",*(char **)(lVar8 + 0x48),0xd);
  if (iVar7 == 0) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : list message start:%d count:%d of %s%s",(char *)&local_240,
              "goc Stack",param4,param5,*(char **)(lVar8 + 0x48),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : list message start:%d count:%d of %s",
               (char *)&local_240,"goc Stack",param4,param5,*(char **)(lVar8 + 0x48));
      printf_file_limit_size(acStack_200);
    }
    *(undefined8 *)(lVar8 + 0x98) = 0;
    *(undefined1 *)(lVar8 + 0xa0) = 0xff;
    *(ushort *)(lVar8 + 0x96) = param_2;
    *(ushort *)(lVar8 + 0x94) = param_3;
    *(undefined4 *)(lVar8 + 0xa4) = 0;
    *(undefined1 *)(lVar8 + 0xa8) = 0;
    *(undefined8 *)(lVar8 + 0xb0) = 0;
    *(undefined8 *)(lVar8 + 0xb8) = 0;
    *(undefined1 *)(lVar8 + 0xc0) = 0;
    *(undefined8 *)(lVar8 + 200) = 0;
    *(undefined8 *)(lVar8 + 0xd0) = 0;
    *(undefined1 *)(lVar8 + 0xd8) = 0;
    *(undefined8 *)(lVar8 + 0xe0) = 0;
    *(undefined8 *)(lVar8 + 0xe8) = 0;
    mapcGetMessageList(lVar8);
    return 0;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : list subfolder start:%d count:%d of %s%s",(char *)&local_240,
            "goc Stack",(uint)param_2,(uint)param_3,*(char **)(lVar8 + 0x48),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : list subfolder start:%d count:%d of %s",
             (char *)&local_240,"goc Stack",param4,param5,*(char **)(lVar8 + 0x48));
    printf_file_limit_size(acStack_200);
  }
  *(ushort *)(lVar8 + 0x96) = param_2;
  *(ushort *)(lVar8 + 0x94) = param_3;
  mapcGetSubFolderList(lVar8);
  return 1;
}

