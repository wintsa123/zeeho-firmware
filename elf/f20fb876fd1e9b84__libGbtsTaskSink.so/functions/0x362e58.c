// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: spp_connect_by_uuid
// address: 0x362e58
// body: available
// range: 0x362e58-0x3639cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f51c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 spp_connect_by_uuid(uint *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  FILE *pFVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  long *plVar13;
  char *pcVar14;
  byte bVar15;
  long lVar16;
  uint uVar17;
  undefined1 auVar18 [16];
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
  
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
    pFVar6 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar16 = tpidr_el0;
      pcVar5 = (code *)PTR_006f51c0;
      auVar18 = (*pcVar5)(&PTR_006f51c0,"null");
      pcVar14 = (char *)(lVar16 + auVar18._0_8_);
      uVar9 = *auVar18._8_8_;
      uVar3 = *(undefined4 *)((long)auVar18._8_8_ + 1);
      *(undefined4 *)(lVar16 + auVar18._0_8_) = uVar9;
      *(undefined4 *)(pcVar14 + 1) = uVar3;
      fprintf(pFVar6,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","spp_connect_by_uuid",
              pcVar14,"\n");
      *(undefined4 *)pcVar14 = uVar9;
      *(undefined4 *)(pcVar14 + 1) = uVar3;
    }
    else {
      lVar16 = tpidr_el0;
      pcVar5 = (code *)PTR_006f51c0;
      lVar10 = (*pcVar5)(&PTR_006f51c0);
      pcVar14 = (char *)(lVar16 + lVar10);
      snprintf(pcVar14,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar6,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","spp_connect_by_uuid",
              pcVar14,"\n");
      snprintf(pcVar14,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar5 = (code *)PTR_006f51c0;
    lVar10 = (*pcVar5)(&PTR_006f51c0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "spp_connect_by_uuid",(char *)(lVar16 + lVar10));
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return 0;
    }
    iVar8 = get_log_level();
    if (iVar8 < 1) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : spp connect_by_uuid error, addr==NULL%s",(char *)&local_240,
            "goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : spp connect_by_uuid error, addr==NULL",
             (char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
    return 0;
  }
  uVar17 = 0;
  if (sppAppInstCount == 0) {
    if (DAT_00723bc0 == '\0') goto LAB_003630d0;
  }
  else {
    do {
      lVar16 = (&sppAppInstData)[(int)uVar17];
      cVar7 = ap_is_log_enable();
      if (cVar7 == '\0') {
LAB_00362ec0:
        cVar7 = *(char *)(lVar16 + 0x29);
      }
      else {
        iVar8 = get_log_level();
        if (iVar8 < 2) goto LAB_00362ec0;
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
        fprintf(_stdout,"[%s]: [I][%s] : %s connection:%d state:%d%s",(char *)&local_240,"goc Stack"
                ,"spp_connect_by_uuid",uVar17,(uint)*(byte *)(lVar16 + 0x29),"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s connection:%d state:%d",(char *)&local_240,
                 "goc Stack","spp_connect_by_uuid",uVar17,(uint)*(byte *)(lVar16 + 0x29));
        printf_file_limit_size(acStack_200);
        cVar7 = *(char *)(lVar16 + 0x29);
      }
      if (cVar7 == '\x03') {
        pvVar1 = (void *)(lVar16 + 0x5a);
        cVar7 = CsrBtBdAddrEq(lVar16 + 0x48,param_1);
        if ((cVar7 != '\0') &&
           ((iVar8 = memcmp(pvVar1,param_2,0x10), iVar8 == 0 ||
            ((cVar7 = is_cp_uuid(param_2), cVar7 != '\0' &&
             (cVar7 = is_cp_uuid(pvVar1), cVar7 != '\0')))))) {
          ap_send_spp_connect(param_1,uVar17,pvVar1);
          return 1;
        }
      }
      uVar17 = uVar17 + 1 & 0xff;
    } while (uVar17 < sppAppInstCount);
    if (DAT_00723bc0 == '\0') {
      if (sppAppInstCount == 0) {
LAB_003630d0:
        cVar7 = ap_is_log_enable();
        if (cVar7 == '\0') {
          return 0;
        }
        iVar8 = get_log_level();
        if (iVar8 < 1) {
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
        fprintf(_stderr,"[%s]: [E][%s] : %s error, connection full%s",(char *)&local_240,"goc Stack"
                ,"spp_connect_by_uuid","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s error, connection full",(char *)&local_240,
                 "goc Stack","spp_connect_by_uuid");
        printf_file_limit_size(acStack_200);
        return 0;
      }
      plVar13 = &sppAppInstData;
      bVar15 = 0;
      if (*(short *)(sppAppInstData + 0x28) == 1) {
        bVar15 = 0;
        lVar16 = sppAppInstData;
      }
      else {
        do {
          plVar13 = plVar13 + 1;
          bVar15 = bVar15 + 1;
          if (bVar15 == sppAppInstCount) goto LAB_003630d0;
          lVar16 = *plVar13;
        } while (*(short *)(lVar16 + 0x28) != 1);
        if (bVar15 == 0xff) goto LAB_003630d0;
      }
      *(undefined8 *)(lVar16 + 0x48) = *(undefined8 *)param_1;
      *(undefined1 *)(lVar16 + 0x28) = 1;
      *(undefined1 *)(lVar16 + 0x29) = 2;
      DAT_00723bc0 = 1;
      DAT_006f6718 = bVar15;
      uVar9 = get_time_ms();
      *(undefined4 *)(lVar16 + 0x78) = uVar9;
      uVar2 = param_2[1];
      *(undefined8 *)(lVar16 + 0x5a) = *param_2;
      *(undefined8 *)(lVar16 + 0x62) = uVar2;
      ap_send_spp_connecting(param_1,bVar15);
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : rfcomm connect...%s",(char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : rfcomm connect...",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      puVar11 = (undefined2 *)CsrPmemAlloc(0x2c);
      uVar12 = *(undefined2 *)(lVar16 + 0x22);
      *puVar11 = 0xf;
      puVar11[1] = uVar12;
      *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(lVar16 + 0x48);
      *(undefined1 *)(puVar11 + 6) = 2;
      *(undefined1 *)(puVar11 + 7) = 0;
      CsrBtPortParDefault(puVar11 + 8);
      *(undefined1 *)((long)puVar11 + 0xd) = 0;
      uVar2 = param_2[1];
      *(undefined8 *)(puVar11 + 0xd) = *param_2;
      *(undefined8 *)(puVar11 + 0x11) = uVar2;
      cVar7 = ap_is_ssp_enable();
      uVar12 = 0x800;
      if (cVar7 == '\0') {
        uVar12 = 0;
      }
      uVar4 = *(undefined2 *)(lVar16 + 0x24);
      puVar11[0x15] = uVar12;
      CsrSchedMessagePut(uVar4,0x10b,puVar11);
      return 1;
    }
  }
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
    pFVar6 = _stderr;
    lVar16 = (&sppAppInstData)[(int)(uint)DAT_006f6718];
    if (lVar16 == -0x48) {
      pcVar5 = (code *)PTR_006f51c0;
      lVar16 = (*pcVar5)(&PTR_006f51c0);
      lVar10 = tpidr_el0;
      builtin_strncpy((char *)(lVar10 + lVar16),"null",4);
      builtin_strncpy((char *)(lVar10 + lVar16 + 1),"ull",4);
    }
    else {
      lVar10 = tpidr_el0;
      pcVar14 = "%04X%02X%06X";
      pcVar5 = (code *)PTR_006f51c0;
      lVar16 = (*pcVar5)(&PTR_006f51c0,pcVar5,"%04X%02X%06X",*(undefined2 *)(lVar16 + 0x4e),
                         *(undefined1 *)(lVar16 + 0x4c),*(undefined4 *)(lVar16 + 0x48));
      snprintf((char *)(lVar10 + lVar16),0x14,pcVar14);
    }
    pcVar5 = (code *)PTR_006f51c0;
    lVar16 = (*pcVar5)(&PTR_006f51c0);
    pcVar14 = (char *)(lVar10 + lVar16);
    fprintf(pFVar6,"[%s]: [E][%s] : spp connect_by_uuid error, connecting %s%s",(char *)&local_240,
            "goc Stack",pcVar14,"\n");
    lVar16 = (&sppAppInstData)[(int)(uint)DAT_006f6718];
    if (lVar16 == -0x48) {
      builtin_strncpy(pcVar14,"null",5);
    }
    else {
      snprintf(pcVar14,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar16 + 0x4e),
               (uint)*(byte *)(lVar16 + 0x4c),*(uint *)(lVar16 + 0x48));
    }
    pcVar5 = (code *)PTR_006f51c0;
    lVar16 = (*pcVar5)(&PTR_006f51c0);
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : spp connect_by_uuid error, connecting %s",
             (char *)&local_240,"goc Stack",(char *)(lVar10 + lVar16));
    printf_file_limit_size(acStack_200);
  }
  if (sppAppInstCount != 0) {
    uVar17 = 0;
    do {
      pvVar1 = (void *)((&sppAppInstData)[(int)uVar17] + 0x5a);
      cVar7 = CsrBtBdAddrEq((&sppAppInstData)[(int)uVar17] + 0x48,param_1);
      if ((cVar7 == '\0') &&
         ((iVar8 = memcmp(pvVar1,param_2,0x10), iVar8 == 0 ||
          ((cVar7 = is_cp_uuid(pvVar1), cVar7 != '\0' &&
           (cVar7 = is_cp_uuid(param_2), cVar7 != '\0')))))) {
        ap_send_spp_disconnect(param_1,uVar17,pvVar1);
        return 0;
      }
      uVar17 = uVar17 + 1 & 0xff;
    } while (uVar17 < sppAppInstCount);
  }
  return 0;
}

