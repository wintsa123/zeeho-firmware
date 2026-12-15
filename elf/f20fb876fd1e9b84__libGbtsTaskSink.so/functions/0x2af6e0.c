// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: av2HandleAvrcpImagingPrim
// address: 0x2af6e0
// body: available
// range: 0x2af6e0-0x2b1d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void av2HandleAvrcpImagingPrim(long param_1,ushort *param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  long lVar9;
  undefined8 uVar10;
  size_t sVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  char *pcVar15;
  ulong uVar16;
  undefined2 uVar17;
  uint uVar18;
  long lVar19;
  undefined1 uVar20;
  void *__dest;
  long local_318;
  timeval tStack_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  uVar2 = *param_2;
  uVar16 = (ulong)uVar2;
  if ((ushort)(uVar2 + 0x8000) < 5) {
    FUN_002ad600();
    return;
  }
  uVar7 = (uint)uVar2;
  if (2 < (ushort)(uVar2 + 0x7f00)) {
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar6 = get_log_level();
    if (iVar6 < 1) {
      return;
    }
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    uStack_268 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_250 = 0;
    uStack_248 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2f8,&local_2c0);
    snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c
             ,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
             local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Invalid AVRCP Imaging prim: 0x%04X\n%s",(char *)&local_280,
            "goc Stack",uVar7,"");
    pcVar15 = "[%s]: [E][%s] : Invalid AVRCP Imaging prim: 0x%04X\n";
