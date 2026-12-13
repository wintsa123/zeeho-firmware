// 功能：功能未能确认；可见对 little_endian_read_16、memcpy 的调用。
// rea decompile_all
// name: FUN_00559034
// address: 0x559034
// body: available
// range: 0x559034-0x559e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00559034(long param_1,ushort param_2,int param_3)

{
  char *__s;
  uchar uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uchar *puVar12;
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
  
  memset(&DAT_0072f280,0,0x804);
  uVar11 = param_3 - 5;
  memset(&DAT_0072fa88,0,0x804);
  memset(&DAT_00730290,0,0x804);
  memset(&DAT_00730a98,0,0x804);
  memset(&DAT_007312a0,0,0x804);
  memset(&DAT_00731aa8,0,0x804);
  if ((int)(uint)param_2 < (int)uVar11) {
    DAT_0072f280 = *(undefined1 *)(param_1 + (ulong)param_2);
    uVar3 = little_endian_read_16(param_1,param_2 + 1);
    DAT_0072f282 = uVar3;
    memcpy(&DAT_0072f284,(void *)(param_1 + (ulong)(ushort)(param_2 + 1) + 2),(ulong)uVar3);
    uVar3 = uVar3 + param_2 + 3;
    if ((int)(uint)uVar3 < (int)uVar11) {
      DAT_0072fa88 = *(undefined1 *)(param_1 + (ulong)uVar3);
      DAT_0072fa8a = little_endian_read_16(param_1,uVar3 + 1);
      uVar5 = DAT_0072fa8a + uVar3 + 3;
      memcpy(&DAT_0072fa8c,(void *)(param_1 + (ulong)(ushort)(uVar3 + 1) + 2),(ulong)DAT_0072fa8a);
      if ((int)(uint)uVar5 < (int)uVar11) {
        DAT_00730290 = *(undefined1 *)(param_1 + (ulong)uVar5);
        DAT_00730292 = little_endian_read_16(param_1,uVar5 + 1);
        uVar3 = DAT_00730292 + uVar5 + 3;
        memcpy(&DAT_00730294,(void *)(param_1 + (ulong)(ushort)(uVar5 + 1) + 2),(ulong)DAT_00730292)
        ;
        if (uVar11 != uVar3 && (int)(uint)uVar3 <= (int)uVar11) {
          uVar9 = uVar3 + 1;
          uVar5 = (ushort)uVar9;
          DAT_00730a98 = *(undefined1 *)(param_1 + (ulong)uVar3);
          uVar4 = little_endian_read_16(param_1,uVar5);
          uVar8 = (uint)uVar4;
          iVar6 = (uVar9 & 0xffff) + 2;
          uVar9 = (uint)uVar4;
          DAT_00730a9a = uVar4;
          if ((int)uVar11 < (int)(uVar9 + iVar6)) {
            uVar10 = 0;
            __s = (char *)(param_1 + (ulong)uVar5 + 2);
            sVar7 = strlen(__s);
            if (sVar7 != 0) {
              do {
                uVar1 = *(uchar *)(param_1 + iVar6 + uVar10);
                if ((uVar1 == '\n') && ((int)uVar10 < (int)uVar11)) {
                  uVar9 = uVar9 - 1;
                }
                else {
                  sVar7 = strlen(&DAT_00730a9c);
                  sprintf(&DAT_00730a9c + sVar7,"%c",uVar1);
                  sVar7 = strlen(__s);
                }
                uVar10 = uVar10 + 1;
                uVar4 = (ushort)uVar9;
              } while (uVar10 < sVar7);
            }
            DAT_00730a9a = uVar4;
            ancs_msg_continue = 1;
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : 0ancs_attribute_4.length:%d%s",(char *)&local_240,
                      "goc Stack",(uint)DAT_00730a9a,"\n");
              snprintf(acStack_200,0x200,"[%s]: [I][%s] : 0ancs_attribute_4.length:%d",
                       (char *)&local_240,"goc Stack",(uint)DAT_00730a9a);
              printf_file_limit_size(acStack_200);
            }
            sVar7 = strlen(&DAT_00730a9c);
            print_hex("ancs_attribute_4.data: ",&DAT_00730a9c,sVar7 & 0xffffffff);
            return;
          }
          uVar5 = 0;
          if (uVar4 != 0) {
            puVar12 = (uchar *)(param_1 + iVar6);
            iVar6 = 0;
            do {
              while( true ) {
                uVar1 = *puVar12;
                if ((uVar1 != '\n') || ((int)uVar8 <= iVar6)) break;
                uVar8 = (uint)DAT_00730a9a;
                iVar6 = iVar6 + 1;
                uVar9 = uVar9 - 1;
                puVar12 = puVar12 + 1;
                uVar5 = (ushort)uVar9;
                if ((int)uVar8 <= iVar6) goto LAB_005594c4;
              }
              sVar7 = strlen(&DAT_00730a9c);
              iVar6 = iVar6 + 1;
              puVar12 = puVar12 + 1;
              sprintf(&DAT_00730a9c + sVar7,"%c",uVar1);
              uVar8 = (uint)DAT_00730a9a;
              uVar5 = (ushort)uVar9;
            } while (iVar6 < (int)uVar8);
          }
LAB_005594c4:
          DAT_00730a9a = uVar5;
          uVar8 = uVar8 + (uVar3 + 3 & 0xffff);
          uVar3 = (ushort)uVar8;
          print_hex("0ancs_attribute_4.data: ",&DAT_00730a9c,DAT_00730a9a);
          if ((int)(uVar8 & 0xffff) < (int)uVar11) {
            DAT_007312a0 = *(char *)(param_1 + (ulong)uVar3);
            if (DAT_007312a0 == '\x04') {
              uVar5 = little_endian_read_16(param_1,uVar3 + 1);
              DAT_007312a2 = uVar5;
              memcpy(&DAT_007312a4,(void *)(param_1 + (ulong)(ushort)(uVar3 + 1) + 2),(ulong)uVar5);
            }
            else {
              uVar5 = DAT_007312a2;
            }
            uVar5 = uVar5 + uVar3 + 3;
            if ((int)(uint)uVar5 < (int)uVar11) {
              DAT_00731aa8 = *(char *)(param_1 + (ulong)uVar5);
              if (DAT_00731aa8 == '\x05') {
                DAT_00731aaa = little_endian_read_16(param_1,uVar5 + 1);
                uVar11 = (uint)DAT_00731aaa;
                memcpy(&DAT_00731aac,(void *)(param_1 + (ulong)(ushort)(uVar5 + 1) + 2),
                       (ulong)DAT_00731aaa);
              }
              else {
                uVar11 = (uint)DAT_00731aaa;
              }
              goto LAB_005590fc;
            }
          }
        }
      }
    }
  }
  uVar11 = (uint)DAT_00731aaa;
