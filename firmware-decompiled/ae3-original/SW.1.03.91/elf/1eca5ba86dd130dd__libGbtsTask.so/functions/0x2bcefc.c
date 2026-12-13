// 功能：功能未能确认；可见对 ap_get_module、gettimeofday 的调用。
// rea decompile_all
// name: avrcp_get_image
// address: 0x2bcefc
// body: available
// range: 0x2bcefc-0x2bd963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 avrcp_get_image(uint *param_1)

{
  ulong uVar1;
  long lVar2;
  void *__s;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  code *pcVar7;
  long lVar8;
  FILE *param0;
  char cVar9;
  byte bVar10;
  undefined2 uVar11;
  int iVar12;
  undefined2 *puVar13;
  size_t sVar14;
  char *pcVar15;
  tm *param0_00;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auVar19 [16];
  timeval tStack_338;
  tm local_328;
  tm local_2f0;
  undefined8 uStack_2b8;
  tm local_2b0;
  undefined8 uStack_278;
  char local_249 [73];
  char acStack_200 [512];
  
  lVar8 = avrcpInstData;
  iVar12 = ap_get_module();
  if ((((iVar12 == 0x8007) || (iVar12 = ap_get_module(), iVar12 == 0x8007)) ||
      (iVar12 = ap_get_module(), iVar12 == 0x800d)) || (iVar12 = ap_get_module(), iVar12 == 0x800e))
  {
    cVar9 = ap_is_log_enable();
    if (cVar9 == '\0') {
      return 0;
    }
    iVar12 = get_log_level();
    if (iVar12 < 1) {
      return 0;
    }
    local_2b0.tm_mon = 0;
    local_2b0.tm_year = 0;
    local_2b0.tm_wday = 0;
    local_2b0.tm_yday = 0;
    param0_00 = &local_2b0;
    local_2b0.tm_sec = 0;
    local_2b0.tm_min = 0;
    local_2b0.tm_hour = 0;
    local_2b0.tm_mday = 0;
    local_2b0.tm_isdst = 0;
    local_2b0._36_4_ = 0;
    local_2b0.tm_gmtoff = 0;
    local_2b0.tm_zone = (char *)0x0;
    uStack_278 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)param0_00,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c,
             local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : this rf ic not support covert%s",(char *)param0_00,"goc Stack",
            "\n");
    pcVar15 = "[%s]: [E][%s] : this rf ic not support covert";
  }
  else {
    cVar9 = ap_is_log_enable();
    if ((cVar9 != '\0') && (iVar12 = get_log_level(), 1 < iVar12)) {
      local_2b0.tm_mon = 0;
      local_2b0.tm_year = 0;
      local_2b0.tm_wday = 0;
      local_2b0.tm_yday = 0;
      local_2b0.tm_sec = 0;
      local_2b0.tm_min = 0;
      local_2b0.tm_hour = 0;
      local_2b0.tm_mday = 0;
      local_2b0.tm_isdst = 0;
      local_2b0._36_4_ = 0;
      local_2b0.tm_gmtoff = 0;
      local_2b0.tm_zone = (char *)0x0;
      uStack_278 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      param0 = _stdout;
      if (param_1 == (uint *)0x0) {
        lVar18 = tpidr_el0;
        pcVar7 = (code *)PTR_006ef9c0;
        auVar19 = (*pcVar7)(&PTR_006ef9c0,"null");
        pcVar15 = (char *)(lVar18 + auVar19._0_8_);
        uVar4 = *auVar19._8_8_;
        uVar5 = *(undefined4 *)((long)auVar19._8_8_ + 1);
        *(undefined4 *)(lVar18 + auVar19._0_8_) = uVar4;
        *(undefined4 *)(pcVar15 + 1) = uVar5;
        fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_2b0,"goc Stack","avrcp_get_image",
                pcVar15,"\n");
        *(undefined4 *)pcVar15 = uVar4;
        *(undefined4 *)(pcVar15 + 1) = uVar5;
      }
      else {
        lVar18 = tpidr_el0;
        pcVar7 = (code *)PTR_006ef9c0;
        lVar16 = (*pcVar7)(&PTR_006ef9c0);
        pcVar15 = (char *)(lVar18 + lVar16);
        snprintf(pcVar15,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_2b0,"goc Stack","avrcp_get_image",
                pcVar15,"\n");
        snprintf(pcVar15,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
      }
      pcVar7 = (code *)PTR_006ef9c0;
      lVar16 = (*pcVar7)(&PTR_006ef9c0);
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_2b0,"goc Stack",
               "avrcp_get_image",(char *)(lVar18 + lVar16));
      printf_file_limit_size(acStack_200);
    }
    if (param_1 == (uint *)0x0) {
      uVar17 = (ulong)*(byte *)(lVar8 + 0xc);
      if (*(char *)(lVar8 + uVar17 * 0x310 + 0x21) != '\x02') {
        cVar9 = ap_is_log_enable();
        if (cVar9 == '\0') {
          return 0;
        }
        iVar12 = get_log_level();
        if (iVar12 < 1) {
          return 0;
        }
        local_2b0.tm_mon = 0;
        local_2b0.tm_year = 0;
        local_2b0.tm_wday = 0;
        local_2b0.tm_yday = 0;
        local_2b0.tm_sec = 0;
        local_2b0.tm_min = 0;
        local_2b0.tm_hour = 0;
        local_2b0.tm_mday = 0;
        local_2b0.tm_isdst = 0;
        local_2b0._36_4_ = 0;
        local_2b0.tm_gmtoff = 0;
        local_2b0.tm_zone = (char *)0x0;
        uStack_278 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_2b0,"goc Stack",
                "avrcp_get_image","\n");
        pcVar15 = "[%s]: [E][%s] : %s no connection found";
LAB_002bd698:
        snprintf(acStack_200,0x200,pcVar15,&local_2b0,"goc Stack","avrcp_get_image");
        printf_file_limit_size(acStack_200);
        return 0;
      }
    }
    else {
      bVar10 = avrcp_get_connection(param_1);
      uVar17 = (ulong)bVar10;
      if (bVar10 == 0xff) {
        cVar9 = ap_is_log_enable();
        if (cVar9 == '\0') {
          return 0;
        }
        iVar12 = get_log_level();
        if (iVar12 < 1) {
          return 0;
        }
        local_2b0.tm_mon = 0;
        local_2b0.tm_year = 0;
        local_2b0.tm_wday = 0;
        local_2b0.tm_yday = 0;
        local_2b0.tm_sec = 0;
        local_2b0.tm_min = 0;
        local_2b0.tm_hour = 0;
        local_2b0.tm_mday = 0;
        local_2b0.tm_isdst = 0;
        local_2b0._36_4_ = 0;
        local_2b0.tm_gmtoff = 0;
        local_2b0.tm_zone = (char *)0x0;
        uStack_278 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_2b0,"goc Stack",
                "avrcp_get_image","\n");
        pcVar15 = "[%s]: [E][%s] : %s connection not found";
        goto LAB_002bd698;
      }
      *(byte *)(lVar8 + 0xc) = bVar10;
    }
    memcpy(&local_2b0,
           "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\r\n<!DOCTYPE image-descriptor>\r\n<image-descriptor version=\"1.0\">\r\n"
           ,0x68);
    builtin_strncpy(local_249,"<image encoding=\"",0x12);
    pcVar15 = *(char **)(lVar8 + 0x6f8);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = "JPEG";
    }
    iVar12 = sprintf(local_249 + 0x11,"%s",pcVar15);
    sVar6 = (short)iVar12;
    *(undefined2 *)((long)&local_2b0.tm_sec + (ulong)(ushort)(sVar6 + 0x78)) = 0x2022;
    *(undefined1 *)((long)&local_2b0.tm_sec + (ulong)(ushort)(sVar6 + 0x78) + 2) = 0;
    *(char (*) [8])((long)&local_2b0.tm_sec + (ulong)(ushort)(sVar6 + 0x7a)) =
         (char  [8])0x223d6c65786970;
    pcVar15 = *(char **)(lVar8 + 0x700);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = "200*200";
    }
    iVar12 = sprintf((char *)((long)&local_2b0.tm_sec + (ulong)(ushort)(sVar6 + 0x81U)),"%s",pcVar15
                    );
    uVar1 = (ulong)(ushort)(sVar6 + 0x81U + (short)iVar12);
    builtin_strncpy((char *)((long)&local_2b0.tm_mon + uVar1),"criptor>",8);
    *(char *)((long)&local_2b0.tm_wday + uVar1) = '\0';
    builtin_strncpy((char *)((long)&local_2b0.tm_sec + uVar1),"\"/>\r\n</i",8);
    builtin_strncpy((char *)((long)&local_2b0.tm_hour + uVar1),"mage-des",8);
    pcVar15 = (char *)CsrStrDup(&local_2b0);
    lVar16 = uVar17 * 0x310;
    lVar18 = lVar8 + lVar16;
    CsrPmemFree(*(undefined8 *)(lVar18 + 0x88));
    *(undefined8 *)(lVar18 + 0x88) = 0;
    *(undefined2 *)(lVar18 + 0x84) = 0;
    if (*(char *)(lVar18 + 0x10d) == '\0') {
      lVar2 = lVar16 + 0x90;
      lVar3 = lVar8 + lVar2;
      __s = (void *)(lVar8 + lVar16 + 0x20d);
      *(undefined1 *)(lVar18 + 0x10d) = 1;
      *(undefined8 *)(lVar3 + 8) = 0;
      memset(__s,0,0xff);
      *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(lVar8 + lVar2);
      memcpy(__s,(void *)(lVar8 + lVar16 + 0x10e),0xff);
      if (((pcVar15 != (char *)0x0) && (cVar9 = ap_is_log_enable(), cVar9 != '\0')) &&
         (iVar12 = get_log_level(), 0 < iVar12)) {
        local_2f0.tm_sec = 0;
        local_2f0.tm_min = 0;
        local_2f0.tm_hour = 0;
        local_2f0.tm_mday = 0;
        local_2f0.tm_mon = 0;
        local_2f0.tm_year = 0;
        local_2f0.tm_wday = 0;
        local_2f0.tm_yday = 0;
        local_2f0.tm_isdst = 0;
        local_2f0._36_4_ = 0;
        local_2f0.tm_gmtoff = 0;
        local_2f0.tm_zone = (char *)0x0;
        uStack_2b8 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_338,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_338.tv_sec,&local_328);
        snprintf((char *)&local_2f0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_328.tm_year + 0x76c,local_328.tm_mon + 1,local_328.tm_mday,local_328.tm_hour,
                 local_328.tm_min,local_328.tm_sec,tStack_338.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s%s",(char *)&local_2f0,"goc Stack",pcVar15,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s",(char *)&local_2f0,"goc Stack",pcVar15);
        printf_file_limit_size(acStack_200);
      }
      puVar13 = (undefined2 *)CsrPmemAlloc(0x20);
      *puVar13 = 2;
      uVar11 = CsrSchedTaskQueueGet();
      puVar13[1] = uVar11;
      *(undefined1 *)(puVar13 + 2) = *(undefined1 *)(lVar8 + uVar17 * 0x310 + 0x20);
      *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(lVar8 + lVar2);
      *(undefined4 *)((long)puVar13 + 9) = *(undefined4 *)(lVar3 + 3);
      *(undefined1 *)((long)puVar13 + 0xd) = 0;
      sVar14 = strlen(pcVar15);
      *(char **)(puVar13 + 8) = pcVar15;
      puVar13[7] = (short)sVar14;
      *(undefined1 *)(puVar13 + 0xc) = 0;
      *(undefined1 *)((long)puVar13 + 5) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar13);
      return 1;
    }
    cVar9 = ap_is_log_enable();
    if (cVar9 == '\0') {
      return 0;
    }
    iVar12 = get_log_level();
    if (iVar12 < 2) {
      return 0;
    }
    param0_00 = &local_2f0;
    local_2f0.tm_sec = 0;
    local_2f0.tm_min = 0;
    local_2f0.tm_hour = 0;
    local_2f0.tm_mday = 0;
    local_2f0.tm_mon = 0;
    local_2f0.tm_year = 0;
    local_2f0.tm_wday = 0;
    local_2f0.tm_yday = 0;
    local_2f0.tm_isdst = 0;
    local_2f0._36_4_ = 0;
    local_2f0.tm_gmtoff = 0;
    local_2f0.tm_zone = (char *)0x0;
    uStack_2b8 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_338,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_338.tv_sec,&local_328);
    snprintf((char *)param0_00,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_328.tm_year + 0x76c,
             local_328.tm_mon + 1,local_328.tm_mday,local_328.tm_hour,local_328.tm_min,
             local_328.tm_sec,tStack_338.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : coverart getting%s",(char *)param0_00,"goc Stack","\n");
    pcVar15 = "[%s]: [I][%s] : coverart getting";
  }
  snprintf(acStack_200,0x200,pcVar15,param0_00,"goc Stack");
  printf_file_limit_size(acStack_200);
  return 0;
}

