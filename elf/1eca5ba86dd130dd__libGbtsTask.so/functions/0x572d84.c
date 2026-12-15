// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: gatt_advertisdatahandle
// address: 0x572d84
// body: available
// range: 0x572d84-0x574237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gatt_advertisdatahandle(undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  undefined1 *__src;
  byte bVar2;
  byte bVar3;
  FILE *pFVar4;
  long lVar5;
  char cVar6;
  ushort uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  size_t sVar16;
  char *pcVar17;
  tm *ptVar18;
  tm *param4;
  undefined1 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined4 local_328;
  long local_318;
  byte local_310;
  timeval tStack_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  tm local_280;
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
  
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
    local_280.tm_sec = 0;
    local_280.tm_min = 0;
    local_280.tm_hour = 0;
    local_280.tm_mday = 0;
    local_280.tm_mon = 0;
    local_280.tm_year = 0;
    local_280.tm_wday = 0;
    local_280.tm_yday = 0;
    local_280.tm_isdst = 0;
    local_280._36_4_ = 0;
    local_280.tm_gmtoff = 0;
    local_280.tm_zone = (char *)0x0;
    uStack_248 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2f8,&local_2c0);
    snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c
             ,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
             local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++%s",
            (char *)&local_280,"goc Stack","\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++",
             (char *)&local_280,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  local_328 = 0;
  print_hex("gatt_advertisdatahandle:",param_2,param_3);
  ad_iterator_init(&local_318,param_3,param_2);
  do {
    iVar9 = ad_iterator_has_more(&local_318);
    lVar5 = local_318;
    if (iVar9 == 0) {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
        local_280.tm_sec = 0;
        local_280.tm_min = 0;
        local_280.tm_hour = 0;
        local_280.tm_mday = 0;
        local_280.tm_mon = 0;
        local_280.tm_year = 0;
        local_280.tm_wday = 0;
        local_280.tm_yday = 0;
        local_280.tm_isdst = 0;
        local_280._36_4_ = 0;
        local_280.tm_gmtoff = 0;
        local_280.tm_zone = (char *)0x0;
        uStack_248 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
                 local_2c0.tm_min,local_2c0.tm_sec,
                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : ---------------------------------------------------------------%s",
                (char *)&local_280,"goc Stack","\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [I][%s] : ---------------------------------------------------------------",
                 (char *)&local_280,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      return local_328;
    }
    uVar14 = (ulong)local_310;
    lVar1 = uVar14 + 2;
    __src = (undefined1 *)(local_318 + lVar1);
    bVar3 = *(char *)(local_318 + uVar14) - 1;
    bVar2 = *(byte *)(local_318 + uVar14 + 1);
    cVar6 = ap_is_log_enable();
    uVar12 = (uint)bVar2;
    uVar13 = (uint)bVar3;
    if ((cVar6 == '\0') || (iVar9 = get_log_level(), iVar9 < 2)) {
      print_hex("datainfo:",__src,bVar3);
      if (bVar2 != 0xd) goto LAB_00572e98;
LAB_00573118:
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
        local_280.tm_sec = 0;
        local_280.tm_min = 0;
        local_280.tm_hour = 0;
        local_280.tm_mday = 0;
        local_280.tm_mon = 0;
        local_280.tm_year = 0;
        local_280.tm_wday = 0;
        local_280.tm_yday = 0;
        local_280.tm_isdst = 0;
        local_280._36_4_ = 0;
        local_280.tm_gmtoff = 0;
        local_280.tm_zone = (char *)0x0;
        uStack_248 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
                 local_2c0.tm_min,local_2c0.tm_sec,
                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        pFVar4 = _stderr;
        uVar13 = little_endian_read_32(__src,0);
        fprintf(pFVar4,"[%s]: [E][%s] : cod:%x%s",(char *)&local_280,"goc Stack",uVar13,"\n");
        uVar14 = little_endian_read_32(__src,0);
        uVar14 = uVar14 & 0xffffffff;
        pcVar17 = "[%s]: [E][%s] : cod:%x";
LAB_00573a98:
        snprintf(acStack_200,0x200,pcVar17,&local_280,"goc Stack",uVar14);
        printf_file_limit_size(acStack_200);
      }
    }
    else {
      local_280.tm_sec = 0;
      local_280.tm_min = 0;
      local_280.tm_hour = 0;
      local_280.tm_mday = 0;
      local_280.tm_mon = 0;
      local_280.tm_year = 0;
      local_280.tm_wday = 0;
      local_280.tm_yday = 0;
      local_280.tm_isdst = 0;
      local_280._36_4_ = 0;
      local_280.tm_gmtoff = 0;
      local_280.tm_zone = (char *)0x0;
      uStack_248 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
               local_2c0.tm_min,local_2c0.tm_sec,
               CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : data_type:0x%x%s",(char *)&local_280,"goc Stack",uVar12,"\n")
      ;
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : data_type:0x%x",(char *)&local_280,"goc Stack",
               uVar12);
      printf_file_limit_size(acStack_200);
      print_hex("datainfo:",__src,bVar3);
      if (uVar12 == 0xd) goto LAB_00573118;
