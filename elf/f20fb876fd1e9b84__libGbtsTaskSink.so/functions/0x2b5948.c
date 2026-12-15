// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: avrcp_disconnect
// address: 0x2b5948
// body: available
// range: 0x2b5948-0x2b6393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50e0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char avrcp_disconnect(uint *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  undefined2 *puVar11;
  uint param5;
  long lVar12;
  FILE *pFVar13;
  undefined1 auVar14 [16];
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
  
  lVar4 = avrcpInstData;
  if (avrcpInstData == 0) {
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s avrcp stack not start%s",(char *)&local_240,"goc Stack",
              "avrcp_disconnect","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s avrcp stack not start",(char *)&local_240,
               "goc Stack","avrcp_disconnect");
      printf_file_limit_size(acStack_200);
      return '\0';
    }
LAB_002b5c04:
    cVar6 = '\0';
  }
  else {
    cVar6 = ap_is_log_enable();
    if ((cVar6 == '\0') || (iVar9 = get_log_level(), iVar9 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_002b5bbc;
LAB_002b5990:
      bVar7 = avrcp_get_connection(param_1);
      param5 = (uint)bVar7;
      if (bVar7 == 0xff) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
          fprintf(_stderr,"[%s]: [E][%s] : %s connection not found connection=%d%s",
                  (char *)&local_240,"goc Stack","avrcp_disconnect",0xff,"\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found connection=%d",
                   (char *)&local_240,"goc Stack","avrcp_disconnect",0xff);
          printf_file_limit_size(acStack_200);
          return '\0';
        }
        goto LAB_002b5c04;
      }
      *(byte *)(lVar4 + 0xc) = bVar7;
      if (DAT_0070f3c0 == '\0') {
        lVar12 = (long)(int)param5;
        goto LAB_002b59c0;
      }
      cVar6 = CsrBtBdAddrEq(param_1,&DAT_0070f3c8);
      if (cVar6 != '\0') {
        DAT_0070f3c0 = '\0';
      }
      lVar12 = (long)(int)param5;
      iVar9 = *(int *)(lVar4 + (ulong)*(byte *)(lVar4 + 0xc) * 0x310 + 0x324);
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
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pFVar13 = _stdout;
      if (param_1 == (uint *)0x0) {
        lVar12 = tpidr_el0;
        pcVar5 = (code *)PTR_006f50e0;
        auVar14 = (*pcVar5)(&PTR_006f50e0,"null");
        pcVar1 = (char *)(lVar12 + auVar14._0_8_);
        uVar2 = *auVar14._8_8_;
        uVar3 = *(undefined4 *)((long)auVar14._8_8_ + 1);
        *(undefined4 *)(lVar12 + auVar14._0_8_) = uVar2;
        *(undefined4 *)(pcVar1 + 1) = uVar3;
        fprintf(pFVar13,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","avrcp_disconnect",
                pcVar1,"\n");
        *(undefined4 *)pcVar1 = uVar2;
        *(undefined4 *)(pcVar1 + 1) = uVar3;
      }
      else {
        lVar12 = tpidr_el0;
        pcVar5 = (code *)PTR_006f50e0;
        lVar10 = (*pcVar5)(&PTR_006f50e0);
        pcVar1 = (char *)(lVar12 + lVar10);
        snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        fprintf(pFVar13,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","avrcp_disconnect",
                pcVar1,"\n");
        snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
      }
      pcVar5 = (code *)PTR_006f50e0;
      lVar10 = (*pcVar5)(&PTR_006f50e0);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
               "avrcp_disconnect",(char *)(lVar12 + lVar10));
      printf_file_limit_size(acStack_200);
      if (param_1 != (uint *)0x0) goto LAB_002b5990;
LAB_002b5bbc:
      cVar6 = DAT_0070f3c0;
      if (DAT_0070f3c0 != '\0') {
        cVar8 = ap_is_log_enable();
        if ((cVar8 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
          lVar4 = tpidr_el0;
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          pcVar5 = (code *)PTR_006f50e0;
          auVar14 = (*pcVar5)(&PTR_006f50e0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
          pcVar1 = (char *)(lVar4 + auVar14._0_8_);
          pFVar13 = (FILE *)**(undefined8 **)(auVar14._8_8_ + 0xf88);
          snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)DAT_0070f3c8._6_2_,(uint)DAT_0070f3c8._4_1_,
                   (uint)DAT_0070f3c8);
          fprintf(pFVar13,"[%s]: [I][%s] : %s %s cancel connection%s",(char *)&local_240,"goc Stack"
                  ,"avrcp_disconnect",pcVar1,"\n");
          snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)DAT_0070f3c8._6_2_,(uint)DAT_0070f3c8._4_1_,
                   (uint)DAT_0070f3c8);
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s cancel connection",(char *)&local_240,
                   "goc Stack","avrcp_disconnect",pcVar1);
          printf_file_limit_size(acStack_200);
        }
        puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
        *(ulong *)(puVar11 + 2) =
             CONCAT26(DAT_0070f3c8._6_2_,
                      CONCAT15(DAT_0070f3c8._5_1_,CONCAT14(DAT_0070f3c8._4_1_,(uint)DAT_0070f3c8)));
        *puVar11 = 4;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar11);
        DAT_0070f3c0 = 0;
        return cVar6;
      }
      bVar7 = *(byte *)(lVar4 + 0xc);
      param5 = (uint)bVar7;
      if ((1 < bVar7) ||
         (lVar12 = (long)(int)param5, *(char *)(lVar4 + lVar12 * 0x310 + 0x21) == '\0')) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
          fprintf(_stderr,"[%s]: [E][%s] : %s no connection found %d%s",(char *)&local_240,
                  "goc Stack","avrcp_disconnect",param5,"\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s no connection found %d",(char *)&local_240,
                   "goc Stack","avrcp_disconnect",param5);
          printf_file_limit_size(acStack_200);
          return '\0';
        }
        goto LAB_002b5c04;
      }
LAB_002b59c0:
      iVar9 = *(int *)(lVar4 + (long)(int)param5 * 0x310 + 0x324);
    }
    if (iVar9 != 0) {
      CsrSchedTimerCancel(iVar9,0,0);
      *(undefined4 *)(lVar4 + (ulong)*(byte *)(lVar4 + 0xc) * 0x310 + 0x324) = 0;
    }
    cVar8 = *(char *)(lVar4 + lVar12 * 0x310 + 0x21);
    if (cVar8 == '\x01') {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : %s cancel avrcp connect...%s",(char *)&local_240,
                "goc Stack","avrcp_disconnect","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s cancel avrcp connect...",(char *)&local_240,
                 "goc Stack","avrcp_disconnect");
        printf_file_limit_size(acStack_200);
      }
      cVar6 = '\x01';
      puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar11 = 4;
      *(undefined8 *)(puVar11 + 2) = *(undefined8 *)param_1;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar11);
    }
    else {
      cVar6 = '\x01';
      if (cVar8 == '\x02') {
        *(byte *)(lVar4 + 0xc) = bVar7;
        startAvrcpDisconnect(lVar4);
      }
    }
  }
  return cVar6;
}

