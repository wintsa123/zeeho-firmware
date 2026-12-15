// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtGattModifyAdvertiseProcedure
// address: 0x5891e4
// body: available
// range: 0x5891e4-0x58a327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
CsrBtGattModifyAdvertiseProcedure
          (int *param_1,long *param_2,char param_3,short param_4,byte param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  long *plVar10;
  undefined8 *puVar11;
  void *__dest;
  uint uVar12;
  ulong uVar13;
  undefined1 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 local_348;
  long local_338;
  long local_320;
  long lStack_318;
  long local_310;
  long lStack_308;
  long local_300;
  long local_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long local_2d0;
  timeval *local_2c0;
  timeval tStack_2b8;
  timeval local_2a8;
  void *local_298;
  char local_290;
  undefined8 *local_288;
  undefined2 local_280;
  undefined2 uStack_27e;
  undefined2 uStack_27c;
  char cStack_27a;
  byte bStack_279;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined2 local_1f0;
  
  plVar15 = *(long **)(param_1 + 2);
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
    memset(&local_200,0,0x200);
    gettimeofday(&local_2a8,(__timezone_ptr_t)0x0);
    localtime_r(&local_2a8.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,CONCAT71(local_2a8.tv_usec._1_7_,(byte)local_2a8.tv_usec) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : CsrBtGattModifyAdvertiseProcedure%s",(char *)&local_240,
            "goc Stack","\n");
    snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : CsrBtGattModifyAdvertiseProcedure",
             (char *)&local_240,"goc Stack");
    printf_file_limit_size(&local_200);
  }
  bVar5 = param_4 != 2;
  bVar6 = param_2 == (long *)0x0;
  if (bVar5 || bVar6) {
    param_2 = plVar15;
    if (param_4 != 6) {
      plVar10 = *(long **)(param_1 + 0x12);
      if (plVar10 == (long *)0x0) goto LAB_005899c8;
      param_2 = (long *)0x0;
      do {
        if (((*param_1 != (int)plVar10[2]) && ((*(ushort *)(plVar10 + 0x12) >> 2 & 1) != 0)) &&
           (plVar10[0x11] != 0)) {
          param_2 = plVar10;
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
    if (param_2 == (long *)0x0) {
LAB_005899c8:
      CsrStateEventExceptionWithInfo
                ("GocBtGattModifyAdvertiseProcedure - No app wants to advertise!",0x131,0,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x5e6);
      return 4;
    }
  }
  if ((param_5 == 0) && (param_5 = *(byte *)(param_2[0x11] + 0x2f), param_5 == 0)) {
LAB_0058929c:
    local_338 = plVar15[0x11];
    lVar17 = 0;
    uVar12 = 0;
    local_348 = 1;
  }
  else {
    if (*(uint *)(param_2 + 0xb) == 0) {
      return 1;
    }
    if (((bVar5 || param_3 != '\0') && (param_4 == 2)) ||
       ((*(ushort *)(plVar15 + 0x12) & 0xf00) == 0)) {
      uVar12 = *(uint *)(param_2 + 0xb) & 0xffff;
      lVar17 = CsrPmemAlloc(uVar12 * 0xc);
      uVar13 = 0;
      for (plVar10 = (long *)param_2[9]; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
        lVar16 = uVar13 * 0xc;
        uVar13 = (ulong)(ushort)((short)uVar13 + 1);
        *(long *)(lVar17 + lVar16) = plVar10[2];
        *(undefined4 *)(lVar17 + lVar16 + 8) = *(undefined4 *)(plVar10 + 3);
      }
      local_338 = plVar15[0x11];
      local_348 = 1;
    }
    else {
      if ((param_4 != 3) || (param_3 == '\0')) {
        local_2f0 = param_2[9];
        lStack_2e8 = param_2[10];
        local_2e0 = param_2[0xb];
        lStack_2d8 = param_2[0xc];
        local_2d0 = param_2[0xd];
        local_320 = plVar15[9];
        lStack_318 = plVar15[10];
        local_310 = plVar15[0xb];
        lStack_308 = plVar15[0xc];
        local_300 = plVar15[0xd];
        cVar8 = CsrBtGattCompareWhiteList(&local_2f0,&local_320);
        if (cVar8 != '\0') {
          if (param_4 == 2) goto LAB_0058929c;
          local_338 = plVar15[0x11];
          param_5 = *(byte *)(param_2[0x11] + 0x2f);
          if (local_338 == 0) {
            lVar17 = 0;
            local_348 = 1;
            uVar12 = 0;
          }
          else {
            param_5 = *(byte *)(local_338 + 0x2f);
            local_348 = 1;
            lVar17 = 0;
            uVar12 = 0;
          }
          goto LAB_005892b4;
        }
        uVar2 = *(ushort *)(plVar15 + 0x12);
        if ((uVar2 & 0x404) == 0x404) {
          if (((uVar2 & 0x101) != 0x101) && ((uVar2 & 0x808) != 0x808)) {
            return 0x15;
          }
        }
        else if (((uVar2 & 0x808) != 0x808) && ((uVar2 & 0x101) != 0x101)) {
          CsrStateEventExceptionWithInfo
                    ("CsrBtGattModifyAdvertiseProcedure - No other white list should be in use!",
                     0x131,0,0,
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                     ,0x638);
          return 4;
        }
      }
      local_338 = plVar15[0x11];
      lVar17 = 0;
      uVar12 = 0;
      local_348 = 0;
      param_5 = 0;
    }
  }
LAB_005892b4:
  plVar10 = *(long **)(param_1 + 0x12);
  local_2a8.tv_usec._0_1_ = 0;
  local_298 = (void *)0x0;
  local_290 = '\0';
  local_288 = (undefined8 *)0x0;
  local_280 = 0;
  uStack_27e = 0;
  uStack_27c = 0;
  local_2a8.tv_sec._0_4_ = 0;
  local_2a8.tv_sec._4_4_ = 0;
  cStack_27a = '\x03';
  local_2c0 = &local_2a8;
  if (plVar10 != (long *)0x0) {
    do {
      if (((int)plVar10[2] == *param_1) || (uVar2 = *(ushort *)(plVar10 + 0x12), (uVar2 & 0xc) == 0)
         ) {
        lVar16 = plVar10[0x11];
        if ((lVar16 != 0) &&
           ((cVar8 = ap_is_log_enable(), cVar8 != '\0' && (iVar9 = get_log_level(), 1 < iVar9)))) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b8.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : %s 000 localAdvParams advIntervalMin:0x%x,advIntervalMax:0x%x%s",
                  (char *)&local_240,"goc Stack","csrBtGattGetAdvertiseParams",
                  (uint)*(ushort *)(lVar16 + 0x2a),(uint)*(ushort *)(lVar16 + 0x2c),"\n");
          snprintf((char *)&local_200,0x200,
                   "[%s]: [I][%s] : %s 000 localAdvParams advIntervalMin:0x%x,advIntervalMax:0x%x",
                   (char *)&local_240,"goc Stack","csrBtGattGetAdvertiseParams",
                   (uint)*(ushort *)(lVar16 + 0x2a),(uint)*(ushort *)(lVar16 + 0x2c));
          printf_file_limit_size(&local_200);
        }
      }
      else if (plVar10[0x11] != 0) {
        bVar1 = *(byte *)(plVar10[0x11] + 0x2e);
        if (bVar1 < *(byte *)((long)&local_2c0[2].tv_usec + 6)) {
          *(byte *)((long)&local_2c0[2].tv_usec + 6) = bVar1;
          uVar2 = *(ushort *)(plVar10 + 0x12);
        }
        if ((uVar2 >> 3 & 1) != 0) {
          *(undefined1 *)((long)&local_2c0[2].tv_usec + 6) = 0;
        }
        if (((*(ushort *)(*(long *)(param_1 + 2) + 0x90) >> 3 & 1) == 0) ||
           (*(char *)((long)&local_2c0[2].tv_usec + 6) != '\0')) {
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
            memset(&local_200,0,0x200);
            gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2b8.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : csrBtGattGetAdvertiseParams 2%s",(char *)&local_240,
                    "goc Stack","\n");
            snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : csrBtGattGetAdvertiseParams 2",
                     (char *)&local_240,"goc Stack");
            printf_file_limit_size(&local_200);
          }
          *(undefined2 *)((long)&local_2c0[2].tv_usec + 2) = 0xa0;
          *(undefined2 *)((long)&local_2c0[2].tv_usec + 4) = 0xa0;
        }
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
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b8.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : %s gattid:%d advParams advIntervalMin:0x%x,advIntervalMax:0x%x%s"
                  ,(char *)&local_240,"goc Stack","csrBtGattGetAdvertiseParams",(int)plVar10[2],
                  (uint)*(ushort *)((long)&local_2c0[2].tv_usec + 2),
                  (uint)*(ushort *)((long)&local_2c0[2].tv_usec + 4),"\n");
          snprintf((char *)&local_200,0x200,
                   "[%s]: [I][%s] : %s gattid:%d advParams advIntervalMin:0x%x,advIntervalMax:0x%x",
                   (char *)&local_240,"goc Stack","csrBtGattGetAdvertiseParams",(int)plVar10[2],
                   (uint)*(ushort *)((long)&local_2c0[2].tv_usec + 2),
                   (uint)*(ushort *)((long)&local_2c0[2].tv_usec + 4));
          printf_file_limit_size(&local_200);
        }
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
  CsrBtGattDataAdvertise(param_1,param_4,&local_2c0,local_348);
  cVar8 = *(char *)((long)&local_2c0[2].tv_usec + 6);
  if (local_2c0[2].tv_sec == 0) {
    if (cVar8 != '\x02') goto joined_r0x00589de4;
    *(undefined1 *)((long)&local_2c0[2].tv_usec + 6) = 0;
LAB_005893c4:
    if (*(short *)((long)&local_2c0[2].tv_usec + 2) == 0) {
      *(undefined2 *)((long)&local_2c0[2].tv_usec + 2) = 0xa0;
    }
    if (*(short *)((long)&local_2c0[2].tv_usec + 4) == 0) {
      *(undefined2 *)((long)&local_2c0[2].tv_usec + 4) = 0xa0;
    }
  }
  else {
    if (cVar8 == '\x03') {
      CsrPmemFree();
      cVar8 = *(char *)((long)&local_2c0[2].tv_usec + 6);
      local_2c0[2].tv_sec = 0;
      *(undefined1 *)&local_2c0[1].tv_usec = 0;
    }
joined_r0x00589de4:
    if (cVar8 == '\0') goto LAB_005893c4;
  }
  *(undefined1 *)((long)&local_2c0[2].tv_usec + 6) = 0;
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
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2b8.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_2b8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s  advParams advertisingType:%d%s",(char *)&local_240,
            "goc Stack","csrBtGattGetAdvertiseParams",
            (uint)*(byte *)((long)&local_2c0[2].tv_usec + 6),"\n");
    snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : %s  advParams advertisingType:%d",
             (char *)&local_240,"goc Stack","csrBtGattGetAdvertiseParams",
             (uint)*(byte *)((long)&local_2c0[2].tv_usec + 6));
    printf_file_limit_size(&local_200);
  }
  print_advparam("BtGattModifyAdvertiseProcedure",&local_2a8);
  bStack_279 = param_5;
  if (param_4 == 6) {
    bVar7 = false;
    uVar14 = 4;
  }
  else {
    if ((bVar5) || (cStack_27a != '\0')) {
      if (local_338 != 0) {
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
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b8.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : ----privateAdvParams----%s",(char *)&local_240,
                  "goc Stack","\n");
          snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : ----privateAdvParams----",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(&local_200);
        }
        if ((param_4 == 1) || (bVar7 = false, param_4 == 7)) {
          bVar7 = ((ulong)CONCAT16(cStack_27a,CONCAT24(uStack_27c,CONCAT22(uStack_27e,local_280))) &
                  0xffffffff0000) != (*(ulong *)(local_338 + 0x28) & 0xffffffff0000);
        }
        if (CONCAT11(bStack_279,cStack_27a) != *(short *)(local_338 + 0x2e)) {
          bVar7 = true;
        }
        cVar8 = cStack_27a;
        if (uVar12 == 0) goto LAB_00589424;
      }
      uVar2 = *(ushort *)(plVar15 + 0x12);
      bVar7 = true;
      cVar8 = cStack_27a;
      if ((uVar2 & 0xc) != 0) goto LAB_005895ec;
