// 功能：处理 AvStartInd。
// rea decompile_all
// name: handleAvStartInd
// address: 0x2dc274
// body: available
// range: 0x2dc274-0x2dcd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvStartInd(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  undefined2 *puVar11;
  long lVar12;
  char *pcVar13;
  byte *pbVar14;
  FILE *pFVar15;
  long extraout_x8;
  long lVar16;
  long extraout_x8_00;
  byte bVar17;
  undefined1 uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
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
  
  bVar6 = getIndexFromShandle(param_1,**(undefined1 **)(param_2 + 8));
  uVar19 = (uint)bVar6;
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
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
    if (param_1 + (long)(int)uVar19 * 8 == -0x200) {
      uVar4 = tpidr_el0;
      pcVar5 = (code *)PTR_006f50f0;
      pFVar15 = _stdout;
      auVar20 = (*pcVar5)(uVar4,&PTR_006f50f0,"null");
      pcVar13 = (char *)(extraout_x8_00 + auVar20._0_8_);
      pbVar14 = *(byte **)(param_2 + 8);
      uVar1 = *auVar20._8_8_;
      *(undefined4 *)(extraout_x8_00 + auVar20._0_8_) = uVar1;
      uVar2 = *(undefined4 *)((long)auVar20._8_8_ + 1);
      *(undefined4 *)(pcVar13 + 1) = uVar2;
      fprintf(pFVar15,"[%s]: [I][%s] : %s:%s shandle:0x%X%s",(char *)&local_240,"goc Stack",
              "handleAvStartInd",pcVar13,(uint)*pbVar14,"\n");
      *(undefined4 *)pcVar13 = uVar1;
      *(undefined4 *)(pcVar13 + 1) = uVar2;
      lVar16 = extraout_x8_00;
    }
    else {
      lVar16 = param_1 + (ulong)bVar6 * 8;
      uVar4 = tpidr_el0;
      pcVar5 = (code *)PTR_006f50f0;
      pFVar15 = _stdout;
      lVar12 = (*pcVar5)(uVar4,&PTR_006f50f0);
      pcVar13 = (char *)(extraout_x8 + lVar12);
      snprintf(pcVar13,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar16 + 0x206),
               (uint)*(byte *)(lVar16 + 0x204),*(uint *)(lVar16 + 0x200));
      fprintf(pFVar15,"[%s]: [I][%s] : %s:%s shandle:0x%X%s",(char *)&local_240,"goc Stack",
              "handleAvStartInd",pcVar13,(uint)**(byte **)(param_2 + 8),"\n");
      snprintf(pcVar13,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar16 + 0x206),
               (uint)*(byte *)(lVar16 + 0x204),*(uint *)(lVar16 + 0x200));
      lVar16 = extraout_x8;
    }
    pcVar13 = "t start stream (filter open error)\n%s";
    pcVar5 = (code *)PTR_006f50f0;
    (*pcVar5)(lVar16,&PTR_006f50f0,pcVar5,"t start stream (filter open error)\n%s",&local_240,
              "goc Stack","handleAvStartInd");
    snprintf(acStack_200,0x200,pcVar13 + 0x1a8);
    printf_file_limit_size(acStack_200);
  }
  if (*(char *)(param_2 + 3) == '\0') {
    cVar7 = '\0';
LAB_002dc7e4:
    cVar9 = av_has_other_connection(param_1 + ((long)(int)uVar19 + 0x40) * 8);
    if ((cVar9 == '\0') || (cVar9 = ap_get_dual_mode(), cVar9 == '\x01')) {
      puVar11 = (undefined2 *)CsrPmemAlloc(0x18);
      *(undefined1 *)((long)puVar11 + 3) = 0;
      *puVar11 = 0x1a;
      uVar18 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(puVar11 + 8) = 0;
      *(undefined1 *)(puVar11 + 1) = uVar18;
      *(undefined1 *)(puVar11 + 2) = *(undefined1 *)(param_2 + 3);
      *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param_2 + 8);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar11);
      *(undefined1 *)(param_1 + (long)(int)uVar19 * 0xe0 + 0x31) = 3;
      handleA2dpStartInd(param_2);
      cVar7 = filtersRun(param_1,4);
      if ((cVar7 == '\0') &&
         ((cVar7 = ap_is_log_enable(), cVar7 != '\0' && (iVar10 = get_log_level(), 1 < iVar10)))) {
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
        fprintf(_stdout,"[%s]: [I][%s] : Unable to start stream (filter start error)\n%s",
                (char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Unable to start stream (filter start error)\n",
                 (char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      cVar7 = ap_is_log_enable();
      if (cVar7 == '\0') {
        return;
      }
      iVar10 = get_log_level();
      if (iVar10 < 2) {
        return;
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
      fprintf(_stdout,"[%s]: [I][%s] : Stream started%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Stream started",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
      return;
    }
LAB_002dc37c:
    uVar18 = 0;
    cVar9 = ap_is_log_enable();
    goto joined_r0x002dc384;
  }
  cVar7 = **(char **)(param_2 + 8);
  if ((uVar19 < 2) &&
     (lVar16 = param_1 + (long)(int)uVar19 * 0xe0, *(char *)(lVar16 + 0x38) == cVar7)) {
    *(byte *)(param_1 + 0x10) = bVar6;
    cVar9 = *(char *)(lVar16 + 0x31);
    bVar8 = 0;
    while (cVar9 == '\x02') {
      cVar9 = filtersRun(param_1,2);
      bVar17 = bVar8 + 1;
      if (cVar9 == '\0') {
        cVar9 = ap_is_log_enable();
        bVar17 = bVar8;
        if ((cVar9 == '\0') || (iVar10 = get_log_level(), iVar10 < 2)) {
          bVar8 = *(byte *)(param_2 + 3);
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
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Unable to configure local stream end-point (filter open error)\n%s"
                  ,(char *)&local_240,"goc Stack","");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Unable to configure local stream end-point (filter open error)\n"
                   ,(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
          bVar8 = *(byte *)(param_2 + 3);
        }
LAB_002dc370:
        if (bVar8 != bVar17) goto LAB_002dc37c;
        goto LAB_002dc7e4;
      }
      bVar8 = *(byte *)(param_2 + 3);
      if (bVar8 <= bVar17) goto LAB_002dc370;
      cVar7 = *(char *)(*(long *)(param_2 + 8) + (ulong)bVar17);
      if (*(char *)(lVar16 + 0x38) != cVar7) goto LAB_002dc48c;
      *(byte *)(param_1 + 0x10) = bVar6;
      bVar8 = bVar17;
      cVar9 = *(char *)(lVar16 + 0x31);
    }
    cVar9 = ap_is_log_enable();
    uVar18 = 0x31;
    if ((cVar9 != '\0') && (iVar10 = get_log_level(), 0 < iVar10)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s CSR_BT_RESULT_CODE_A2DP_BAD_STATE%s",(char *)&local_240,
              "goc Stack","handleAvStartInd","\n");
      pcVar13 = "[%s]: [E][%s] : %s CSR_BT_RESULT_CODE_A2DP_BAD_STATE";
      goto LAB_002dcb94;
    }
  }
  else {
LAB_002dc48c:
    cVar9 = ap_is_log_enable();
    uVar18 = 0x12;
    if ((cVar9 != '\0') && (iVar10 = get_log_level(), 0 < iVar10)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s CSR_BT_RESULT_CODE_A2DP_BAD_ACP_SEID%s",(char *)&local_240
              ,"goc Stack","handleAvStartInd","\n");
      pcVar13 = "[%s]: [E][%s] : %s CSR_BT_RESULT_CODE_A2DP_BAD_ACP_SEID";
LAB_002dcb94:
      snprintf(acStack_200,0x200,pcVar13,&local_240,"goc Stack","handleAvStartInd");
      printf_file_limit_size(acStack_200);
    }
  }
  cVar9 = ap_is_log_enable();
joined_r0x002dc384:
  if ((cVar9 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : Stream rejest%s",(char *)&local_240,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Stream rejest",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  puVar11 = (undefined2 *)CsrPmemAlloc(0x18);
  *(char *)((long)puVar11 + 3) = cVar7;
  *puVar11 = 0x1a;
  uVar3 = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(puVar11 + 8) = uVar18;
  *(undefined1 *)(puVar11 + 1) = uVar3;
  *(undefined1 *)(puVar11 + 2) = *(undefined1 *)(param_2 + 3);
  *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(param_2 + 8);
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar11);
  return;
}

