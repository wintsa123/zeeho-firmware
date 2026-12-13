// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: ancs_msg_combination
// address: 0x55a348
// body: available
// range: 0x55a348-0x55b33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ancs_msg_combination(long param_1,ushort param_2,int param_3)

{
  uint uVar1;
  uchar uVar2;
  ushort uVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  undefined *local_298;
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
  
  uVar5 = DAT_00730a9a;
  if ((int)(uint)param_2 < param_3) {
    local_298 = &DAT_00730a9c;
    puVar9 = (undefined *)strlen(&DAT_00730a9c);
    if ((ulong)(long)param_3 < (ulong)uVar5 - (long)puVar9) {
      lVar12 = (ulong)(param_3 - 1) + 1;
      lVar11 = 0;
      do {
        while ((uVar2 = *(uchar *)(param_1 + (ulong)param_2 + lVar11), uVar2 != '\n' ||
               (param_3 <= (int)lVar11))) {
          sVar10 = strlen(&DAT_00730a9c);
          lVar11 = lVar11 + 1;
          sprintf(&DAT_00730a9c + sVar10,"%c",uVar2);
          if (lVar11 == lVar12) goto LAB_0055a42c;
        }
        lVar11 = lVar11 + 1;
        uVar5 = uVar5 - 1;
      } while (lVar11 != lVar12);
LAB_0055a42c:
      DAT_00730a9a = uVar5;
      ancs_msg_continue = 1;
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : 1ancs_attribute_4.length:%d%s",(char *)&local_240,
                "goc Stack",(uint)DAT_00730a9a,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1ancs_attribute_4.length:%d",(char *)&local_240,
                 "goc Stack",(uint)DAT_00730a9a);
        printf_file_limit_size(acStack_200);
      }
      sVar10 = strlen(&DAT_00730a9c);
      print_hex("1ancs_attribute_4.data: ",&DAT_00730a9c,sVar10 & 0xffffffff);
      return 1;
    }
    iVar7 = (uint)uVar5 - (int)puVar9;
    if (0 < iVar7) {
      lVar12 = 0;
      do {
        while (uVar2 = *(uchar *)(param_1 + (ulong)param_2 + lVar12), uVar2 != '\n') {
          sVar10 = strlen(&DAT_00730a9c);
          lVar12 = lVar12 + 1;
          uVar6 = sprintf(&DAT_00730a9c + sVar10,"%c",uVar2);
          puVar9 = (undefined *)(ulong)uVar6;
          if (iVar7 <= (int)lVar12) goto LAB_0055a6f4;
        }
        lVar12 = lVar12 + 1;
        uVar5 = uVar5 - 1;
        puVar9 = local_298;
      } while ((int)lVar12 < iVar7);
    }