LAB_002afb4c:
    snprintf(acStack_200,0x200,pcVar15,&local_280,"goc Stack",uVar16);
    printf_file_limit_size(acStack_200);
    return;
  }
  if (uVar7 == 0x8101) {
    bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (1 < bVar5) {
      puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar8 = 0x101;
      uVar2 = param_2[1];
      *(undefined1 *)((long)puVar8 + 3) = 0x53;
      *(char *)(puVar8 + 1) = (char)uVar2;
      *(undefined1 *)(puVar8 + 2) = 0;
      puVar8[3] = 0;
      *(undefined8 *)(puVar8 + 4) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
      return;
    }
    lVar9 = param_1 + (ulong)bVar5 * 0x310;
    cVar4 = *(char *)(lVar9 + 0x82);
    if (cVar4 == '\x02') {
      bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      uVar16 = (ulong)bVar5;
      if (bVar5 < 2) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
          local_280 = 0;
          uStack_278 = 0;
          local_270 = 0;
          uStack_268 = 0;
          local_260 = 0;
          uStack_258 = 0;
          local_250 = 0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : .%s",(char *)&local_280,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : .",(char *)&local_280,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        uVar18 = (uint)param_2[2];
        lVar9 = param_1 + uVar16 * 0x310;
        uVar7 = *(uint *)(lVar9 + 0x4c);
        if (param_2[2] < uVar7) {
LAB_002affb4:
          uVar20 = 0x10;
          *(uint *)(lVar9 + 0x4c) = uVar7 - uVar18;
        }
        else {
          uVar18 = uVar7 & 0xffff;
          uVar20 = 0x20;
          lVar9 = param_1 + uVar16 * 0x310;
          *(undefined4 *)(lVar9 + 0x48) = 0;
          *(undefined4 *)(lVar9 + 0x4c) = 0;
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_280 = 0;
            uStack_278 = 0;
            local_270 = 0;
            uStack_268 = 0;
            local_260 = 0;
            uStack_258 = 0;
            local_250 = 0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Thumbnail transfer complete\n%s",(char *)&local_280,
                    "goc Stack","");
            pcVar15 = "[%s]: [I][%s] : Thumbnail transfer complete\n";
LAB_002b055c:
            uVar20 = 0x20;
            snprintf(acStack_200,0x200,pcVar15,&local_280,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
        }
LAB_002affc0:
        uVar17 = (undefined2)uVar18;
        uVar10 = CsrPmemAlloc(uVar17);
        lVar9 = param_1 + uVar16 * 0x310;
        iVar6 = CsrBtFread(uVar10,1,uVar17,*(undefined8 *)(lVar9 + 0x40));
        *(int *)(lVar9 + 0x48) = *(int *)(lVar9 + 0x48) + iVar6;
        if (*(int *)(lVar9 + 0x4c) == 0) {
          param_1 = param_1 + uVar16 * 0x310;
          CsrBtFclose(*(undefined8 *)(param_1 + 0x40));
          *(undefined8 *)(param_1 + 0x40) = 0;
        }
        goto LAB_002aff24;
      }
    }
    else {
      if (cVar4 != '\x03') {
        if (cVar4 == '\x01') {
          bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
          if (bVar5 < 2) {
            lVar19 = (long)(int)(uint)bVar5;
            lVar9 = param_1 + lVar19 * 0x310;
            uVar7 = (uint)*(ushort *)(lVar9 + 0x36);
            uVar2 = *(ushort *)(lVar9 + 0x38);
            if (*(ushort *)(lVar9 + 0x36) == 0) {
              sVar11 = strlen(s_<image_properties_version__1_0__h_006f5728);
              uVar7 = (uint)sVar11 & 0xffff;
              *(short *)(lVar9 + 0x36) = (short)sVar11;
            }
            uVar3 = param_2[2];
            sVar11 = (size_t)uVar3;
            if (uVar3 < uVar7) {
              uVar20 = 0x10;
              lVar9 = param_1 + lVar19 * 0x310;
              *(ushort *)(lVar9 + 0x36) = (short)uVar7 - uVar3;
              *(ushort *)(lVar9 + 0x38) = uVar3 + *(short *)(lVar9 + 0x38);
            }
            else {
              lVar9 = param_1 + lVar19 * 0x310;
              *(undefined2 *)(lVar9 + 0x38) = 0;
              *(undefined2 *)(lVar9 + 0x36) = 0;
              cVar4 = ap_is_log_enable();
              if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
                sVar11 = (size_t)uVar7;
                uVar20 = 0x20;
              }
              else {
                local_280 = 0;
                uStack_278 = 0;
                sVar11 = (size_t)uVar7;
                local_270 = 0;
                uStack_268 = 0;
                local_260 = 0;
                uStack_258 = 0;
                local_250 = 0;
                uStack_248 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Image Properties transfer complete\n%s",
                        (char *)&local_280,"goc Stack","");
                uVar20 = 0x20;
                snprintf(acStack_200,0x200,"[%s]: [I][%s] : Image Properties transfer complete\n",
                         (char *)&local_280,"goc Stack");
                printf_file_limit_size(acStack_200);
              }
            }
            uVar17 = (undefined2)sVar11;
            __dest = (void *)CsrPmemAlloc(sVar11);
            cVar4 = *(char *)(param_1 + lVar19 * 0x310 + 0x35);
            uVar7 = (uint)uVar2;
            if (cVar4 == '\x02') {
              memcpy(__dest,s_<image_properties_version__1_0__h_006f5818 + (int)uVar7,sVar11);
            }
            else if (cVar4 == '\x03') {
              memcpy(__dest,s_<image_properties_version__1_0__h_006f5908 + (int)uVar7,sVar11);
            }
            else if (cVar4 == '\x01') {
              memcpy(__dest,s_<image_properties_version__1_0__h_006f5728 + (int)uVar7,sVar11);
            }
            else {
              uVar17 = 0;
              __dest = (void *)0x0;
              uVar20 = 0x44;
            }
          }
          else {
            uVar17 = 0;
            __dest = (void *)0x0;
            uVar20 = 0x53;
          }
          puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
          *puVar8 = 0x101;
          *(char *)(puVar8 + 1) = (char)param_2[1];
          *(undefined1 *)((long)puVar8 + 3) = uVar20;
          puVar8[3] = uVar17;
          *(void **)(puVar8 + 4) = __dest;
          *(undefined1 *)(puVar8 + 2) = 0;
          CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
          return;
        }
        cVar4 = ap_is_log_enable();
        if (cVar4 == '\0') {
          return;
        }
        iVar6 = get_log_level();
        if (iVar6 < 2) {
          return;
        }
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        uStack_268 = 0;
        local_260 = 0;
        uStack_258 = 0;
        local_250 = 0;
        uStack_248 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
                 local_2c0.tm_min,local_2c0.tm_sec,
                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Invalid CsrBtAvrcpImagingObjectType: 0x%04X\n%s",
                (char *)&local_280,"goc Stack",(uint)*(byte *)(lVar9 + 0x82),"");
        uVar16 = (ulong)*(byte *)(lVar9 + 0x82);
        pcVar15 = "[%s]: [I][%s] : Invalid CsrBtAvrcpImagingObjectType: 0x%04X\n";
        goto LAB_002afb4c;
      }
      bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      uVar16 = (ulong)bVar5;
      if (bVar5 < 2) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
          local_280 = 0;
          uStack_278 = 0;
          local_270 = 0;
          uStack_268 = 0;
          local_260 = 0;
          uStack_258 = 0;
          local_250 = 0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : .%s",(char *)&local_280,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : .",(char *)&local_280,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        uVar18 = (uint)param_2[2];
        lVar9 = param_1 + uVar16 * 0x310;
        uVar7 = *(uint *)(lVar9 + 0x4c);
        if (uVar18 < uVar7) goto LAB_002affb4;
        uVar18 = uVar7 & 0xffff;
        uVar20 = 0x20;
        lVar9 = param_1 + uVar16 * 0x310;
        *(undefined4 *)(lVar9 + 0x48) = 0;
        *(undefined4 *)(lVar9 + 0x4c) = 0;
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_280 = 0;
          uStack_278 = 0;
          local_270 = 0;
          uStack_268 = 0;
          local_260 = 0;
          uStack_258 = 0;
          local_250 = 0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Image transfer complete\n%s",(char *)&local_280,
                  "goc Stack","");
          pcVar15 = "[%s]: [I][%s] : Image transfer complete\n";
          goto LAB_002b055c;
        }
        goto LAB_002affc0;
      }
    }
    uVar17 = 0;
    uVar10 = 0;
    uVar20 = 0x53;
