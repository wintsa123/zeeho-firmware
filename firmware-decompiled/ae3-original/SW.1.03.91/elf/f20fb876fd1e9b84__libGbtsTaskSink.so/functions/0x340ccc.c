// 功能：处理 GapSdSearchResultInd。
// rea decompile_all
// name: handleGapSdSearchResultInd
// address: 0x340ccc
// body: available
// range: 0x340ccc-0x341893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5180 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleGapSdSearchResultInd
               (ulong param_1,uint param_2,byte param_3,undefined4 param_4,undefined8 param_5,
               uint param_6)

{
  short sVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  void *pvVar10;
  char *__format;
  long lVar11;
  char *pcVar12;
  FILE *pFVar13;
  undefined1 auVar14 [16];
  undefined8 local_2a8;
  char *local_2a0;
  void *local_298;
  long local_290;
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
  
  lVar11 = gapAppInstData;
  local_2a8 = param_1;
  if (((param_6 >> 4 & 1) == 0) || ((*(uint *)(gapAppInstData + 0x58) >> 0xc & 1) != 0)) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      cVar5 = ap_is_log_enable();
    }
    else {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++%s"
              ,(char *)&local_240,"goc Gap  ","\n");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"
               ,(char *)&local_240,"goc Gap  ");
      printf_file_limit_size(acStack_200);
      cVar5 = ap_is_log_enable();
    }
    if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      cVar5 = ap_is_log_enable();
    }
    else {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      lVar11 = tpidr_el0;
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar3 = (code *)PTR_006f5180;
      auVar14 = (*pcVar3)(&PTR_006f5180,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
      pcVar12 = (char *)(lVar11 + auVar14._0_8_);
      pFVar13 = (FILE *)**(undefined8 **)(auVar14._8_8_ + 0xf88);
      snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)local_2a8._6_2_,(uint)local_2a8._4_1_,
               (uint)local_2a8);
      fprintf(pFVar13,"[%s]: [I][%s] : addr\t  :%s%s",(char *)&local_240,"goc Gap  ",pcVar12,"\n");
      snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)local_2a8._6_2_,(uint)local_2a8._4_1_,
               (uint)local_2a8);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : addr\t  :%s",(char *)&local_240,"goc Gap  ",
               pcVar12);
      printf_file_limit_size(acStack_200);
      cVar5 = ap_is_log_enable();
    }
    if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      advertisdatahandle(param_5,param_4);
      cVar5 = ap_is_log_enable();
    }
    else {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      if ((param_6 >> 5 & 1) == 0) {
        pcVar12 = "public";
      }
      else {
        pcVar12 = "random";
      }
      fprintf(_stdout,"[%s]: [I][%s] : addrtype: %s%s",(char *)&local_240,"goc Gap  ",pcVar12,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : addrtype: %s",(char *)&local_240,"goc Gap  ",
               pcVar12);
      printf_file_limit_size(acStack_200);
      advertisdatahandle(param_5,param_4);
      cVar5 = ap_is_log_enable();
    }
    if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      cVar5 = ap_is_log_enable();
    }
    else {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : ------------------------------------------------------------------%s"
              ,(char *)&local_240,"goc Gap  ","\n");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : ------------------------------------------------------------------",
               (char *)&local_240,"goc Gap  ");
      printf_file_limit_size(acStack_200);
      cVar5 = ap_is_log_enable();
    }
    if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n\n%s",(char *)&local_240,"goc Gap  ","");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : \n\n",(char *)&local_240,"goc Gap  ");
      printf_file_limit_size(acStack_200);
    }
    return;
  }
  CsrBtSdDecodeFriendlyName(param_5,param_4,&local_2a0);
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    lVar2 = tpidr_el0;
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    pFVar13 = _stdout;
    __format = "%04X%02X%06X";
    pcVar3 = (code *)PTR_006f5180;
    lVar9 = (*pcVar3)(&PTR_006f5180,pcVar3,"%04X%02X%06X",local_2a8._6_2_,local_2a8._4_1_,
                      local_2a8 & 0xffffffff);
    pcVar12 = (char *)(lVar2 + lVar9);
    snprintf(pcVar12,0x14,__format);
    fprintf(pFVar13,"[%s]: [I][%s] : %s addr:%s name:%s cod:0x%X rssi:%d deviceStatus:%d%s",
            (char *)&local_240,"goc Gap  ","handleGapSdSearchResultInd",pcVar12,local_2a0,param_2,
            (uint)param_3,param_6,"\n");
    snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)local_2a8._6_2_,(uint)local_2a8._4_1_,(uint)local_2a8
            );
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s name:%s cod:0x%X rssi:%d deviceStatus:%d"
             ,(char *)&local_240,"goc Gap  ","handleGapSdSearchResultInd",pcVar12,local_2a0,param_2,
             (uint)param_3,param_6);
    printf_file_limit_size(acStack_200);
  }
  local_298 = (void *)0x0;
  uVar7 = CsrSdReadServiceListExt(param_5,param_4,&local_290,&local_298);
  bVar6 = decode_cod(param_2);
  if ((local_2a0 != (char *)0x0) && (*local_2a0 != '\0')) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : SD type: %d name:%s rssi:%d%s",(char *)&local_240,"goc Gap  "
              ,(uint)bVar6,local_2a0,(int)(char)param_3,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : SD type: %d name:%s rssi:%d",(char *)&local_240,
               "goc Gap  ",(uint)bVar6,local_2a0,(int)(char)param_3);
      printf_file_limit_size(acStack_200);
    }
    update_pairlist_name_by_addr(&local_2a8,local_2a0);
    sVar1 = *(short *)(lVar11 + 0x134) + 1;
    *(short *)(lVar11 + 0x134) = sVar1;
    ap_send_search_result
              (sVar1,bVar6,param_2,&local_2a8,local_2a0,local_290,local_298,uVar7,param_3);
  }
  if ((uVar7 == 0) || (local_298 == (void *)0x0)) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : svc_cnt=%d servicelist=%p%s",(char *)&local_240,"goc Gap  ",
              (uint)uVar7,local_298,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : svc_cnt=%d servicelist=%p",(char *)&local_240,
               "goc Gap  ",(uint)uVar7,local_298);
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    lVar11 = 0;
    pvVar10 = local_298;
    do {
      if (*(long *)((long)pvVar10 + lVar11) != 0) {
        CsrPmemFree(*(long *)((long)pvVar10 + lVar11));
        pvVar10 = local_298;
      }
      bVar4 = lVar11 == (ulong)(uVar7 - 1) * 8;
      lVar11 = lVar11 + 8;
      if (bVar4) {
        if (pvVar10 != (void *)0x0) {
          CsrPmemFree(pvVar10);
        }
        break;
      }
    } while (pvVar10 != (void *)0x0);
    if (local_290 != 0) {
      CsrPmemFree();
    }
  }
  if (local_2a0 == (char *)0x0) {
    return;
  }
  CsrPmemFree();
  return;
}

