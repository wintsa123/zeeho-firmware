// 功能：功能未能确认；可见对 getIndexFromAvrcpConnId、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_002ad600
// address: 0x2ad600
// body: available
// range: 0x2ad600-0x2ae913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002ad600(long param_1,ushort *param_2)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined2 *puVar9;
  void *pvVar10;
  long lVar11;
  char *param0;
  long lVar12;
  long local_2a0;
  long local_298;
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
  
  switch(*param_2) {
  case 0x8000:
    bVar3 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    lVar11 = param_1 + (ulong)bVar3 * 0x310;
    pvVar10 = (void *)CsrPmemAlloc((uint)*(ushort *)(lVar11 + 0x84) + (uint)param_2[2]);
    if (*(void **)(lVar11 + 0x88) != (void *)0x0) {
      memcpy(pvVar10,*(void **)(lVar11 + 0x88),(ulong)*(ushort *)(lVar11 + 0x84));
      CsrPmemFree(*(undefined8 *)(lVar11 + 0x88));
    }
    param_1 = param_1 + (ulong)bVar3 * 0x310;
    memcpy((void *)((long)pvVar10 + (ulong)*(ushort *)(param_1 + 0x84)),
           (void *)(*(long *)(param_2 + 8) + (ulong)param_2[3]),(ulong)param_2[2]);
    *(void **)(param_1 + 0x88) = pvVar10;
    *(ushort *)(param_1 + 0x84) = param_2[2] + *(short *)(param_1 + 0x84);
    puVar9 = (undefined2 *)CsrPmemAlloc(6);
    *puVar9 = 1;
    uVar4 = CsrSchedTaskQueueGet();
    puVar9[1] = uVar4;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(param_1 + 0x20);
    *(undefined1 *)((long)puVar9 + 5) = 1;
    CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar9);
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8001:
    uVar8 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    uVar8 = uVar8 & 0xff;
    if (param_2[0xc] == 0x20) {
      local_298 = uVar8 * 8;
      lVar11 = param_1 + uVar8 * 0x310;
      pvVar10 = (void *)CsrPmemAlloc((uint)*(ushort *)(lVar11 + 0x84) + (uint)param_2[2]);
      if (*(void **)(lVar11 + 0x88) != (void *)0x0) {
        memcpy(pvVar10,*(void **)(lVar11 + 0x88),(ulong)*(ushort *)(lVar11 + 0x84));
        CsrPmemFree(*(undefined8 *)(lVar11 + 0x88));
      }
      lVar11 = param_1 + uVar8 * 0x310;
      memcpy((void *)((long)pvVar10 + (ulong)*(ushort *)(lVar11 + 0x84)),
             (void *)(*(long *)(param_2 + 8) + (ulong)param_2[3]),(ulong)param_2[2]);
      *(void **)(lVar11 + 0x88) = pvVar10;
      uVar1 = param_2[2] + *(short *)(lVar11 + 0x84);
      *(ushort *)(lVar11 + 0x84) = uVar1;
      lVar11 = CsrBtBuildXmlTree(pvVar10,uVar1);
      if (lVar11 == 0) {
        cVar2 = ap_is_log_enable();
        if ((cVar2 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) {
          param0 = (char *)0x0;
        }
        else {
          local_230 = 0;
          uStack_228 = 0;
          local_240 = 0;
          uStack_238 = 0;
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
          fprintf(_stderr,"[%s]: [E][%s] : The image properties is not valid\n%s",(char *)&local_240
                  ,"goc Stack","");
          param0 = (char *)0x0;
          snprintf(acStack_200,0x200,"[%s]: [E][%s] : The image properties is not valid\n",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
      }
      else {
        pvVar10 = (void *)CsrPmemAlloc((ulong)uVar1 << 1);
        param0 = memset(pvVar10,0,(ulong)uVar1 << 1);
        iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),s_image_properties_006f5678);
        if (iVar5 == 0) {
          uVar6 = sprintf(param0,"image-properties for handle: %s\n",
                          (char *)(param_1 + uVar8 * 0x310 + 0x90));
          iVar5 = CsrBtStrICmp(*(undefined8 *)(*(long *)(lVar11 + 0x18) + 8),s_version_006f5690);
          if (iVar5 == 0) {
            iVar5 = sprintf(param0 + (ushort)uVar6,"%s: ",
                            *(undefined8 *)(*(long *)(lVar11 + 0x18) + 8));
            uVar6 = (uVar6 & 0xffff) + iVar5;
            iVar5 = sprintf(param0 + (ushort)uVar6,"%s\n",
                            *(char **)(*(long *)(lVar11 + 0x18) + 0x10));
            local_2a0 = *(long *)(lVar11 + 0x20);
            uVar6 = (uVar6 & 0xffff) + iVar5 & 0xffff;
            if (local_2a0 != 0) {
              do {
                iVar5 = CsrBtStrICmp(*(undefined8 *)(local_2a0 + 8),s_native_006f5698);
                if (((iVar5 == 0) ||
                    (iVar5 = CsrBtStrICmp(*(undefined8 *)(local_2a0 + 8),s_variant_006f56a0),
                    iVar5 == 0)) ||
                   (iVar5 = CsrBtStrICmp(*(undefined8 *)(local_2a0 + 8),s_attachment_006f56a8),
                   iVar5 == 0)) {
                  iVar5 = sprintf(param0 + (ushort)uVar6,"\n%s: \n",*(char **)(local_2a0 + 8));
                  uVar6 = uVar6 + iVar5 & 0xffff;
                  for (lVar11 = *(long *)(local_2a0 + 0x18); lVar11 != 0;
                      lVar11 = *(long *)(lVar11 + 0x18)) {
                    iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),s_encoding_006f56b8);
                    if (((((iVar5 == 0) ||
                          (iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),s_pixel_006f56c8),
                          iVar5 == 0)) ||
                         ((iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),s_maxsize_006f56d0),
                          iVar5 == 0 ||
                          ((iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),s_content_type_006f56d8
                                                ), iVar5 == 0 ||
                           (iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),&DAT_006f56e8),
                           iVar5 == 0)))))) ||
                        (iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),&DAT_006f56f0), iVar5 == 0
                        )) || (iVar5 = CsrBtStrICmp(*(undefined8 *)(lVar11 + 8),
                                                    s_transformation_006f56f8), iVar5 == 0)) {
                      iVar5 = sprintf(param0 + (ushort)uVar6,"%s: ",*(undefined8 *)(lVar11 + 8));
                      iVar7 = sprintf(param0 + (ushort)(uVar6 + iVar5),"%s\n",
                                      *(char **)(lVar11 + 0x10));
                      uVar6 = (uVar6 + iVar5 & 0xffff) + iVar7 & 0xffff;
                    }
                    else {
                      cVar2 = ap_is_log_enable();
                      if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
                                 local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                                 tStack_288.tv_usec / 1000);
                        fprintf(_stderr,
                                "[%s]: [E][%s] : The following unexpected attribute is found: %s\n%s"
                                ,(char *)&local_240,"goc Stack",*(char **)(lVar11 + 8),"");
                        snprintf(acStack_200,0x200,
                                 "[%s]: [E][%s] : The following unexpected attribute is found: %s\n"
                                 ,(char *)&local_240,"goc Stack",*(char **)(lVar11 + 8));
                        printf_file_limit_size(acStack_200);
                      }
                    }
                  }
                }
                else {
                  cVar2 = ap_is_log_enable();
                  if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
                             local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                             tStack_288.tv_usec / 1000);
                    fprintf(_stderr,
                            "[%s]: [E][%s] : The following unexpected element is found: %s\n%s",
                            (char *)&local_240,"goc Stack",*(char **)(local_2a0 + 8),"");
                    snprintf(acStack_200,0x200,
                             "[%s]: [E][%s] : The following unexpected element is found: %s\n",
                             (char *)&local_240,"goc Stack",*(char **)(local_2a0 + 8));
                    printf_file_limit_size(acStack_200);
                  }
                }
                local_2a0 = *(long *)(local_2a0 + 0x20);
              } while (local_2a0 != 0);
            }
          }
        }
        else {
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
            local_230 = 0;
            uStack_228 = 0;
            local_240 = 0;
            uStack_238 = 0;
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
            fprintf(_stderr,"[%s]: [E][%s] : The following unexpected element is found: %s\n%s",
                    (char *)&local_240,"goc Stack",*(char **)(lVar11 + 8),"");
            snprintf(acStack_200,0x200,
                     "[%s]: [E][%s] : The following unexpected element is found: %s\n",
                     (char *)&local_240,"goc Stack",*(char **)(lVar11 + 8));
            printf_file_limit_size(acStack_200);
          }
        }
      }
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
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
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack",param0,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack",param0);
        printf_file_limit_size(acStack_200);
      }
      CsrPmemFree(param0);
    }
    else {
      cVar2 = ap_is_log_enable();
      if ((cVar2 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
        local_298 = uVar8 << 3;
      }
      else {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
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
        fprintf(_stdout,"[%s]: [I][%s] : Get Image Properties failed; reason: 0x%04x\n%s",
                (char *)&local_240,"goc Stack",(uint)param_2[0xc],"");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Get Image Properties failed; reason: 0x%04x\n",
                 (char *)&local_240,"goc Stack",(uint)param_2[0xc]);
        local_298 = uVar8 << 3;
        printf_file_limit_size(acStack_200);
      }
    }
    param_1 = param_1 + (local_298 - uVar8) * 0x70;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0x84) = 0;
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8002:
    bVar3 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    lVar11 = param_1 + (ulong)bVar3 * 0x310;
    lVar12 = *(long *)(lVar11 + 0xa0);
    if (lVar12 == 0) {
      lVar12 = AvrcpCreateImage(param_1,1,0);
      *(long *)(lVar11 + 0xa0) = lVar12;
      if (lVar12 != 0) goto LAB_002ad914;
    }
    else {
LAB_002ad914:
      CsrBtFwrite(*(long *)(param_2 + 8) + (ulong)param_2[3],param_2[2],1,lVar12);
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(6);
    *puVar9 = 3;
    uVar4 = CsrSchedTaskQueueGet();
    puVar9[1] = uVar4;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(param_1 + (ulong)bVar3 * 0x310 + 0x20);
    *(undefined1 *)((long)puVar9 + 5) = 1;
    CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar9);
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8003:
    bVar3 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    uVar8 = (ulong)bVar3;
    if (param_2[0xc] == 0x20) {
      lVar11 = param_1 + uVar8 * 0x310;
      lVar12 = *(long *)(lVar11 + 0xa0);
      if (lVar12 == 0) {
        lVar12 = AvrcpCreateImage(param_1,1,0);
        *(long *)(lVar11 + 0xa0) = lVar12;
        if (lVar12 == 0) goto LAB_002ad6a4;
      }
      CsrBtFwrite(*(long *)(param_2 + 8) + (ulong)param_2[3],param_2[2],1,lVar12);
    }
