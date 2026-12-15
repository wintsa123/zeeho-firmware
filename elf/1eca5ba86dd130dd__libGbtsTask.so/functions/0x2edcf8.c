// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: a2dp_disconnect_only
// address: 0x2edcf8
// body: available
// range: 0x2edcf8-0x2ee72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  long lVar10;
  char *pcVar11;
  ulong uVar12;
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
    cVar6 = ap_is_log_enable();
    if (cVar6 == '\0') {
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
    pcVar11 = "[%s]: [E][%s] : %s,av stack not start";
LAB_002ee230:
    snprintf(acStack_200,0x200,pcVar11,&local_240,"goc Stack","a2dp_disconnect_only");
    printf_file_limit_size(acStack_200);
    return '\0';
  }
  cVar5 = ap_is_log_enable();
  cVar6 = DAT_0070bcb8;
  if ((cVar5 != '\0') && (iVar8 = get_log_level(), cVar6 = DAT_0070bcb8, 1 < iVar8)) {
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
      pcVar4 = (code *)PTR_006ef9f0;
      auVar15 = (*pcVar4)(&PTR_006ef9f0,"null");
      pcVar11 = (char *)(lVar13 + auVar15._0_8_);
      uVar1 = *auVar15._8_8_;
      uVar2 = *(undefined4 *)((long)auVar15._8_8_ + 1);
      *(undefined4 *)(lVar13 + auVar15._0_8_) = uVar1;
      *(undefined4 *)(pcVar11 + 1) = uVar2;
      fprintf(pFVar14,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack",
              "a2dp_disconnect_only",pcVar11,"\n");
      *(undefined4 *)pcVar11 = uVar1;
      *(undefined4 *)(pcVar11 + 1) = uVar2;
    }
    else {
      lVar13 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef9f0;
      lVar10 = (*pcVar4)(&PTR_006ef9f0);
      pcVar11 = (char *)(lVar13 + lVar10);
      snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar14,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack",
              "a2dp_disconnect_only",pcVar11,"\n");
      snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006ef9f0;
    lVar10 = (*pcVar4)(&PTR_006ef9f0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "a2dp_disconnect_only",(char *)(lVar13 + lVar10));
    printf_file_limit_size(acStack_200);
    cVar6 = DAT_0070bcb8;
  }
  DAT_0070bcb8 = cVar6;
  if (param_1 == (uint *)0x0) {
    if (cVar6 != '\0') {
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
        pcVar4 = (code *)PTR_006ef9f0;
        auVar15 = (*pcVar4)(&PTR_006ef9f0,&PTR_CsrBtBslInit_006e6000);
        pcVar11 = (char *)(lVar3 + auVar15._0_8_);
        pFVar14 = (FILE *)**(undefined8 **)(auVar15._8_8_ + 0x908);
        snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)DAT_0070bcb0._6_2_,(uint)DAT_0070bcb0._4_1_,
                 (uint)DAT_0070bcb0);
        fprintf(pFVar14,"[%s]: [I][%s] : %s %s cancel connection%s",(char *)&local_240,"goc Stack",
                "a2dp_disconnect_only",pcVar11,"\n");
        snprintf(pcVar11,0x14,"%04X%02X%06X",(uint)DAT_0070bcb0._6_2_,(uint)DAT_0070bcb0._4_1_,
                 (uint)DAT_0070bcb0);
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s cancel connection",(char *)&local_240,
                 "goc Stack","a2dp_disconnect_only",pcVar11);
        printf_file_limit_size(acStack_200);
      }
      cVar5 = CsrBtBdAddrEq(&DAT_0070bcb0,&DAT_0070bcc0);
      if (cVar5 == '\0') {
        puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
        *(ulong *)(puVar9 + 2) =
             CONCAT26(DAT_0070bcb0._6_2_,
                      CONCAT15(DAT_0070bcb0._5_1_,CONCAT14(DAT_0070bcb0._4_1_,(uint)DAT_0070bcb0)));
        *puVar9 = 3;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
        return cVar6;
      }
      goto LAB_002ee110;
    }
    uVar12 = (ulong)*(byte *)(lVar3 + 0x10);
    if (*(char *)(lVar3 + uVar12 * 0xd8 + 0x31) == '\0') {
      cVar6 = ap_is_log_enable();
      if (cVar6 == '\0') {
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
    uVar7 = a2dp_get_connection(param_1);
    cVar6 = DAT_0070bcb8;
    if ((uVar7 & 0xff) == 0xff) {
      if ((DAT_0070bcb8 == '\0') || (cVar5 = CsrBtBdAddrEq(param_1), cVar5 == '\0')) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) {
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
        pcVar11 = "[%s]: [E][%s] : %s error not connected";
        goto LAB_002ee230;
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
      puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar9 = 3;
      *(undefined8 *)(puVar9 + 2) = *(undefined8 *)param_1;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
LAB_002ee110:
      DAT_0070bcb8 = 0;
      if (DAT_0070bcbc == 0) {
        DAT_0070bcb8 = 0;
        return '\x01';
      }
      CsrSchedTimerCancel(DAT_0070bcbc,0,0);
      DAT_0070bcbc = 0;
      return cVar6;
    }
    uVar12 = (ulong)(int)(uVar7 & 0xff);
    lVar13 = lVar3 + uVar12 * 0xd8;
    if (*(char *)(lVar13 + 0x31) != '\0') {
      puVar9 = (undefined2 *)CsrPmemAlloc(4);
      *puVar9 = 4;
      *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(lVar13 + 0x30);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
      return '\x01';
    }
  }
  puVar9 = (undefined2 *)CsrPmemAlloc(4);
  *puVar9 = 4;
  *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(lVar3 + uVar12 * 0xd8 + 0x30);
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar9);
  return '\x01';
}