LAB_002aff24:
    puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar8 = 0x101;
    *(char *)(puVar8 + 1) = (char)param_2[1];
    *(undefined1 *)((long)puVar8 + 3) = uVar20;
    puVar8[3] = uVar17;
    *(undefined8 *)(puVar8 + 4) = uVar10;
    *(undefined1 *)(puVar8 + 2) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
    return;
  }
  if (uVar7 == 0x8102) {
    bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (1 < bVar5) {
      return;
    }
    lVar9 = param_1 + (long)(int)(uint)bVar5 * 0x310;
    *(undefined2 *)(lVar9 + 0x38) = 0;
    *(undefined2 *)(lVar9 + 0x36) = 0;
    if (*(long *)(lVar9 + 0x40) != 0) {
      CsrBtFclose();
      *(undefined8 *)(lVar9 + 0x40) = 0;
    }
    param_1 = param_1 + (long)(int)(uint)bVar5 * 0x310;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar6 = get_log_level();
    if (iVar6 < 2) {
      return;
    }
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    uStack_268 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_250 = 0;
    uStack_248 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2f8,&local_2c0);
    snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c
             ,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
             local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Image transfer aborted\n%s",(char *)&local_280,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Image transfer aborted\n",(char *)&local_280,
             "goc Stack");
    printf_file_limit_size(acStack_200);
    return;
  }
  cVar4 = *(char *)((long)param_2 + 3);
  if (cVar4 == '\x02') {
    bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (1 < bVar5) goto LAB_002afd20;
    lVar19 = (long)(int)(uint)bVar5;
    lVar9 = param_1 + lVar19 * 0x310;
    *(undefined1 *)(lVar9 + 0x82) = *(undefined1 *)((long)param_2 + 3);
    if (*(long *)(lVar9 + 0x40) == 0) {
      *(undefined1 *)(lVar9 + 0x35) = 0;
      uVar10 = CsrUcs2ByteString2Utf8(*(long *)(param_2 + 8) + (ulong)param_2[2]);
      iVar6 = CsrBtStrICmpLength(uVar10,&DAT_005b2808,7);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 1;
      }
      iVar6 = CsrBtStrICmpLength(uVar10,"1000002",7);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 2;
      }
      iVar6 = CsrBtStrICmpLength(uVar10,"1000003",7);
      if (iVar6 == 0) {
        *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 3;
      }
      CsrPmemFree(uVar10);
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      uStack_268 = 0;
      local_260 = 0;
      uStack_258 = 0;
      local_250 = 0;
      uStack_248 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      cVar4 = *(char *)(param_1 + lVar19 * 0x310 + 0x35);
      if (cVar4 == '\x01') {
        pcVar15 = "coverart_files/mon_img_1.jpg";
LAB_002b0b34:
        lVar9 = param_1 + lVar19 * 0x310;
        uVar10 = *(undefined8 *)pcVar15;
        uVar1 = *(undefined8 *)(pcVar15 + 8);
        *(undefined8 *)(lVar9 + 0x60) = *(undefined8 *)(pcVar15 + 0x10);
        uVar14 = *(undefined8 *)(pcVar15 + 0x15);
        *(undefined8 *)(lVar9 + 0x50) = uVar10;
        *(undefined8 *)(lVar9 + 0x58) = uVar1;
        *(undefined8 *)(lVar9 + 0x65) = uVar14;
      }
      else {
        if (cVar4 == '\x02') {
          pcVar15 = "coverart_files/mon_img_2.jpg";
          goto LAB_002b0b34;
        }
        lVar9 = param_1 + lVar19 * 0x310;
        builtin_strncpy((char *)(lVar9 + 0x60),"on_img_3",8);
        builtin_strncpy((char *)(lVar9 + 0x65),"g_3.jpg",8);
        builtin_strncpy((char *)(lVar9 + 0x50),"coverart",8);
        builtin_strncpy((char *)(lVar9 + 0x58),"_files/m",8);
      }
      pcVar15 = (char *)(param_1 + lVar19 * 0x310 + 0x50);
      iVar6 = CsrBtStat(pcVar15,&local_280);
      if (iVar6 == 0) {
        lVar9 = CsrBtFopen(pcVar15,&DAT_005ac110,1);
        param_1 = param_1 + lVar19 * 0x310;
        *(long *)(param_1 + 0x40) = lVar9;
        if (lVar9 != 0) {
          *(int *)(param_1 + 0x4c) = (int)local_250;
          goto LAB_002afe3c;
        }
      }
