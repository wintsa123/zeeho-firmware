// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: pbap_download
// address: 0x3487c8
// body: available
// range: 0x3487c8-0x3497fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f51a0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 pbap_download(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined2 *puVar8;
  char *pcVar9;
  long lVar10;
  FILE *pFVar11;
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
  
  lVar4 = pbapAppInstData;
  if (param_1 == (uint *)0x0) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar6 = get_log_level();
    if (iVar6 < 1) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s error, addr==NULL%s",(char *)&local_240,"goc Stack",
            "pbap_download","\n");
    pcVar9 = "[%s]: [E][%s] : %s error, addr==NULL";
    goto LAB_00348ee8;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar5 = hfp_get_connection(param_1);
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
    fprintf(_stdout,"[%s]: [I][%s] : %s %d state:%d%s",(char *)&local_240,"goc Stack",
            "pbap_download",param_2,(uint)*(byte *)(lVar4 + 0x1c),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %d state:%d",(char *)&local_240,"goc Stack",
             "pbap_download",param_2,(uint)*(byte *)(lVar4 + 0x1c));
    printf_file_limit_size(acStack_200);
    cVar5 = hfp_get_connection(param_1);
  }
  if ((cVar5 == -1) && (cVar5 = is_pts_test(), cVar5 == '\0')) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar6 = get_log_level();
    if (iVar6 < 1) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : err,this device hf not connect%s",(char *)&local_240,
            "goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : err,this device hf not connect",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
    return 0;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar5 = ap_is_log_enable();
    if (cVar5 != '\0') goto LAB_00348ba4;
LAB_0034883c:
    *(undefined4 *)(lVar4 + 0x158) = 0xffffffff;
    if (*(char *)(lVar4 + 0x1c) != '\0') goto LAB_00348d18;
LAB_0034884c:
    if (*(int *)(lVar4 + 0x40) == 0) goto LAB_00348854;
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
    pFVar11 = _stdout;
    if (lVar4 == -0xc) {
      lVar10 = tpidr_el0;
      pcVar3 = (code *)PTR_006f51a0;
      auVar12 = (*pcVar3)(&PTR_006f51a0,"null");
      pcVar9 = (char *)(lVar10 + auVar12._0_8_);
      uVar1 = *auVar12._8_8_;
      *(undefined4 *)(lVar10 + auVar12._0_8_) = uVar1;
      uVar2 = *(undefined4 *)((long)auVar12._8_8_ + 1);
      *(undefined4 *)(pcVar9 + 1) = uVar2;
      fprintf(pFVar11,"[%s]: [I][%s] : connect addr:%s%s",(char *)&local_240,"goc Stack",pcVar9,"\n"
             );
      *(undefined4 *)pcVar9 = uVar1;
      *(undefined4 *)(pcVar9 + 1) = uVar2;
    }
    else {
      lVar10 = tpidr_el0;
      pcVar3 = (code *)PTR_006f51a0;
      lVar7 = (*pcVar3)(&PTR_006f51a0);
      pcVar9 = (char *)(lVar10 + lVar7);
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar4 + 0x12),
               (uint)*(byte *)(lVar4 + 0x10),*(uint *)(lVar4 + 0xc));
      fprintf(pFVar11,"[%s]: [I][%s] : connect addr:%s%s",(char *)&local_240,"goc Stack",pcVar9,"\n"
             );
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar4 + 0x12),
               (uint)*(byte *)(lVar4 + 0x10),*(uint *)(lVar4 + 0xc));
    }
    pcVar3 = (code *)PTR_006f51a0;
    lVar7 = (*pcVar3)(&PTR_006f51a0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : connect addr:%s",(char *)&local_240,"goc Stack",
             (char *)(lVar10 + lVar7));
    printf_file_limit_size(acStack_200);
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') goto LAB_0034883c;
LAB_00348ba4:
    iVar6 = get_log_level();
    if (iVar6 < 2) goto LAB_0034883c;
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
    lVar10 = tpidr_el0;
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    pcVar3 = (code *)PTR_006f51a0;
    auVar12 = (*pcVar3)(&PTR_006f51a0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
    pcVar9 = (char *)(lVar10 + auVar12._0_8_);
    pFVar11 = (FILE *)**(undefined8 **)(auVar12._8_8_ + 0xf88);
    snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),(uint)(byte)param_1[1],
             *param_1);
    fprintf(pFVar11,"[%s]: [I][%s] : wildown addr:%s%s",(char *)&local_240,"goc Stack",pcVar9,"\n");
    snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),(uint)(byte)param_1[1],
             *param_1);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : wildown addr:%s",(char *)&local_240,"goc Stack",
             pcVar9);
    printf_file_limit_size(acStack_200);
    *(undefined4 *)(lVar4 + 0x158) = 0xffffffff;
    if (*(char *)(lVar4 + 0x1c) == '\0') goto LAB_0034884c;