LAB_00572e98:
      if (0xc < bVar2) {
        if (bVar2 < 0x19) {
          if (bVar2 < 0x17) {
            if (uVar12 == 0x14) {
LAB_00573380:
              uVar12 = (uint)(bVar3 >> 1);
              *(uint *)(param_4 + 0x40) = uVar12;
              cVar6 = ap_is_log_enable();
              if ((cVar6 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
                local_280.tm_sec = 0;
                local_280.tm_min = 0;
                local_280.tm_hour = 0;
                local_280.tm_mday = 0;
                local_280.tm_mon = 0;
                local_280.tm_year = 0;
                local_280.tm_wday = 0;
                local_280.tm_yday = 0;
                local_280.tm_isdst = 0;
                local_280._36_4_ = 0;
                local_280.tm_gmtoff = 0;
                local_280.tm_zone = (char *)0x0;
                uStack_248 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : %s cnt:%d size:%d%s",(char *)&local_280,"goc Stack"
                        ,"gatt_advertisdatahandle",uVar12,uVar13,"\n");
                snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s cnt:%d size:%d",(char *)&local_280,
                         "goc Stack","gatt_advertisdatahandle",uVar12,(uint)bVar3);
                printf_file_limit_size(acStack_200);
              }
              if (uVar12 != 0) {
                uVar15 = CsrPmemAlloc((ulong)uVar12 << 3);
                *(undefined8 *)(param_4 + 0x30) = uVar15;
                uVar15 = CsrPmemAlloc((ulong)uVar12);
                *(undefined8 *)(param_4 + 0x38) = uVar15;
              }
              uVar20 = 0;
              iVar9 = 0;
              puVar19 = __src;
              while ((uVar20 != uVar12 && (iVar9 < (int)uVar13))) {
                puVar21 = *(undefined8 **)(param_4 + 0x30);
                iVar9 = iVar9 + 2;
                uVar15 = CsrPmemAlloc(2);
                *puVar21 = uVar15;
                **(undefined1 **)(param_4 + 0x38) = 0;
                *(undefined1 *)**(undefined8 **)(param_4 + 0x30) = *puVar19;
                *(undefined1 *)(**(long **)(param_4 + 0x30) + 1) = puVar19[1];
                cVar6 = ap_is_log_enable();
                if ((cVar6 == '\0') || (iVar10 = get_log_level(), iVar10 < 2)) {
                  cVar6 = ap_is_log_enable();
                }
                else {
                  local_280.tm_sec = 0;
                  local_280.tm_min = 0;
                  local_280.tm_hour = 0;
                  local_280.tm_mday = 0;
                  local_280.tm_mon = 0;
                  local_280.tm_year = 0;
                  local_280.tm_wday = 0;
                  local_280.tm_yday = 0;
                  local_280.tm_isdst = 0;
                  local_280._36_4_ = 0;
                  local_280.tm_gmtoff = 0;
                  local_280.tm_zone = (char *)0x0;
                  uStack_248 = 0;
                  memset(acStack_200,0,0x200);
                  gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_2f8,&local_2c0);
                  snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                           local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                           CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : %s pos:%d (*serviceList)[%d]:%p%s",
                          (char *)&local_280,"goc Stack","gatt_advertisdatahandle",iVar9,0,
                          (void *)**(undefined8 **)(param_4 + 0x30),"\n");
                  snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s pos:%d (*serviceList)[%d]:%p",
                           (char *)&local_280,"goc Stack","gatt_advertisdatahandle",iVar9,0,
                           (void *)**(undefined8 **)(param_4 + 0x30));
                  printf_file_limit_size(acStack_200);
                  cVar6 = ap_is_log_enable();
                }
                if ((cVar6 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
                  local_280.tm_sec = 0;
                  local_280.tm_min = 0;
                  local_280.tm_hour = 0;
                  local_280.tm_mday = 0;
                  local_280.tm_mon = 0;
                  local_280.tm_year = 0;
                  local_280.tm_wday = 0;
                  local_280.tm_yday = 0;
                  local_280.tm_isdst = 0;
                  local_280._36_4_ = 0;
                  local_280.tm_gmtoff = 0;
                  local_280.tm_zone = (char *)0x0;
                  uStack_248 = 0;
                  memset(acStack_200,0,0x200);
                  gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_2f8,&local_2c0);
                  snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                           local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                           CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                  pFVar4 = _stdout;
                  uVar11 = little_endian_read_16(**(undefined8 **)(param_4 + 0x30),0);
                  fprintf(pFVar4,"[%s]: [I][%s] : %s serviceList %d uuid %02X %s",(char *)&local_280
                          ,"goc Stack","gatt_advertisdatahandle",0,uVar11 & 0xffff,"\n");
                  uVar11 = little_endian_read_16(**(undefined8 **)(param_4 + 0x30),0);
                  snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s serviceList %d uuid %02X ",
                           (char *)&local_280,"goc Stack","gatt_advertisdatahandle",0,
                           uVar11 & 0xffff);
                  printf_file_limit_size(acStack_200);
                }
                uVar20 = uVar20 + 1;
                puVar19 = puVar19 + 2;
              }
              if ((uVar13 == 2) && (sVar8 = little_endian_read_16(__src,0), sVar8 == 0x1812)) {
                local_328 = 1;
              }
            }
            else if (bVar2 < 0x15) {
              if (uVar12 != 0x12) goto LAB_00573850;
              cVar6 = ap_is_log_enable();
              if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
                local_280.tm_sec = 0;
                local_280.tm_min = 0;
                local_280.tm_hour = 0;
                local_280.tm_mday = 0;
                local_280.tm_mon = 0;
                local_280.tm_year = 0;
                local_280.tm_wday = 0;
                local_280.tm_yday = 0;
                local_280.tm_isdst = 0;
                local_280._36_4_ = 0;
                local_280.tm_gmtoff = 0;
                local_280.tm_zone = (char *)0x0;
                uStack_248 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                pFVar4 = _stderr;
                uVar13 = little_endian_read_16(__src,0);
                uVar12 = little_endian_read_16(__src,2);
                fprintf(pFVar4,"[%s]: [E][%s] : Connection Interval Min = %u ms, Max = %u ms%s",
                        (char *)&local_280,"goc Stack",(uVar13 & 0xffff) * 5 >> 2,
                        (uVar12 & 0xffff) * 5 >> 2,"\n");
                uVar13 = little_endian_read_16(__src,0);
                uVar12 = little_endian_read_16(__src,2);
                snprintf(acStack_200,0x200,
                         "[%s]: [E][%s] : Connection Interval Min = %u ms, Max = %u ms",
                         (char *)&local_280,"goc Stack",(uVar13 & 0xffff) * 5 >> 2,
                         (uVar12 & 0xffff) * 5 >> 2);
                printf_file_limit_size(acStack_200);
              }
            }
          }
          else {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
              local_280.tm_sec = 0;
              local_280.tm_min = 0;
              local_280.tm_hour = 0;
              local_280.tm_mday = 0;
              local_280.tm_mon = 0;
              local_280.tm_year = 0;
              local_280.tm_wday = 0;
              local_280.tm_yday = 0;
              local_280.tm_isdst = 0;
              local_280._36_4_ = 0;
              local_280.tm_gmtoff = 0;
              local_280.tm_zone = (char *)0x0;
              uStack_248 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stderr,"[%s]: [E][%s] : ignor addr%s",(char *)&local_280,"goc Stack","\n");
              pcVar17 = "[%s]: [E][%s] : ignor addr";
