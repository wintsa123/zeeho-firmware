// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: pan_disconnect
// address: 0x29a7d8
// body: available
// range: 0x29a7d8-0x29b32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50d0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 pan_disconnect(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  FILE *pFVar10;
  undefined1 auVar11 [16];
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
  
  if (panAppInstData == 0) {
    return 0;
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    pFVar10 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar9 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50d0;
      auVar11 = (*pcVar3)(&PTR_006f50d0,"null");
      pcVar8 = (char *)(lVar9 + auVar11._0_8_);
      uVar1 = *auVar11._8_8_;
      uVar2 = *(undefined4 *)((long)auVar11._8_8_ + 1);
      *(undefined4 *)(lVar9 + auVar11._0_8_) = uVar1;
      *(undefined4 *)(pcVar8 + 1) = uVar2;
      fprintf(pFVar10,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","pan_disconnect",
              pcVar8,"\n");
      *(undefined4 *)pcVar8 = uVar1;
      *(undefined4 *)(pcVar8 + 1) = uVar2;
    }
    else {
      lVar9 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50d0;
      lVar7 = (*pcVar3)(&PTR_006f50d0);
      pcVar8 = (char *)(lVar9 + lVar7);
      snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar10,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","pan_disconnect",
              pcVar8,"\n");
      snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006f50d0;
    lVar7 = (*pcVar3)(&PTR_006f50d0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "pan_disconnect",(char *)(lVar9 + lVar7));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s disconnect current connection%s",(char *)&local_240,
              "goc Stack","pan_disconnect","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s disconnect current connection",
               (char *)&local_240,"goc Stack","pan_disconnect");
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    cVar4 = CsrBtBdAddrEq(param_1,panAppInstData + 0x28);
    if (cVar4 == '\0') {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
        lVar9 = tpidr_el0;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar3 = (code *)PTR_006f50d0;
        auVar11 = (*pcVar3)(&PTR_006f50d0,&PTR_AvrcpImgCliObexUtilCallback_006ec000);
        pcVar8 = (char *)(lVar9 + auVar11._0_8_);
        pFVar10 = (FILE *)**(undefined8 **)(auVar11._8_8_ + 0x790);
        snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        fprintf(pFVar10,"[%s]: [E][%s] : %s addr:%s != selectedAddr:%s",(char *)&local_240,
                "goc Stack","pan_disconnect",pcVar8,"\n");
        snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s addr:%s != selectedAddr:",(char *)&local_240,
                 "goc Stack","pan_disconnect",pcVar8);
        printf_file_limit_size(acStack_200);
      }
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return 0;
      }
      iVar5 = get_log_level();
      if (iVar5 < 2) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %04X%02X%06X%s",(char *)&local_240,"goc Stack",
              (uint)*(ushort *)(panAppInstData + 0x2e),(uint)*(byte *)(panAppInstData + 0x2c),
              *(uint *)(panAppInstData + 0x28),"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %04X%02X%06X",(char *)&local_240,"goc Stack",
               (uint)*(ushort *)(panAppInstData + 0x2e),(uint)*(byte *)(panAppInstData + 0x2c),
               *(uint *)(panAppInstData + 0x28));
      printf_file_limit_size(acStack_200);
      return 0;
    }
  }
  if (*(char *)(panAppInstData + 0x32) != '\0') {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s disconnect connected device%s",(char *)&local_240,
              "goc Stack","pan_disconnect","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s disconnect connected device",(char *)&local_240
               ,"goc Stack","pan_disconnect");
      printf_file_limit_size(acStack_200);
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(4);
    *puVar6 = 5;
    puVar6[1] = *(undefined2 *)(panAppInstData + 0x30);
    CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar6);
    return 1;
  }
  if (*(char *)(panAppInstData + 0x33) == '\0') {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
              "pan_disconnect","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s no connection found",(char *)&local_240,
               "goc Stack","pan_disconnect");
      printf_file_limit_size(acStack_200);
    }
    return 0;
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    pFVar10 = _stdout;
    if (panAppInstData == -0x28) {
      lVar9 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50d0;
      auVar11 = (*pcVar3)(&PTR_006f50d0,"null");
      *(undefined4 *)(lVar9 + auVar11._0_8_) = *auVar11._8_8_;
      *(undefined4 *)(lVar9 + auVar11._0_8_ + 1) = *(undefined4 *)((long)auVar11._8_8_ + 1);
    }
    else {
      lVar9 = tpidr_el0;
      pcVar8 = "%04X%02X%06X";
      pcVar3 = (code *)PTR_006f50d0;
      lVar7 = (*pcVar3)(&PTR_006f50d0,pcVar3,"%04X%02X%06X",*(undefined2 *)(panAppInstData + 0x2e),
                        *(undefined1 *)(panAppInstData + 0x2c),
                        *(undefined4 *)(panAppInstData + 0x28));
      snprintf((char *)(lVar9 + lVar7),0x14,pcVar8);
    }
    pcVar3 = (code *)PTR_006f50d0;
    lVar7 = (*pcVar3)(&PTR_006f50d0);
    pcVar8 = (char *)(lVar9 + lVar7);
    fprintf(pFVar10,"[%s]: [I][%s] : %s cancel connecting %s%s",(char *)&local_240,"goc Stack",
            "pan_disconnect",pcVar8,"\n");
    if (panAppInstData == -0x28) {
      builtin_strncpy(pcVar8,"null",5);
    }
    else {
      snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)(panAppInstData + 0x2e),
               (uint)*(byte *)(panAppInstData + 0x2c),*(uint *)(panAppInstData + 0x28));
    }
    pcVar3 = (code *)PTR_006f50d0;
    lVar7 = (*pcVar3)(&PTR_006f50d0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s cancel connecting %s",(char *)&local_240,
             "goc Stack","pan_disconnect",(char *)(lVar9 + lVar7));
    printf_file_limit_size(acStack_200);
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar6 = 10;
  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(panAppInstData + 0x28);
  CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar6);
  return 1;
}