LAB_002ad6a4:
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    if (*(long *)(param_1 + uVar8 * 0x310 + 0xa0) != 0) {
      CsrBtFclose();
    }
    lVar11 = param_1 + uVar8 * 0x310;
    if (((*(char *)(lVar11 + 0xa8) != '\0') &&
        (iVar5 = chmod((char *)(lVar11 + 0xa8),0x1b6), iVar5 == -1)) &&
       ((cVar2 = ap_is_log_enable(), cVar2 != '\0' && (iVar5 = get_log_level(), 0 < iVar5)))) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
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
      fprintf(_stderr,"[%s]: [E][%s] : chmod fail%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : chmod fail",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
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
      fprintf(_stdout,"[%s]: [I][%s] : CSR_BT_AVRCP_IMAGING_CLIENT_GET_COVERART_CFM %d%s",
              (char *)&local_240,"goc Stack",(uint)param_2[2],"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : CSR_BT_AVRCP_IMAGING_CLIENT_GET_COVERART_CFM %d",
               (char *)&local_240,"goc Stack",(uint)param_2[2]);
      printf_file_limit_size(acStack_200);
    }
    handleAvrcpImagingClientGetCoverartCfm(param_2);
    *(undefined8 *)(param_1 + uVar8 * 0x310 + 0xa0) = 0;
    break;
  case 0x8004:
    uVar8 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    uVar8 = uVar8 & 0xff;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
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
      fprintf(_stdout,"[%s]: [I][%s] : Abort Complete\n%s",(char *)&local_240,"goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Abort Complete\n",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    lVar11 = param_1 + uVar8 * 0x310;
    *(undefined1 *)(lVar11 + 0x10d) = 0;
    if (*(long *)(lVar11 + 0xa0) != 0) {
      CsrBtFclose();
    }
    lVar11 = param_1 + uVar8 * 0x310 + 0xa0;
    *(undefined8 *)(param_1 + uVar8 * 0x310 + 0xa0) = 0;
    if ((((*(char *)(lVar11 + 8) != '\0') &&
         (iVar5 = chmod((char *)(lVar11 + 8),0x1b6), iVar5 == -1)) &&
        (cVar2 = ap_is_log_enable(), cVar2 != '\0')) && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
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
      fprintf(_stderr,"[%s]: [E][%s] : chmod fail%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : chmod fail",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    param_1 = param_1 + uVar8 * 0x310;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x88));
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0x84) = 0;
    break;
  default:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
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
      fprintf(_stderr,"[%s]: [E][%s] : AVRCP Imaging Client prim not handled: 0x%04X\n%s",
              (char *)&local_240,"goc Stack",(uint)*param_2,"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : AVRCP Imaging Client prim not handled: 0x%04X\n",
               (char *)&local_240,"goc Stack",(uint)*param_2);
      printf_file_limit_size(acStack_200);
    }
  }
  return;
}