LAB_0055a6f4:
    DAT_00730a9a = uVar5;
    cVar4 = ap_is_log_enable(puVar9);
    if ((cVar4 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : 2ancs_attribute_4.length:%d%s",(char *)&local_240,"goc Stack"
              ,(uint)DAT_00730a9a,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : 2ancs_attribute_4.length:%d",(char *)&local_240,
               "goc Stack",(uint)DAT_00730a9a);
      printf_file_limit_size(acStack_200);
    }
    uVar6 = (uint)param_2 + iVar7;
    print_hex("2ancs_attribute_4.data: ",&DAT_00730a9c,DAT_00730a9a);
    if ((int)(uVar6 & 0xffff) < param_3) {
      uVar1 = (uVar6 & 0xffff) + 1;
      uVar5 = (ushort)uVar1;
      DAT_007312a0 = *(undefined1 *)(param_1 + (ulong)(ushort)uVar6);
      DAT_007312a2 = little_endian_read_16(param_1,uVar5);
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
        fprintf(_stdout,"[%s]: [I][%s] :  1ancs_attribute_5.length :%d%s",(char *)&local_240,
                "goc Stack",(uint)DAT_007312a2,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] :  1ancs_attribute_5.length :%d",
                 (char *)&local_240,"goc Stack",(uint)DAT_007312a2);
        printf_file_limit_size(acStack_200);
      }
      memcpy(&DAT_007312a4,(void *)(param_1 + (ulong)uVar5 + 2),(ulong)DAT_007312a2);
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
        fprintf(_stdout,"[%s]: [I][%s] :  1Message size:%s ancs_attribute_5.length:%d%s",
                (char *)&local_240,"goc Stack",&DAT_007312a4,(uint)DAT_007312a2,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] :  1Message size:%s ancs_attribute_5.length:%d",
                 (char *)&local_240,"goc Stack",&DAT_007312a4,(uint)DAT_007312a2);
        printf_file_limit_size(acStack_200);
      }
      print_hex("1ancs_attribute_5.data: ",&DAT_007312a4,DAT_007312a2);
      uVar6 = (uVar1 & 0xffff) + DAT_007312a2 + 2;
      uVar5 = (ushort)uVar6;
      if ((int)(uVar6 & 0xffff) < param_3) {
        uVar3 = uVar5 + 1;
        DAT_00731aa8 = *(undefined1 *)(param_1 + (ulong)uVar5);
        uVar5 = little_endian_read_16(param_1,uVar3);
        DAT_00731aaa = uVar5;
        memcpy(&DAT_00731aac,(void *)(param_1 + (ulong)uVar3 + 2),(ulong)uVar5);
        print_hex("ancs_attribute_6.data: ",&DAT_00731aac,uVar5);
      }
    }
  }
  memset(&DAT_007322b0,0,0x1000);
  iVar7 = sprintf(&DAT_007322b0,"%02X%s%02X%s%03X%s%02X%s",(uint)DAT_0072f282,&DAT_0072f284,
                  (uint)DAT_0072fa8a,&DAT_0072fa8c,(uint)DAT_00730a9a,&DAT_00730a9c,
                  (uint)DAT_00731aaa,&DAT_00731aac);
  cVar4 = ap_is_log_enable(iVar7);
  if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
    sVar10 = strlen(&DAT_007322b0);
    fprintf(_stdout,"[%s]: [I][%s] : 1ancs_source_data length : len:%ld%s",(char *)&local_240,
            "goc Stack",sVar10,"\n");
    sVar10 = strlen(&DAT_007322b0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1ancs_source_data length : len:%ld",
             (char *)&local_240,"goc Stack",sVar10);
    printf_file_limit_size(acStack_200);
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    cVar4 = ap_is_log_enable();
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : 1attribute1_data ID: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_0072f282,&DAT_0072f284,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1attribute1_data ID: len:%d %s",(char *)&local_240,
             "goc Stack",(uint)DAT_0072f282,&DAT_0072f284);
    printf_file_limit_size(acStack_200);
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    cVar4 = ap_is_log_enable();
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : 1attribute2_data Title: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_0072fa8a,&DAT_0072fa8c,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1attribute2_data Title: len:%d %s",
             (char *)&local_240,"goc Stack",(uint)DAT_0072fa8a,&DAT_0072fa8c);
    printf_file_limit_size(acStack_200);
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    cVar4 = ap_is_log_enable();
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : 1attribute3_data Subtitle: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_00730292,&DAT_00730294,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1attribute3_data Subtitle: len:%d %s",
             (char *)&local_240,"goc Stack",(uint)DAT_00730292,&DAT_00730294);
    printf_file_limit_size(acStack_200);
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    cVar4 = ap_is_log_enable();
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : 1attribute4_data Message: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_00730a9a,&DAT_00730a9c,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1attribute4_data Message: len:%d %s",
             (char *)&local_240,"goc Stack",(uint)DAT_00730a9a,&DAT_00730a9c);
    printf_file_limit_size(acStack_200);
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : 1attribute5_data Message size: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_007312a2,&DAT_007312a4,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1attribute5_data Message size: len:%d %s",
             (char *)&local_240,"goc Stack",(uint)DAT_007312a2,&DAT_007312a4);
    printf_file_limit_size(acStack_200);
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : 1attribute6_data Date: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_00731aaa,&DAT_00731aac,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : 1attribute6_data Date: len:%d %s",(char *)&local_240
             ,"goc Stack",(uint)DAT_00731aaa,&DAT_00731aac);
    printf_file_limit_size(acStack_200);
  }
  return 0;
}