LAB_00348d18:
    lVar10 = lVar4 + 0xc;
    cVar5 = CsrBtBdAddrEq(param_1,lVar10);
    if (cVar5 == '\0') {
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
        lVar7 = tpidr_el0;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar3 = (code *)PTR_006f51a0;
        auVar12 = (*pcVar3)(&PTR_006f51a0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar9 = (char *)(lVar7 + auVar12._0_8_);
        pFVar11 = (FILE *)**(undefined8 **)(auVar12._8_8_ + 0xf88);
        snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar4 + 0x12),
                 (uint)*(byte *)(lVar4 + 0x10),*(uint *)(lVar4 + 0xc));
        fprintf(pFVar11,"[%s]: [I][%s] : cmd addr:%s is not same with pbap connected%s",
                (char *)&local_240,"goc Stack",pcVar9,"\n");
        snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar4 + 0x12),
                 (uint)*(byte *)(lVar4 + 0x10),*(uint *)(lVar4 + 0xc));
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : cmd addr:%s is not same with pbap connected",
                 (char *)&local_240,"goc Stack",pcVar9);
        printf_file_limit_size(acStack_200);
      }
      pbap_disconnect(lVar10);
      *(undefined8 *)(lVar4 + 0x14) = *(undefined8 *)param_1;
      *(int *)(lVar4 + 0x44) = param_2;
      return 0;
    }
    if (*(int *)(lVar4 + 0x40) == 0) {
      cVar5 = *(char *)(lVar4 + 0x1c);
      if (cVar5 == '\0') {
LAB_00348854:
        *(int *)(lVar4 + 0x40) = param_2;
        pbap_connect(param_1);
        return 1;
      }
      if (cVar5 == '\x01') {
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
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s when connecting%s",(char *)&local_240,"goc Stack",
                  "pbap_download","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s when connecting",(char *)&local_240,
                   "goc Stack","pbap_download");
          printf_file_limit_size(acStack_200);
        }
        cVar5 = CsrBtBdAddrEq(lVar10,param_1);
        if (cVar5 != '\0') goto LAB_003488bc;
      }
      else {
        if (cVar5 != '\x02') {
          if (cVar5 != '\x03') {
            return 1;
          }
          cVar5 = ap_is_log_enable(1);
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
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : %s error:downloading but type==PHOENBOOK_IDLE%s",
                    (char *)&local_240,"goc Stack","pbap_download","\n");
            snprintf(acStack_200,0x200,
                     "[%s]: [E][%s] : %s error:downloading but type==PHOENBOOK_IDLE",
                     (char *)&local_240,"goc Stack","pbap_download");
            printf_file_limit_size(acStack_200);
          }
          puVar8 = (undefined2 *)CsrPmemAlloc(2);
          *puVar8 = 0xb;
          CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar8);
          return 0;
        }
        cVar5 = CsrBtBdAddrEq(lVar10,param_1);
        if (cVar5 != '\0') {
          *(int *)(lVar4 + 0x40) = param_2;
          if (param_2 - 1U < 2) {
            FUN_00345660(param_2,4);
            return 1;
          }
          FUN_00345660(param_2,3);
          return 1;
        }
      }
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s addr missmatch%s",(char *)&local_240,"goc Stack",
              "pbap_download","\n");
      pcVar9 = "[%s]: [E][%s] : %s addr missmatch";
LAB_00348ee8:
      snprintf(acStack_200,0x200,pcVar9,&local_240,"goc Stack","pbap_download");
      printf_file_limit_size(acStack_200);
      return 0;
    }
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
    fprintf(_stderr,"[%s]: [E][%s] : %s error, current downloading:%d%s",(char *)&local_240,
            "goc Stack","pbap_download",*(int *)(lVar4 + 0x40),"\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s error, current downloading:%d",(char *)&local_240
             ,"goc Stack","pbap_download",*(int *)(lVar4 + 0x40));
    printf_file_limit_size(acStack_200);
  }
  if (*(char *)(lVar4 + 0x1c) != '\x01') {
    pbap_abort(lVar4 + 0xc);
    *(undefined8 *)(lVar4 + 0x14) = *(undefined8 *)param_1;
    *(int *)(lVar4 + 0x44) = param_2;
    return 1;
  }
  switch(*(undefined4 *)(lVar4 + 0x40)) {
  case 1:
  case 2:
    ap_send_phone_book_done(lVar4 + 0xc);
    break;
  case 3:
  case 4:
  case 5:
  case 6:
    ap_send_calllog_done(lVar4 + 0xc);
    break;
  default:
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
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown type:%d%s",(char *)&local_240,"goc Stack",
              "pbap_download",*(int *)(lVar4 + 0x40),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unknown type:%d",(char *)&local_240,"goc Stack"
               ,"pbap_download",*(int *)(lVar4 + 0x40));
      printf_file_limit_size(acStack_200);
    }
  }
LAB_003488bc:
  *(int *)(lVar4 + 0x40) = param_2;
  return 1;
}