LAB_002b0bac:
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
        local_2c0.tm_sec = 0;
        local_2c0.tm_min = 0;
        local_2c0.tm_hour = 0;
        local_2c0.tm_mday = 0;
        local_2c0.tm_mon = 0;
        local_2c0.tm_year = 0;
        local_2c0.tm_wday = 0;
        local_2c0.tm_yday = 0;
        local_2c0.tm_isdst = 0;
        local_2c0._36_4_ = 0;
        local_2c0.tm_gmtoff = 0;
        local_2c0.tm_zone = (char *)0x0;
        uStack_288 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_308.tv_sec,&local_2f8);
        snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
                 local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Fail. DEMO could not open the file %s\n%s",
                (char *)&local_2c0,"goc Stack",pcVar15,"");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Fail. DEMO could not open the file %s\n",
                 (char *)&local_2c0,"goc Stack",pcVar15);
        printf_file_limit_size(acStack_200);
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar20 = 0x50;
    }
    else {
LAB_002afe3c:
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        uStack_268 = 0;
        local_260 = 0;
        uStack_258 = 0;
        local_250 = 0;
        uStack_248 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
                 local_2c0.tm_min,local_2c0.tm_sec,
                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Thumbnail transfer started\n%s",(char *)&local_280,
                "goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Thumbnail transfer started\n",(char *)&local_280
                 ,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar20 = 0x20;
    }