LAB_005590fc:
  memset(&DAT_007322b0,0,0x1000);
  iVar6 = sprintf(&DAT_007322b0,"%02X%s%02X%s%03X%s%02X%s",(uint)DAT_0072f282,&DAT_0072f284,
                  (uint)DAT_0072fa8a,&DAT_0072fa8c,(uint)DAT_00730a9a,&DAT_00730a9c,uVar11,
                  &DAT_00731aac);
  cVar2 = ap_is_log_enable(iVar6);
  if ((cVar2 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar2 = ap_is_log_enable();
  }
  else {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    sVar7 = strlen(&DAT_007322b0);
    fprintf(_stdout,"[%s]: [I][%s] : ancs_source_data length :%ld%s",(char *)&local_240,"goc Stack",
            sVar7,"\n");
    sVar7 = strlen(&DAT_007322b0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : ancs_source_data length :%ld",(char *)&local_240,
             "goc Stack",sVar7);
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar2 = ap_is_log_enable();
  }
  else {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : attribute1_data ID: len:%d %s%s",(char *)&local_240,"goc Stack"
            ,(uint)DAT_0072f282,&DAT_0072f284,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : attribute1_data ID: len:%d %s",(char *)&local_240,
             "goc Stack",(uint)DAT_0072f282,&DAT_0072f284);
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : attribute2_data Title: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_0072fa8a,&DAT_0072fa8c,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : attribute2_data Title: len:%d %s",(char *)&local_240
             ,"goc Stack",(uint)DAT_0072fa8a,&DAT_0072fa8c);
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : attribute3_data Subtitle: len:%d%s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_00730292,&DAT_00730294,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : attribute3_data Subtitle: len:%d%s",
             (char *)&local_240,"goc Stack",(uint)DAT_00730292,&DAT_00730294);
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar2 = ap_is_log_enable();
  }
  else {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : attribute4_data Message: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_00730a9a,&DAT_00730a9c,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : attribute4_data Message: len:%d %s",
             (char *)&local_240,"goc Stack",(uint)DAT_00730a9a,&DAT_00730a9c);
    printf_file_limit_size(acStack_200);
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : attribute5_data Message size: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_007312a2,&DAT_007312a4,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : attribute5_data Message size: len:%d %s",
             (char *)&local_240,"goc Stack",(uint)DAT_007312a2,&DAT_007312a4);
    printf_file_limit_size(acStack_200);
  }
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : attribute6_data Date: len:%d %s%s",(char *)&local_240,
            "goc Stack",(uint)DAT_00731aaa,&DAT_00731aac,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : attribute6_data Date: len:%d %s",(char *)&local_240,
             "goc Stack",(uint)DAT_00731aaa,&DAT_00731aac);
    printf_file_limit_size(acStack_200);
  }
  return;
}