LAB_00589430:
      uVar14 = bVar5 || bVar6;
    }
    else {
      bVar7 = true;
      cVar8 = '\0';
LAB_00589424:
      uVar2 = *(ushort *)(plVar15 + 0x12);
      if ((uVar2 & 0xc) == 0) goto LAB_00589430;
LAB_005895ec:
      if (bVar5 || bVar6) {
        if (param_4 == 7) {
          uVar14 = 4;
          if (bVar7 == true) {
            uVar14 = 2;
          }
        }
        else if (local_338 == 0) {
          uVar14 = 2;
        }
        else {
          uVar14 = 2;
          if (*(char *)(local_338 + 0x2e) == cVar8) {
            uVar14 = 4;
          }
          if ((*(char *)(plVar15[0x11] + 0x2f) == '\0') ||
             (*(byte *)(local_338 + 0x2f) <= bStack_279)) {
            if ((bStack_279 != 0) && (*(byte *)(local_338 + 0x2f) != bStack_279)) {
              uVar14 = 2;
            }
          }
          else {
            uVar14 = 2;
          }
        }
      }
      else {
        uVar14 = 4;
        if ((cVar8 == '\0') && (uVar14 = 4, (uVar2 & 4) != 0)) {
          uVar14 = 0;
        }
      }
    }
    bVar1 = bStack_279;
    uVar4 = uStack_27c;
    uVar3 = uStack_27e;
    lVar16 = *(long *)(param_1 + 2);
    puVar11 = *(undefined8 **)(lVar16 + 0x88);
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)CsrPmemAlloc(0x30);
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      *(undefined8 **)(lVar16 + 0x88) = puVar11;
    }
    *(char *)((long)puVar11 + 0x2e) = cVar8;
    *(undefined2 *)((long)puVar11 + 0x2a) = uVar3;
    *(undefined2 *)(puVar11 + 5) = 0;
    *(undefined2 *)((long)puVar11 + 0x2c) = uVar4;
    *(byte *)(*(long *)(lVar16 + 0x88) + 0x2f) = bVar1;
    if (uVar12 != 0) {
      CsrBtGattSaveActiveWhiteList(param_1,uVar12,lVar17);
    }
  }
  print_hex("SND adv:",local_298,(byte)local_2a8.tv_usec);
  print_hex("SND rsp:",local_288,local_290);
  iVar9 = ancs_gattIsActive();
  if (iVar9 != 0) {
    if ((byte)local_2a8.tv_usec < 0xd) {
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
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2b8.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : add ancs to data%s",(char *)&local_240,"goc Stack","\n");
        snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : add ancs to data",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(&local_200);
      }
      local_1f0 = 0x7905;
      local_200 = 0x4b1e122d00d01511;
      uStack_1f8 = 0xf431b5ce4e99a40f;
      __dest = (void *)CsrPmemAlloc((ulong)(byte)local_2a8.tv_usec + 0x12);
      memcpy(__dest,local_298,(ulong)(byte)local_2a8.tv_usec);
      puVar11 = (undefined8 *)((long)__dest + (ulong)(byte)local_2a8.tv_usec);
      *puVar11 = local_200;
      puVar11[1] = uStack_1f8;
      *(undefined2 *)(puVar11 + 2) = local_1f0;
      local_2a8.tv_usec._0_1_ = (byte)local_2a8.tv_usec + 0x12;
      CsrPmemFree(local_298);
      local_298 = __dest;
      goto LAB_005894b0;
    }
    if (local_290 != '\0') {
      goto LAB_005894b0;
    }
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
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_2b8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2b8.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_2b8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : add ancs to rsp%s",(char *)&local_240,"goc Stack","\n");
      snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : add ancs to rsp",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    local_290 = '\x12';
    local_1f0 = 0x7905;
    local_200 = 0x4b1e122d00d01511;
    uStack_1f8 = 0xf431b5ce4e99a40f;
    local_288 = (undefined8 *)CsrPmemAlloc(0x12);
    *local_288 = local_200;
    local_288[1] = uStack_1f8;
    *(undefined2 *)(local_288 + 2) = local_1f0;
  }
LAB_005894b0:
  CsrBtCmLeAdvertiseReq_struct
            (CSR_BT_GATT_IFACEQUEUE,param_4,uVar14,bVar7,(byte)local_2a8.tv_usec,local_298,local_290
             ,local_288,uStack_27e,uStack_27c,cStack_27a,7,bStack_279,(short)uVar12,lVar17);
  CsrBtCmPutMessageDownstream();
  return 0;
}