LAB_002afd30:
    *puVar8 = 0x100;
    *(char *)(puVar8 + 1) = (char)param_2[1];
    *(undefined4 *)(puVar8 + 2) = 0;
    *(undefined1 *)(puVar8 + 4) = uVar20;
    *(undefined1 *)((long)puVar8 + 9) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
  }
  else {
    if (cVar4 == '\x03') {
      bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      if (bVar5 < 2) {
        lVar19 = (long)(int)(uint)bVar5;
        lVar9 = param_1 + lVar19 * 0x310;
        *(undefined1 *)(lVar9 + 0x82) = *(undefined1 *)((long)param_2 + 3);
        if (*(long *)(lVar9 + 0x40) != 0) {
LAB_002afd98:
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_280 = 0;
            uStack_278 = 0;
            local_270 = 0;
            uStack_268 = 0;
            local_260 = 0;
            uStack_258 = 0;
            local_250 = 0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Image transfer started\n%s",(char *)&local_280,
                    "goc Stack","");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : Image transfer started\n",(char *)&local_280
                     ,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
          puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
          *puVar8 = 0x100;
          *(char *)(puVar8 + 1) = (char)param_2[1];
          *(uint *)(puVar8 + 2) = (uint)*(ushort *)(param_1 + lVar19 * 0x310 + 0x4c);
          *(undefined1 *)(puVar8 + 4) = 0x20;
          *(undefined1 *)((long)puVar8 + 9) = 0;
          CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
          goto LAB_002afd5c;
        }
        *(undefined1 *)(lVar9 + 0x35) = 0;
        uVar10 = CsrUcs2ByteString2Utf8(*(long *)(param_2 + 8) + (ulong)param_2[2]);
        iVar6 = CsrBtStrICmpLength(uVar10,&DAT_005b2808,7);
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 1;
        }
        iVar6 = CsrBtStrICmpLength(uVar10,"1000002",7);
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 2;
        }
        iVar6 = CsrBtStrICmpLength(uVar10,"1000003",7);
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 3;
        }
        CsrPmemFree(uVar10);
        if (param_2[3] == 0) {
LAB_002b0dd0:
          memset(&local_280,0,0x80);
LAB_002b0de0:
          cVar4 = *(char *)(param_1 + lVar19 * 0x310 + 0x35);
          if (cVar4 == '\x01') {
            pcVar15 = "coverart_files/img_1.jpg";
          }
          else if (cVar4 == '\x02') {
            pcVar15 = "coverart_files/img_2.jpg";
          }
          else {
            pcVar15 = "coverart_files/img_3.jpg";
          }
          puVar12 = (undefined8 *)(param_1 + lVar19 * 0x310 + 0x50);
          uVar10 = *(undefined8 *)pcVar15;
          uVar1 = *(undefined8 *)(pcVar15 + 8);
          cVar4 = pcVar15[0x18];
          puVar12[2] = *(undefined8 *)(pcVar15 + 0x10);
          *(char *)(puVar12 + 3) = cVar4;
          *puVar12 = uVar10;
          puVar12[1] = uVar1;
        }
        else {
          lVar9 = CsrBtBuildXmlTree(*(long *)(param_2 + 8) + (ulong)param_2[4]);
          if (lVar9 == 0) {
            cVar4 = ap_is_log_enable();
            if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
              local_280 = 0;
              uStack_278 = 0;
              local_270 = 0;
              uStack_268 = 0;
              local_260 = 0;
              uStack_258 = 0;
              local_250 = 0;
              uStack_248 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : The image descriptor is not valid\n%s",
                      (char *)&local_280,"goc Stack","");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : The image descriptor is not valid\n",
                       (char *)&local_280,"goc Stack");
              printf_file_limit_size(acStack_200);
            }
            goto LAB_002b0dd0;
          }
          iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar9 + 8),s_image_descriptor_006f5708);
          if (iVar6 == 0) {
            cVar4 = ap_is_log_enable();
            if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
              local_280 = 0;
              uStack_278 = 0;
              local_270 = 0;
              uStack_268 = 0;
              local_260 = 0;
              uStack_258 = 0;
              local_250 = 0;
              uStack_248 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stdout,
                      "[%s]: [I][%s] : The image the client wants the server to provide for it,\nis as follows:\n\n%s"
                      ,(char *)&local_280,"goc Stack","");
              snprintf(acStack_200,0x200,
                       "[%s]: [I][%s] : The image the client wants the server to provide for it,\nis as follows:\n\n"
                       ,(char *)&local_280,"goc Stack");
              printf_file_limit_size(acStack_200);
            }
            iVar6 = CsrBtStrICmp(*(undefined8 *)(*(long *)(lVar9 + 0x18) + 8),s_version_006f5690);
            if (iVar6 == 0) {
              cVar4 = ap_is_log_enable();
              if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                local_280 = 0;
                uStack_278 = 0;
                local_270 = 0;
                uStack_268 = 0;
                local_260 = 0;
                uStack_258 = 0;
                local_250 = 0;
                uStack_248 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : %-25.25s: %s",(char *)&local_280,"goc Stack",
                        *(char **)(*(long *)(lVar9 + 0x18) + 8),"\n");
                snprintf(acStack_200,0x200,"[%s]: [I][%s] : %-25.25s: ",(char *)&local_280,
                         "goc Stack",*(char **)(*(long *)(lVar9 + 0x18) + 8));
                printf_file_limit_size(acStack_200);
              }
              cVar4 = ap_is_log_enable();
              if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                local_280 = 0;
                uStack_278 = 0;
                local_270 = 0;
                uStack_268 = 0;
                local_260 = 0;
                uStack_258 = 0;
                local_250 = 0;
                uStack_248 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : %s\n%s",(char *)&local_280,"goc Stack",
                        *(char **)(*(long *)(lVar9 + 0x18) + 0x10),"");
                snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s\n",(char *)&local_280,"goc Stack",
                         *(char **)(*(long *)(lVar9 + 0x18) + 0x10));
                printf_file_limit_size(acStack_200);
              }
              pcVar15 = (char *)0x0;
              for (local_318 = *(long *)(lVar9 + 0x20); local_318 != 0;
                  local_318 = *(long *)(local_318 + 0x20)) {
                iVar6 = CsrBtStrICmp(*(undefined8 *)(local_318 + 8),s_image_006f5720);
                if (iVar6 == 0) {
                  for (lVar13 = *(long *)(local_318 + 0x18); lVar13 != 0;
                      lVar13 = *(long *)(lVar13 + 0x18)) {
                    iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),s_encoding_006f56b8);
                    if ((((iVar6 == 0) ||
                         (iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),s_pixel_006f56c8),
                         iVar6 == 0)) ||
                        (iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),s_maxsize_006f56d0),
                        iVar6 == 0)) ||
                       ((iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),&DAT_006f56f0), iVar6 == 0
                        || (iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),
                                                 s_transformation_006f56f8), iVar6 == 0)))) {
                      iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),s_encoding_006f56b8);
                      if ((iVar6 == 0) &&
                         ((iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 0x10),&DAT_005b09b0),
                          iVar6 != 0 &&
                          (iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 0x10),&DAT_005b09b8),
                          iVar6 != 0)))) {
                        cVar4 = ap_is_log_enable();
                        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                          local_280 = 0;
                          uStack_278 = 0;
                          local_270 = 0;
                          uStack_268 = 0;
                          local_260 = 0;
                          uStack_258 = 0;
                          local_250 = 0;
                          uStack_248 = 0;
                          memset(acStack_200,0,0x200);
                          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                          localtime_r((time_t *)&local_2f8,&local_2c0);
                          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                          fprintf(_stdout,
                                  "[%s]: [I][%s] : \nThe image encoding: %s not supported. Please use image-properties to get encoding supported\n%s"
                                  ,(char *)&local_280,"goc Stack",*(char **)(lVar13 + 0x10),"");
                          snprintf(acStack_200,0x200,
                                   "[%s]: [I][%s] : \nThe image encoding: %s not supported. Please use image-properties to get encoding supported\n"
                                   ,(char *)&local_280,"goc Stack",*(char **)(lVar13 + 0x10));
                          printf_file_limit_size(acStack_200);
                        }
                        pcVar15 = (char *)CsrStrDup("Unsupported");
                        goto LAB_002b0670;
                      }
                      cVar4 = ap_is_log_enable();
                      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                        local_280 = 0;
                        uStack_278 = 0;
                        local_270 = 0;
                        uStack_268 = 0;
                        local_260 = 0;
                        uStack_258 = 0;
                        local_250 = 0;
                        uStack_248 = 0;
                        memset(acStack_200,0,0x200);
                        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                        localtime_r((time_t *)&local_2f8,&local_2c0);
                        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                                 local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                        fprintf(_stdout,"[%s]: [I][%s] : %-25.25s: %s",(char *)&local_280,
                                "goc Stack",*(char **)(lVar13 + 8),"\n");
                        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %-25.25s: ",(char *)&local_280,
                                 "goc Stack",*(char **)(lVar13 + 8));
                        printf_file_limit_size(acStack_200);
                      }
                      cVar4 = ap_is_log_enable();
                      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                        local_280 = 0;
                        uStack_278 = 0;
                        local_270 = 0;
                        uStack_268 = 0;
                        local_260 = 0;
                        uStack_258 = 0;
                        local_250 = 0;
                        uStack_248 = 0;
                        memset(acStack_200,0,0x200);
                        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                        localtime_r((time_t *)&local_2f8,&local_2c0);
                        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                                 local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                        fprintf(_stdout,"[%s]: [I][%s] : %s\n%s",(char *)&local_280,"goc Stack",
                                *(char **)(lVar13 + 0x10),"");
                        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s\n",(char *)&local_280,
                                 "goc Stack",*(char **)(lVar13 + 0x10));
                        printf_file_limit_size(acStack_200);
                      }
                      iVar6 = CsrBtStrICmp(*(undefined8 *)(lVar13 + 8),s_pixel_006f56c8);
                      if (iVar6 == 0) {
                        pcVar15 = (char *)CsrPmemAlloc(0x15);
                        puVar12 = *(undefined8 **)(lVar13 + 0x10);
                        uVar10 = puVar12[1];
                        *(undefined8 *)pcVar15 = *puVar12;
                        *(undefined8 *)(pcVar15 + 8) = uVar10;
                        *(undefined4 *)(pcVar15 + 0x10) = *(undefined4 *)(puVar12 + 2);
                        pcVar15[0x14] = '\0';
                      }
                    }
                    else {
                      cVar4 = ap_is_log_enable();
                      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                        local_280 = 0;
                        uStack_278 = 0;
                        local_270 = 0;
                        uStack_268 = 0;
                        local_260 = 0;
                        uStack_258 = 0;
                        local_250 = 0;
                        uStack_248 = 0;
                        memset(acStack_200,0,0x200);
                        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                        localtime_r((time_t *)&local_2f8,&local_2c0);
                        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                                 local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                        fprintf(_stdout,
                                "[%s]: [I][%s] : The following unexpected attribute is found: %s\n%s"
                                ,(char *)&local_280,"goc Stack",*(char **)(lVar13 + 8),"");
                        snprintf(acStack_200,0x200,
                                 "[%s]: [I][%s] : The following unexpected attribute is found: %s\n"
                                 ,(char *)&local_280,"goc Stack",*(char **)(lVar13 + 8));
                        printf_file_limit_size(acStack_200);
                      }
                    }
                  }
                }
                else {
                  cVar4 = ap_is_log_enable();
                  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
                    local_280 = 0;
                    uStack_278 = 0;
                    local_270 = 0;
                    uStack_268 = 0;
                    local_260 = 0;
                    uStack_258 = 0;
                    local_250 = 0;
                    uStack_248 = 0;
                    memset(acStack_200,0,0x200);
                    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                    localtime_r((time_t *)&local_2f8,&local_2c0);
                    snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                             local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                             CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                    fprintf(_stdout,
                            "[%s]: [I][%s] : The following unexpected element is found: %s\n%s",
                            (char *)&local_280,"goc Stack",*(char **)(local_318 + 8),"");
                    snprintf(acStack_200,0x200,
                             "[%s]: [I][%s] : The following unexpected element is found: %s\n",
                             (char *)&local_280,"goc Stack",*(char **)(local_318 + 8));
                    printf_file_limit_size(acStack_200);
                  }
                }
              }
            }
            else {
LAB_002b0664:
              pcVar15 = (char *)0x0;
            }
          }
          else {
            cVar4 = ap_is_log_enable();
            if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) goto LAB_002b0664;
            local_280 = 0;
            uStack_278 = 0;
            pcVar15 = (char *)0x0;
            local_270 = 0;
            uStack_268 = 0;
            local_260 = 0;
            uStack_258 = 0;
            local_250 = 0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : The following unexpected element is found: %s\n%s",
                    (char *)&local_280,"goc Stack",*(char **)(lVar9 + 8),"");
            snprintf(acStack_200,0x200,
                     "[%s]: [I][%s] : The following unexpected element is found: %s\n",
                     (char *)&local_280,"goc Stack",*(char **)(lVar9 + 8));
            printf_file_limit_size(acStack_200);
          }
          CsrBtFreeXmlTree(lVar9);
