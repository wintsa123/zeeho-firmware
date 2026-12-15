// 功能：功能未能确认；可见对 get_gatt_by_gattId、gettimeofday 的调用。
// rea decompile_all
// name: Client_DbCreate
// address: 0x56c760
// body: available
// range: 0x56c760-0x56d217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Client_DbCreate(uint param_1,short param_2)

{
  byte bVar1;
  uint param4;
  char cVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  uint unaff_w21;
  undefined8 uVar7;
  ushort local_292;
  undefined8 local_290;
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
  
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s gatt not found inst gattid:%x%s",(char *)&local_240,
              "goc Stack","Client_DbCreate",param_1,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s gatt not found inst gattid:%x",
               (char *)&local_240,"goc Stack","Client_DbCreate",param_1);
      printf_file_limit_size(acStack_200);
    }
    uVar7 = 0;
  }
  else {
    local_290 = 0;
    local_292 = 0;
    lVar6 = (&gattDataInst)[iVar3];
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_210 = 0;
      uStack_208 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Client_DbCreate%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Client_DbCreate",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    uVar7 = 0;
    plVar4 = (long *)CsrCmnListElementGetFirst(lVar6 + 0x58);
    if (plVar4 != (long *)0x0) {
      do {
        if (local_292 == 0) {
          local_292 = param_2 + *(short *)((long)plVar4 + 0x24);
        }
        *(ushort *)((long)plVar4 + 0x24) = local_292;
        cVar2 = ap_is_log_enable();
        if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
          cVar2 = *(char *)((long)plVar4 + 0x12);
          if (cVar2 != '\x02') goto LAB_0056c828;
LAB_0056cc8c:
          param4 = (uint)*(ushort *)((long)plVar4 + 0x13);
          cVar2 = ap_is_log_enable();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_240 = 0;
            uStack_238 = 0;
            local_210 = 0;
            uStack_208 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : primary uuid:%x,attrHandle:%x%s",(char *)&local_240,
                    "goc Stack",param4,(uint)local_292,"\n");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : primary uuid:%x,attrHandle:%x",
                     (char *)&local_240,"goc Stack",param4,(uint)local_292);
            printf_file_limit_size(acStack_200);
          }
          uVar7 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid
                            (uVar7,&local_292,param4,0,&local_290);
        }
        else {
          local_240 = 0;
          uStack_238 = 0;
          local_210 = 0;
          uStack_208 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Client_DbCreate uuid len:%d%s",(char *)&local_240,
                  "goc Stack",(uint)*(byte *)((long)plVar4 + 0x12),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Client_DbCreate uuid len:%d",
                   (char *)&local_240,"goc Stack",(uint)*(byte *)((long)plVar4 + 0x12));
          printf_file_limit_size(acStack_200);
          cVar2 = *(char *)((long)plVar4 + 0x12);
          if (cVar2 == '\x02') goto LAB_0056cc8c;
LAB_0056c828:
          if (cVar2 == '\x10') {
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              local_240 = 0;
              uStack_238 = 0;
              local_210 = 0;
              uStack_208 = 0;
              local_230 = 0;
              uStack_228 = 0;
              local_220 = 0;
              uStack_218 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : primary uuid128:%x,attrHandle:%x%s",
                      (char *)&local_240,"goc Stack",(uint)*(byte *)((long)plVar4 + 0x13),
                      (uint)local_292,"\n");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : primary uuid128:%x,attrHandle:%x",
                       (char *)&local_240,"goc Stack",(uint)*(byte *)((long)plVar4 + 0x13),
                       (uint)local_292);
              printf_file_limit_size(acStack_200);
            }
            uVar7 = CsrBtGattUtilCreatePrimaryServiceWith128BitUuid
                              (uVar7,&local_292,(long)plVar4 + 0x13,0,&local_290);
          }
          else {
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
              local_240 = 0;
              uStack_238 = 0;
              local_210 = 0;
              uStack_208 = 0;
              local_230 = 0;
              uStack_228 = 0;
              local_220 = 0;
              uStack_218 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : primary uuidlenerr:%d%s",(char *)&local_240,
                      "goc Stack",(uint)*(byte *)((long)plVar4 + 0x12),"\n");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : primary uuidlenerr:%d",(char *)&local_240,
                       "goc Stack",(uint)*(byte *)((long)plVar4 + 0x12));
              printf_file_limit_size(acStack_200);
            }
          }
        }
        plVar5 = (long *)CsrCmnListElementGetFirst(plVar4 + 5);
