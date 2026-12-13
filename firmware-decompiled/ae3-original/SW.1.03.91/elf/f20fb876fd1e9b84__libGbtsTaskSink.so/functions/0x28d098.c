// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: hidh_connect
// address: 0x28d098
// body: available
// range: 0x28d098-0x28d877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hidh_connect(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  long lVar11;
  FILE *pFVar12;
  undefined1 auVar13 [16];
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
  
  pbVar4 = hidhAppInstData;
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
    pFVar12 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar11 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50c0;
      auVar13 = (*pcVar3)(&PTR_006f50c0,"null");
      pcVar9 = (char *)(lVar11 + auVar13._0_8_);
      uVar1 = *auVar13._8_8_;
      uVar2 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(lVar11 + auVar13._0_8_) = uVar1;
      *(undefined4 *)(pcVar9 + 1) = uVar2;
      fprintf(pFVar12,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack","hidh_connect",
              pcVar9,"\n");
      *(undefined4 *)pcVar9 = uVar1;
      *(undefined4 *)(pcVar9 + 1) = uVar2;
    }
    else {
      lVar11 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50c0;
      lVar7 = (*pcVar3)(&PTR_006f50c0);
      pcVar9 = (char *)(lVar11 + lVar7);
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar12,"[%s]: [I][%s] : %s addr:%s%s",(char *)&local_240,"goc Stack","hidh_connect",
              pcVar9,"\n");
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006f50c0;
    lVar7 = (*pcVar3)(&PTR_006f50c0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s",(char *)&local_240,"goc Stack",
             "hidh_connect",(char *)(lVar11 + lVar7));
    printf_file_limit_size(acStack_200);
  }
  if (pbVar4 == (byte *)0x0) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s instData==NULL%s",(char *)&local_240,"goc Stack",
              "hidh_connect","\n");
      pcVar9 = "[%s]: [E][%s] : %s instData==NULL";
LAB_0028d6e4:
      snprintf(acStack_200,0x200,pcVar9,&local_240,"goc Stack","hidh_connect");
      printf_file_limit_size(acStack_200);
      return 0;
    }
  }
  else if (param_1 == (uint *)0x0) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s error addr==NULL%s",(char *)&local_240,"goc Stack",
              "hidh_connect","\n");
      pcVar9 = "[%s]: [E][%s] : %s error addr==NULL";
      goto LAB_0028d6e4;
    }
  }
  else {
    if (*pbVar4 == 0) {
      pbVar4[0x10] = 0xff;
      iVar6 = 0;
      pbVar10 = pbVar4 + 0x18;
      do {
        cVar5 = CsrBtBdAddrEq(pbVar10,param_1);
        if (cVar5 != '\0') {
          pbVar4[0x10] = (byte)iVar6;
          cVar5 = ap_is_log_enable();
          goto joined_r0x0028d428;
        }
        iVar6 = iVar6 + 1;
        pbVar10 = pbVar10 + 8;
      } while (iVar6 != 10);
      if (pbVar4[0x10] == 0xff) {
        uVar8 = (uint)pbVar4[0x11];
        if (9 < pbVar4[0x11]) {
          uVar8 = 9;
          pbVar4[0x11] = 9;
        }
        pbVar4[0x10] = (byte)uVar8;
        *(undefined8 *)(pbVar4 + (long)(int)uVar8 * 8 + 0x18) = *(undefined8 *)param_1;
        pbVar4[0x11] = pbVar4[0x11] + 1;
      }
      cVar5 = ap_is_log_enable();
joined_r0x0028d428:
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
        lVar11 = tpidr_el0;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar3 = (code *)PTR_006f50c0;
        auVar13 = (*pcVar3)(&PTR_006f50c0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar9 = (char *)(lVar11 + auVar13._0_8_);
        pFVar12 = (FILE *)**(undefined8 **)(auVar13._8_8_ + 0xf88);
        snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        fprintf(pFVar12,"[%s]: [I][%s] : hidh connecting addr:%s deviceId:%d%s",(char *)&local_240,
                "goc Stack",pcVar9,(uint)pbVar4[0x10],"\n");
        snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : hidh connecting addr:%s deviceId:%d",
                 (char *)&local_240,"goc Stack",pcVar9,(uint)pbVar4[0x10]);
        printf_file_limit_size(acStack_200);
      }
      startHidhConnecting(pbVar4);
      return 1;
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
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s error, state=0x%X%s",(char *)&local_240,"goc Stack",
              "hidh_connect",(uint)*pbVar4,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s error, state=0x%X",(char *)&local_240,
               "goc Stack","hidh_connect",(uint)*pbVar4);
      printf_file_limit_size(acStack_200);
      return 0;
    }
  }
  return 0;
}