LAB_002b0670:
          if (pcVar15 == (char *)0x0) goto LAB_002b0dd0;
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_280 = 0;
            uStack_278 = 0;
            local_270 = 0;
            uStack_268 = 0;
            local_260 = 0;
            uStack_258 = 0;
            local_250 = 0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : GetImageHeaderInd: %s\n%s",(char *)&local_280,
                    "goc Stack",pcVar15,"");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : GetImageHeaderInd: %s\n",(char *)&local_280,
                     "goc Stack",pcVar15);
            printf_file_limit_size(acStack_200);
          }
          iVar6 = CsrBtStrICmp(pcVar15,"Unsupported");
          if (iVar6 == 0) {
            puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
            *puVar8 = 0x100;
            *(char *)(puVar8 + 1) = (char)param_2[1];
            *(undefined1 *)(puVar8 + 4) = 0x44;
            *(undefined4 *)(puVar8 + 2) = 0;
            *(undefined1 *)((long)puVar8 + 9) = 0;
            CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
            CsrPmemFree(pcVar15);
            lVar9 = *(long *)(param_2 + 8);
            goto joined_r0x002afd60;
          }
          iVar6 = CsrBtStrICmpLength(pcVar15,"640*480",7);
          if (iVar6 != 0) {
            iVar6 = CsrBtStrICmpLength(pcVar15,"200*200",7);
            CsrPmemFree(pcVar15);
            memset(&local_280,0,0x80);
            if (iVar6 == 0) goto LAB_002b1660;
            goto LAB_002b0de0;
          }
          CsrPmemFree(pcVar15);
          memset(&local_280,0,0x80);