LAB_0057394c:
              snprintf(acStack_200,0x200,pcVar17,&local_280,"goc Stack");
              printf_file_limit_size(acStack_200);
            }
          }
          goto LAB_00572e38;
        }
        if (bVar2 != 0x1a) {
          if (bVar2 < 0x1a) {
            cVar6 = ap_is_log_enable();
            if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
              local_280.tm_sec = 0;
              local_280.tm_min = 0;
              local_280.tm_hour = 0;
              local_280.tm_mday = 0;
              local_280.tm_mon = 0;
              local_280.tm_year = 0;
              local_280.tm_wday = 0;
              local_280.tm_yday = 0;
              local_280.tm_isdst = 0;
              local_280._36_4_ = 0;
              local_280.tm_gmtoff = 0;
              local_280.tm_zone = (char *)0x0;
              uStack_248 = 0;
              memset(acStack_200,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              pFVar4 = _stderr;
              uVar13 = little_endian_read_16(__src,0);
              fprintf(pFVar4,"[%s]: [E][%s] : Appearance:%02X%s",(char *)&local_280,"goc Stack",
                      uVar13 & 0xffff,"\n");
              uVar7 = little_endian_read_16(__src,0);
              uVar14 = (ulong)uVar7;
              pcVar17 = "[%s]: [E][%s] : Appearance:%02X";
              goto LAB_00573a98;
            }
          }
          else if ((bVar2 != 0x3d) && (bVar2 != 0xff)) goto LAB_00573850;
          goto LAB_00572e38;
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 == '\0') || (iVar9 = get_log_level(), iVar9 < 1)) goto LAB_00572e38;
        local_280.tm_sec = 0;
        local_280.tm_min = 0;
        local_280.tm_hour = 0;
        local_280.tm_mday = 0;
        local_280.tm_mon = 0;
        local_280.tm_year = 0;
        local_280.tm_wday = 0;
        local_280.tm_yday = 0;
        local_280.tm_isdst = 0;
        local_280._36_4_ = 0;
        local_280.tm_gmtoff = 0;
        local_280.tm_zone = (char *)0x0;
        uStack_248 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,
                 local_2c0.tm_min,local_2c0.tm_sec,
                 CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        pFVar4 = _stderr;
        uVar13 = little_endian_read_16(__src,0);
        fprintf(pFVar4,"[%s]: [E][%s] : %u ms%s",(char *)&local_280,"goc Stack",
                (uVar13 & 0xffff) * 5 >> 3,"\n");
        uVar13 = little_endian_read_16(__src,0);
        pcVar17 = "[%s]: [E][%s] : %u ms";
        uVar14 = (ulong)((uVar13 & 0xffff) * 5 >> 3);
        goto LAB_00573a98;
      }
      if (uVar12 < 6) {
        if (uVar12 < 4) {
          if (uVar12 != 1) {
            if (uVar12 != 0) goto LAB_00573380;
            goto LAB_00573850;
          }
        }
        else {
          local_280.tm_sec = 0;
          local_280.tm_min = 0;
          local_280.tm_hour = 0;
          local_280.tm_mday = 0;
          local_280.tm_mon = 0;
          local_280.tm_year = 0;
          local_280.tm_wday = 0;
          local_280.tm_yday = 0;
          local_280.tm_isdst = 0;
          local_280._36_4_ = 0;
          local_280.tm_gmtoff = 0;
          local_280.tm_zone = (char *)0x0;
          uStack_248 = 0;
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          puVar21 = &local_210;
          local_210 = 0;
          uStack_208 = 0;
          if (uVar13 != 0) {
            iVar9 = 0;
            do {
              sVar16 = strlen((char *)&local_280);
              iVar10 = iVar9 + 4;
              uVar12 = little_endian_read_32(__src,iVar9);
              uVar12 = sprintf((char *)((long)&local_280.tm_sec + sVar16),"%04X ",uVar12);
              puVar21 = (undefined8 *)(ulong)uVar12;
              iVar9 = iVar10;
            } while (iVar10 < (int)uVar13);
          }
          cVar6 = ap_is_log_enable(puVar21);
          if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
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
                     local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,
                     local_2f8.tm_hour,local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : uuid32\t   :%s%s",(char *)&local_2c0,"goc Stack",
                    (char *)&local_280,"\n");
            pcVar17 = "[%s]: [E][%s] : uuid32\t   :%s";
            ptVar18 = &local_2c0;
            param4 = &local_280;
LAB_00572fd4:
            snprintf(acStack_200,0x200,pcVar17,ptVar18,"goc Stack",param4);
            printf_file_limit_size(acStack_200);
          }
        }
      }
      else if (uVar12 < 10) {
        if ((7 < uVar12) && (param_4 != 0)) {
          param4 = (tm *)(param_4 + 8);
          memcpy(param4,__src,(ulong)bVar3);
          cVar6 = ap_is_log_enable();
          if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
            local_280.tm_sec = 0;
            local_280.tm_min = 0;
            local_280.tm_hour = 0;
            local_280.tm_mday = 0;
            local_280.tm_mon = 0;
            local_280.tm_year = 0;
            local_280.tm_wday = 0;
            local_280.tm_yday = 0;
            local_280.tm_isdst = 0;
            local_280._36_4_ = 0;
            local_280.tm_gmtoff = 0;
            local_280.tm_zone = (char *)0x0;
            uStack_248 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                     local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                     CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : name:%s%s",(char *)&local_280,"goc Stack",
                    (char *)param4,"\n");
            pcVar17 = "[%s]: [E][%s] : name:%s";
            ptVar18 = &local_280;
            goto LAB_00572fd4;
          }
        }
      }
      else if (uVar12 == 10) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
          local_280.tm_sec = 0;
          local_280.tm_min = 0;
          local_280.tm_hour = 0;
          local_280.tm_mday = 0;
          local_280.tm_mon = 0;
          local_280.tm_year = 0;
          local_280.tm_wday = 0;
          local_280.tm_yday = 0;
          local_280.tm_isdst = 0;
          local_280._36_4_ = 0;
          local_280.tm_gmtoff = 0;
          local_280.tm_zone = (char *)0x0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : txPower:%d dBm%s",(char *)&local_280,"goc Stack",
                  (int)*(char *)(lVar5 + lVar1),"\n");
          uVar14 = (ulong)*(char *)(lVar5 + lVar1);
          pcVar17 = "[%s]: [E][%s] : txPower:%d dBm";
          goto LAB_00573a98;
        }
      }
      else {
LAB_00573850:
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
          local_280.tm_sec = 0;
          local_280.tm_min = 0;
          local_280.tm_hour = 0;
          local_280.tm_mday = 0;
          local_280.tm_mon = 0;
          local_280.tm_year = 0;
          local_280.tm_wday = 0;
          local_280.tm_yday = 0;
          local_280.tm_isdst = 0;
          local_280._36_4_ = 0;
          local_280.tm_gmtoff = 0;
          local_280.tm_zone = (char *)0x0;
          uStack_248 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf((char *)&local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                   local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                   CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : Unknown Advertising Data Type%s",(char *)&local_280,
                  "goc Stack","\n");
          pcVar17 = "[%s]: [E][%s] : Unknown Advertising Data Type";
          goto LAB_0057394c;
        }
      }
    }
LAB_00572e38:
    le_ad_iterator_next(&local_318);
  } while( true );
}