joined_r0x0056c848:
        if (plVar5 != (long *)0x0) {
          do {
            if (*(char *)((long)plVar4 + 0x12) == '\x02') {
              unaff_w21 = (uint)*(ushort *)((long)plVar5 + 0x14);
            }
            bVar1 = *(byte *)((long)plVar5 + 0x12);
            cVar2 = ap_is_log_enable();
            if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
              *(ushort *)((long)plVar5 + 0x24) = local_292 + 1;
              cVar2 = ap_is_log_enable();
              if (cVar2 != '\0') goto LAB_0056c9cc;
LAB_0056c868:
              cVar2 = *(char *)((long)plVar4 + 0x12);
              if (cVar2 == '\x02') goto LAB_0056cad0;
LAB_0056c874:
              if (cVar2 == '\x10') {
                uVar7 = CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
                                  (uVar7,&local_292,bVar1,(long)plVar5 + 0x14,0x34,
                                   *(undefined2 *)((long)plVar5 + 0x26),plVar5[5],&local_290);
              }
              *(ushort *)(plVar5 + 2) = local_292;
            }
            else {
              local_240 = 0;
              uStack_238 = 0;
              local_210 = 0;
              uStack_208 = 0;
              local_230 = 0;
              uStack_228 = 0;
              local_220 = 0;
              uStack_218 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : chara uuid:%x,property:%x,attrHandle:%x%s",
                      (char *)&local_240,"goc Stack",unaff_w21,(uint)bVar1,(uint)local_292,"\n");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : chara uuid:%x,property:%x,attrHandle:%x",
                       (char *)&local_240,"goc Stack",unaff_w21,(uint)bVar1,(uint)local_292);
              printf_file_limit_size(acStack_200);
              *(ushort *)((long)plVar5 + 0x24) = local_292 + 1;
              cVar2 = ap_is_log_enable();
              if (cVar2 == '\0') goto LAB_0056c868;
LAB_0056c9cc:
              iVar3 = get_log_level();
              if (iVar3 < 2) goto LAB_0056c868;
              local_240 = 0;
              uStack_238 = 0;
              local_210 = 0;
              uStack_208 = 0;
              local_230 = 0;
              uStack_228 = 0;
              local_220 = 0;
              uStack_218 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : currentCharac->valueHandle:%x%s",(char *)&local_240,
                      "goc Stack",(uint)*(ushort *)((long)plVar5 + 0x24),"\n");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : currentCharac->valueHandle:%x",
                       (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)plVar5 + 0x24));
              printf_file_limit_size(acStack_200);
              cVar2 = *(char *)((long)plVar4 + 0x12);
              if (cVar2 != '\x02') goto LAB_0056c874;
LAB_0056cad0:
              uVar7 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                                (uVar7,&local_292,bVar1,unaff_w21,0x34,
                                 *(undefined2 *)((long)plVar5 + 0x26),plVar5[5],&local_290);
              *(ushort *)(plVar5 + 2) = local_292;
            }
            if ((bVar1 >> 4 & 1) == 0) goto LAB_0056c888;
            uVar7 = CsrBtGattUtilCreateClientCharacConfiguration(uVar7,&local_292,0x34,&local_290);
            plVar5 = (long *)*plVar5;
            if (plVar5 == (long *)0x0) break;
          } while( true );
        }
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) break;
      } while( true );
    }
  }
  return uVar7;
LAB_0056c888:
  plVar5 = (long *)*plVar5;
  goto joined_r0x0056c848;
}