LAB_002b1660:
          cVar4 = *(char *)(param_1 + lVar19 * 0x310 + 0x35);
          if (cVar4 == '\x01') {
            pcVar15 = "coverart_files/mon_img_1.jpg";
          }
          else if (cVar4 == '\x02') {
            pcVar15 = "coverart_files/mon_img_2.jpg";
          }
          else {
            pcVar15 = "coverart_files/mon_img_3.jpg";
          }
          puVar12 = (undefined8 *)(param_1 + lVar19 * 0x310 + 0x50);
          uVar10 = *(undefined8 *)pcVar15;
          uVar1 = *(undefined8 *)(pcVar15 + 8);
          uVar14 = *(undefined8 *)(pcVar15 + 0x15);
          puVar12[2] = *(undefined8 *)(pcVar15 + 0x10);
          *(undefined8 *)((long)puVar12 + 0x15) = uVar14;
          *puVar12 = uVar10;
          puVar12[1] = uVar1;
        }
        pcVar15 = (char *)(param_1 + lVar19 * 0x310 + 0x50);
        iVar6 = CsrBtStat(pcVar15,&local_280);
        if (iVar6 == 0) {
          lVar9 = CsrBtFopen(pcVar15,&DAT_005ac110,1);
          lVar13 = param_1 + lVar19 * 0x310;
          *(long *)(lVar13 + 0x40) = lVar9;
          if (lVar9 != 0) {
            *(int *)(lVar13 + 0x4c) = (int)local_250;
            goto LAB_002afd98;
          }
        }
        goto LAB_002b0bac;
      }
