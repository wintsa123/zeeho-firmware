// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: a2dp_disconnect_only
// address: 0x2f2c70
// body: available
// range: 0x2f2c70-0x2f368b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5110 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char a2dp_disconnect_only(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  undefined2 *puVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  FILE *pFVar14;
  undefined1 auVar15 [16];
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
  
  lVar3 = Av2Instance;
  if (Av2Instance == 0) {
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return '\0';
    }
    iVar8 = get_log_level();
    if (iVar8 < 1) {
      return '\0';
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
    fprintf(_stderr,"[%s]: [E][%s] : %s,av stack not start%s",(char *)&local_240,"goc Stack",
            "a2dp_disconnect_only","\n");
    pcVar12 = "[%s]: [E][%s] : %s,av stack not start";
LAB_002f318c:
    snprintf(acStack_200,0x200,pcVar12,&local_240,"goc Stack","a2dp_disconnect_only");
    printf_file_limit_size(acStack_200);
    return '\0';
  }
  cVar5 = ap_is_log_enable();
  cVar7 = DAT_007114f8;
  if ((cVar5 != '\0') && (iVar8 = get_log_level(), cVar7 = DAT_007114f8, 1 < iVar8)) {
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
    pFVar14 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar13 = tpidr_el0;
      pcVar4 = (code *)PTR_006f5110;
      auVar15 = (*pcVar4)(&PTR_006f5110,"null");
      pcVar12 = (char *)(lVar13 + auVar15._0_8_);
      uVar1 = *auVar15._8_8_;
      uVar2 = *(undefined4 *)((long)auVar15._8_8_ + 1);
      *(undefined4 *)(lVar13 + auVar15._0_8_) = uVar1;
      *(undefined4 *)(pcVar12 + 1) = uVar2;
      fprintf(pFVar14,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack",
              "a2dp_disconnect_only",pcVar12,"\n");
      *(undefined4 *)pcVar12 = uVar1;
      *(undefined4 *)(pcVar12 + 1) = uVar2;
    }
    else {
      lVar13 = tpidr_el0;
      pcVar4 = (code *)PTR_006f5110;
      lVar11 = (*pcVar4)(&PTR_006f5110);
      pcVar12 = (char *)(lVar13 + lVar11);
      snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar14,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack",
              "a2dp_disconnect_only",pcVar12,"\n");
      snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006f5110;
    lVar11 = (*pcVar4)(&PTR_006f5110);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "a2dp_disconnect_only",(char *)(lVar13 + lVar11));
    printf_file_limit_size(acStack_200);
    cVar7 = DAT_007114f8;
  }
  DAT_007114f8 = cVar7;
  if (param_1 == (uint *)0x0) {
    if (cVar7 != '\0') {
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        lVar3 = tpidr_el0;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar4 = (code *)PTR_006f5110;
        auVar15 = (*pcVar4)(&PTR_006f5110,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar12 = (char *)(lVar3 + auVar15._0_8_);
        pFVar14 = (FILE *)**(undefined8 **)(auVar15._8_8_ + 0xf88);
        snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)DAT_007114f0._6_2_,(uint)DAT_007114f0._4_1_,
                 (uint)DAT_007114f0);
        fprintf(pFVar14,"[%s]: [I][%s] : %s %s cancel connection%s",(char *)&local_240,"goc Stack",
                "a2dp_disconnect_only",pcVar12,"\n");
        snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)DAT_007114f0._6_2_,(uint)DAT_007114f0._4_1_,
                 (uint)DAT_007114f0);
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s cancel connection",(char *)&local_240,
                 "goc Stack","a2dp_disconnect_only",pcVar12);
        printf_file_limit_size(acStack_200);
      }
      cVar5 = CsrBtBdAddrEq(&DAT_007114f0,&DAT_00711500);
      if (cVar5 == '\0') {
        puVar10 = (undefined2 *)CsrPmemAlloc(0xc);
        *(ulong *)(puVar10 + 2) =
             CONCAT26(DAT_007114f0._6_2_,
                      CONCAT15(DAT_007114f0._5_1_,CONCAT14(DAT_007114f0._4_1_,(uint)DAT_007114f0)));
        *puVar10 = 3;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
        return cVar7;
      }
      goto LAB_002f306c;
    }
    uVar9 = (ulong)*(byte *)(lVar3 + 0x10);
    if (*(char *)(lVar3 + uVar9 * 0xe0 + 0x31) == '\0') {
      cVar7 = ap_is_log_enable();
      if (cVar7 == '\0') {
        return '\0';
      }
      iVar8 = get_log_level();
      if (iVar8 < 1) {
        return '\0';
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
      fprintf(_stderr,"[%s]: [E][%s] : %s error not connected%s",(char *)&local_240,"goc Stack",
              "a2dp_disconnect_only","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s error not connected",(char *)&local_240,
               "goc Stack","a2dp_disconnect_only");
      printf_file_limit_size(acStack_200);
      return '\0';
    }
  }
  else {
    bVar6 = a2dp_get_connection(param_1);
    cVar7 = DAT_007114f8;
    uVar9 = (ulong)bVar6;
    if (bVar6 == 0xff) {
      if ((DAT_007114f8 == '\0') || (cVar5 = CsrBtBdAddrEq(param_1), cVar5 == '\0')) {
        cVar7 = ap_is_log_enable();
        if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) {
          return '\0';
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
        fprintf(_stderr,"[%s]: [E][%s] : %s error not connected%s",(char *)&local_240,"goc Stack",
                "a2dp_disconnect_only","\n");
        pcVar12 = "[%s]: [E][%s] : %s error not connected";
        goto LAB_002f318c;
      }
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : %s cancel connection%s",(char *)&local_240,"goc Stack",
                "a2dp_disconnect_only","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s cancel connection",(char *)&local_240,
                 "goc Stack","a2dp_disconnect_only");
        printf_file_limit_size(acStack_200);
      }
      puVar10 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar10 = 3;
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)param_1;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
LAB_002f306c:
      DAT_007114f8 = 0;
      if (DAT_007114fc == 0) {
        DAT_007114f8 = 0;
        return '\x01';
      }
      CsrSchedTimerCancel(DAT_007114fc,0,0);
      DAT_007114fc = 0;
      return cVar7;
    }
    lVar13 = lVar3 + uVar9 * 0xe0;
    if (*(char *)(lVar13 + 0x31) != '\0') {
      puVar10 = (undefined2 *)CsrPmemAlloc(4);
      *puVar10 = 4;
      *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(lVar13 + 0x30);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
      return '\x01';
    }
  }
  puVar10 = (undefined2 *)CsrPmemAlloc(4);
  *puVar10 = 4;
  *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(lVar3 + uVar9 * 0xe0 + 0x30);
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
  return '\x01';
}