LAB_002afd20:
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar20 = 0x53;
      goto LAB_002afd30;
    }
    if (cVar4 != '\x01') {
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 2) {
        return;
      }
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      uStack_268 = 0;
      local_260 = 0;
      uStack_258 = 0;
      local_250 = 0;
      uStack_248 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
               local_2c0.tm_min,local_2c0.tm_sec,
               CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : Invalid CsrBtAvrcpImagingObjectType in GetHeaderInd: 0x%04X\n%s",
              (char *)&local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),"");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : Invalid CsrBtAvrcpImagingObjectType in GetHeaderInd: 0x%04X\n",
               (char *)&local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3));
      printf_file_limit_size(acStack_200);
      return;
    }
    bVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (1 < bVar5) {
      *(undefined1 *)(param_1 + (long)(int)(uint)bVar5 * 0x310 + 0x82) = 0;
      goto LAB_002afd20;
    }
    lVar19 = (long)(int)(uint)bVar5;
    lVar9 = param_1 + lVar19 * 0x310;
    *(undefined1 *)(lVar9 + 0x35) = 0;
    *(undefined1 *)(lVar9 + 0x82) = *(undefined1 *)((long)param_2 + 3);
    uVar10 = CsrUcs2ByteString2Utf8(*(long *)(param_2 + 8) + (ulong)param_2[2]);
    iVar6 = CsrBtStrICmpLength(uVar10,&DAT_005b2808,7);
    if (iVar6 == 0) {
      *(undefined1 *)(lVar9 + 0x35) = 1;
    }
    iVar6 = CsrBtStrICmpLength(uVar10,"1000002",7);
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 2;
    }
    iVar6 = CsrBtStrICmpLength(uVar10,"1000003",7);
    if (iVar6 == 0) {
      *(undefined1 *)(param_1 + lVar19 * 0x310 + 0x35) = 3;
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar8 = 0x100;
    *(char *)(puVar8 + 1) = (char)param_2[1];
    *(undefined1 *)(puVar8 + 4) = 0x20;
    *(undefined4 *)(puVar8 + 2) = 0;
    *(undefined1 *)((long)puVar8 + 9) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar8);
    CsrPmemFree(uVar10);
  }
LAB_002afd5c:
  lVar9 = *(long *)(param_2 + 8);
joined_r0x002afd60:
  if (lVar9 != 0) {
    CsrPmemFree();
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
  }
  return;
}

