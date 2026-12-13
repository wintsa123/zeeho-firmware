// 功能：处理 AvrcpMusicInfo。
// rea decompile_all
// name: handleAvrcpMusicInfo
// address: 0x2c5a48
// body: available
// range: 0x2c5a48-0x2c7937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvrcpMusicInfo
               (long param_1,undefined1 param_2,byte param_3,undefined8 param_4,undefined2 param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  size_t __n;
  long lVar12;
  undefined1 *puVar13;
  char *pcVar14;
  ulong uVar15;
  uint uVar16;
  uint param5;
  uint uVar17;
  uint local_700;
  undefined1 auStack_6ba [2];
  ushort local_6b8;
  undefined2 local_6b6;
  uint local_6b4;
  char *local_6b0;
  undefined8 local_6a8;
  undefined4 local_6a0;
  undefined1 local_69c;
  timeval tStack_698;
  tm local_688;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  char acStack_610 [512];
  char acStack_410 [255];
  char acStack_311 [255];
  char acStack_212 [255];
  char acStack_113 [259];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  memset(acStack_410,0,0x40c);
  lVar2 = avrcpInstData;
  local_6b6 = 0;
  bVar3 = getIndexFromAvrcpConnId(avrcpInstData,param_2);
  if (bVar3 == 2) {
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar6 = get_log_level();
    if (iVar6 < 1) {
      return;
    }
    local_650 = 0;
    uStack_648 = 0;
    local_640 = 0;
    uStack_638 = 0;
    local_630 = 0;
    uStack_628 = 0;
    local_620 = 0;
    uStack_618 = 0;
    memset(acStack_610,0,0x200);
    gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_698.tv_sec,&local_688);
    snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_688.tm_year + 0x76c
             ,local_688.tm_mon + 1,local_688.tm_mday,local_688.tm_hour,local_688.tm_min,
             local_688.tm_sec,tStack_698.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_650,"goc Stack",
            "handleAvrcpMusicInfo","\n");
    snprintf(acStack_610,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_650,
             "goc Stack","handleAvrcpMusicInfo");
    printf_file_limit_size(acStack_610);
    return;
  }
  lVar12 = (long)(int)(uint)bVar3;
  *(byte *)(lVar2 + 0xc) = bVar3;
  *(undefined1 *)(lVar2 + lVar12 * 0x310 + 0x328) = 0;
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_650 = 0;
    uStack_648 = 0;
    local_640 = 0;
    uStack_638 = 0;
    local_630 = 0;
    uStack_628 = 0;
    local_620 = 0;
    uStack_618 = 0;
    memset(acStack_610,0,0x200);
    gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_698.tv_sec,&local_688);
    snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_688.tm_year + 0x76c
             ,local_688.tm_mon + 1,local_688.tm_mday,local_688.tm_hour,local_688.tm_min,
             local_688.tm_sec,tStack_698.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : *****************song info*************************\n%s",
            (char *)&local_650,"goc Stack","");
    snprintf(acStack_610,0x200,
             "[%s]: [I][%s] : *****************song info*************************\n",
             (char *)&local_650,"goc Stack");
    printf_file_limit_size(acStack_610);
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_650 = 0;
    uStack_648 = 0;
    local_640 = 0;
    uStack_638 = 0;
    local_630 = 0;
    uStack_628 = 0;
    local_620 = 0;
    uStack_618 = 0;
    memset(acStack_610,0,0x200);
    gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_698.tv_sec,&local_688);
    snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_688.tm_year + 0x76c
             ,local_688.tm_mon + 1,local_688.tm_mday,local_688.tm_hour,local_688.tm_min,
             local_688.tm_sec,tStack_698.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : scope:%d uid:%02X%02X%02X%02X%02X%02X%02X%02X%s",
            (char *)&local_650,"goc Stack",(uint)*(byte *)(param_1 + 3),(uint)*(byte *)(param_1 + 4)
            ,(uint)*(byte *)(param_1 + 5),(uint)*(byte *)(param_1 + 6),(uint)*(byte *)(param_1 + 7),
            (uint)*(byte *)(param_1 + 8),(uint)*(byte *)(param_1 + 9),(uint)*(byte *)(param_1 + 10),
            (uint)*(byte *)(param_1 + 0xb),"\n");
    snprintf(acStack_610,0x200,"[%s]: [I][%s] : scope:%d uid:%02X%02X%02X%02X%02X%02X%02X%02X",
             (char *)&local_650,"goc Stack",(uint)*(byte *)(param_1 + 3),
             (uint)*(byte *)(param_1 + 4),(uint)*(byte *)(param_1 + 5),(uint)*(byte *)(param_1 + 6),
             (uint)*(byte *)(param_1 + 7),(uint)*(byte *)(param_1 + 8),(uint)*(byte *)(param_1 + 9),
             (uint)*(byte *)(param_1 + 10),(uint)*(byte *)(param_1 + 0xb));
    printf_file_limit_size(acStack_610);
  }
  local_688.tm_sec = local_688.tm_sec & 0xffff0000;
  local_700 = (uint)param_3;
  uVar16 = (uint)param_3;
  if (local_700 != 0) {
    uVar17 = 0;
    do {
      cVar4 = CsrBtAvrcpCtLibGfiMediaAttributeGet
                        (0xffffdead,&local_688,param_5,param_4,&local_650,&local_6a8,&tStack_698,
                         acStack_610);
      if (cVar4 == '\0') break;
      if ((int)local_650 == 8) {
        DAT_00709ba4 = 0;
        goto LAB_002c5bcc;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar16);
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
    local_650 = 0;
    uStack_648 = 0;
    local_640 = 0;
    uStack_638 = 0;
    local_630 = 0;
    uStack_628 = 0;
    local_620 = 0;
    uStack_618 = 0;
    memset(acStack_610,0,0x200);
    gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_698.tv_sec,&local_688);
    snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_688.tm_year + 0x76c
             ,local_688.tm_mon + 1,local_688.tm_mday,local_688.tm_hour,local_688.tm_min,
             local_688.tm_sec,tStack_698.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : music info not contain cover art%s",(char *)&local_650,
            "goc Stack","\n");
    snprintf(acStack_610,0x200,"[%s]: [E][%s] : music info not contain cover art",(char *)&local_650
             ,"goc Stack");
    printf_file_limit_size(acStack_610);
  }
  *(undefined8 *)(lVar2 + (ulong)*(byte *)(lVar2 + 0xc) * 0x310 + 0x90) = 0;
  if (*(char *)(lVar2 + lVar12 * 0x310 + 0x10c) == '\0') {
    lVar9 = lVar2 + lVar12 * 8 + 0x6b4;
    ap_send_avrcp_coerart_fail(lVar9);
    if ((0x105 < *(ushort *)(lVar2 + 0x6ac)) && (DAT_00709ba4 < 3)) {
      avrcp_get_music_info(lVar9);
      DAT_00709ba4 = DAT_00709ba4 + 1;
    }
  }
  if (uVar16 == 0) {
    uVar16 = 0;
    param5 = 0;
LAB_002c69bc:
    cVar4 = ap_is_log_enable();
  }
  else {
LAB_002c5bcc:
    uVar17 = 0;
    param5 = 0;
    lVar9 = lVar12 * 0x310;
    do {
      cVar4 = CsrBtAvrcpCtLibGfiMediaAttributeGet
                        (0xffffdead,&local_6b6,param_5,param_4,&local_6b4,auStack_6ba,&local_6b8,
                         &local_6b0);
      if (cVar4 == '\0') {
        cVar4 = ap_is_log_enable();
        local_700 = uVar17;
        if (cVar4 == '\0') {
          uVar16 = param5;
        }
        else {
          iVar6 = get_log_level();
          if (0 < iVar6) {
            local_650 = 0;
            uStack_648 = 0;
            local_640 = 0;
            uStack_638 = 0;
            local_630 = 0;
            uStack_628 = 0;
            local_620 = 0;
            uStack_618 = 0;
            memset(acStack_610,0,0x200);
            gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_698.tv_sec,&local_688);
            snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                     local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : id3 attrib err attr_count=%d%s",(char *)&local_650,
                    "goc Stack",uVar17,"\n");
            snprintf(acStack_610,0x200,"[%s]: [E][%s] : id3 attrib err attr_count=%d",
                     (char *)&local_650,"goc Stack",uVar17);
            printf_file_limit_size(acStack_610);
          }
          uVar16 = (uint)(param5 != 0);
        }
        goto LAB_002c69bc;
      }
      switch(local_6b4) {
      case 1:
        if (local_6b8 < 0xfe) {
          memcpy(acStack_410,local_6b0,(ulong)local_6b8);
        }
        else {
          memcpy(acStack_410,local_6b0,0xfe);
        }
        uVar7 = getsubstringlen(acStack_410,0xfe);
        uVar15 = (ulong)uVar7;
        acStack_410[(int)uVar7] = '\0';
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : name       attLen:%d   namelen:%d  : %s%s",
                  (char *)&local_650,"goc Stack",(uint)local_6b8,uVar7,acStack_410,"\n");
          pcVar14 = "[%s]: [I][%s] : name       attLen:%d   namelen:%d  : %s";
          uVar10 = (ulong)local_6b8;
          pcVar11 = acStack_410;
LAB_002c6e10:
          snprintf(acStack_610,0x200,pcVar14,&local_650,"goc Stack",uVar10,uVar15,pcVar11);
          uVar10 = printf_file_limit_size(acStack_610);
        }
        break;
      case 2:
        if (local_6b8 < 0xfe) {
          memcpy(acStack_311,local_6b0,(ulong)local_6b8);
        }
        else {
          memcpy(acStack_311,local_6b0,0xfe);
        }
        uVar7 = getsubstringlen(acStack_311,0xfe);
        uVar15 = (ulong)uVar7;
        acStack_311[(int)uVar7] = '\0';
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : artist     attLen:%d    namelen:%d : %s%s",
                  (char *)&local_650,"goc Stack",(uint)local_6b8,uVar7,acStack_311,"\n");
          pcVar14 = "[%s]: [I][%s] : artist     attLen:%d    namelen:%d : %s";
          uVar10 = (ulong)local_6b8;
          pcVar11 = acStack_311;
          goto LAB_002c6e10;
        }
        break;
      case 3:
        if (local_6b8 < 0xfe) {
          memcpy(acStack_212,local_6b0,(ulong)local_6b8);
        }
        else {
          memcpy(acStack_212,local_6b0,0xfe);
        }
        uVar7 = getsubstringlen(acStack_212,0xfe);
        acStack_212[(int)uVar7] = '\0';
        pcVar11 = (char *)(lVar2 + lVar9 + 0x10e);
        iVar6 = strcmp(acStack_212,pcVar11);
        if (iVar6 == 0) {
          *(undefined1 *)(lVar2 + (lVar12 + 1) * 0x310) = 0;
        }
        else {
          DAT_00709ba4 = 0;
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_650 = 0;
            uStack_648 = 0;
            local_640 = 0;
            uStack_638 = 0;
            local_630 = 0;
            uStack_628 = 0;
            local_620 = 0;
            uStack_618 = 0;
            memset(acStack_610,0,0x200);
            gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_698.tv_sec,&local_688);
            snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                     local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : album changed%s",(char *)&local_650,"goc Stack","\n");
            snprintf(acStack_610,0x200,"[%s]: [I][%s] : album changed",(char *)&local_650,
                     "goc Stack");
            printf_file_limit_size(acStack_610);
          }
          *(undefined1 *)(lVar2 + (lVar12 + 1) * 0x310) = 1;
          memset(pcVar11,0,0xff);
          __n = strlen(acStack_212);
          memcpy(pcVar11,acStack_212,__n);
          *(undefined1 *)(lVar2 + lVar9 + 0x10c) = 0;
        }
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : album      attLen:%d   namelen:%d  : %s %s",
                  (char *)&local_650,"goc Stack",(uint)local_6b8,uVar7,acStack_212,"\n");
          uVar15 = (ulong)uVar7;
          pcVar14 = "[%s]: [I][%s] : album      attLen:%d   namelen:%d  : %s ";
          uVar10 = (ulong)local_6b8;
          pcVar11 = acStack_212;
          goto LAB_002c6e10;
        }
        break;
      case 4:
        local_6a8 = 0;
        local_6a0 = 0;
        local_69c = 0;
        if (local_6b8 < 0xc) {
          pcVar11 = memcpy(&local_6a8,local_6b0,(ulong)local_6b8);
        }
        else {
          pcVar11 = (char *)&local_6a8;
          local_6a8 = *(undefined8 *)local_6b0;
          local_6a0 = *(undefined4 *)(local_6b0 + 8);
        }
        pcVar11 = (char *)strtoul(pcVar11,(char **)0x0,10);
        local_10 = SUB84(pcVar11,0);
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : number of media : %ld%s",(char *)&local_650,"goc Stack",
                  (long)pcVar11,"\n");
          pcVar14 = "[%s]: [I][%s] : number of media : %ld";
LAB_002c622c:
          snprintf(acStack_610,0x200,pcVar14,&local_650,"goc Stack",pcVar11);
          uVar10 = printf_file_limit_size(acStack_610);
        }
        break;
      case 5:
        local_6a8 = 0;
        local_6a0 = 0;
        local_69c = 0;
        if (local_6b8 < 0xc) {
          pcVar11 = memcpy(&local_6a8,local_6b0,(ulong)local_6b8);
        }
        else {
          pcVar11 = (char *)&local_6a8;
          local_6a8 = *(undefined8 *)local_6b0;
          local_6a0 = *(undefined4 *)(local_6b0 + 8);
        }
        pcVar11 = (char *)strtoul(pcVar11,(char **)0x0,10);
        local_c = SUB84(pcVar11,0);
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : total of media  : %ld%s",(char *)&local_650,"goc Stack",
                  (long)pcVar11,"\n");
          pcVar14 = "[%s]: [I][%s] : total of media  : %ld";
          goto LAB_002c622c;
        }
        break;
      case 6:
        if (local_6b8 < 0xfe) {
          memcpy(acStack_113,local_6b0,(ulong)local_6b8);
        }
        else {
          memcpy(acStack_113,local_6b0,0xfe);
        }
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          pcVar11 = acStack_113;
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : genre           : %s%s",(char *)&local_650,"goc Stack",
                  pcVar11,"\n");
          pcVar14 = "[%s]: [I][%s] : genre           : %s";
          goto LAB_002c622c;
        }
        break;
      case 7:
        local_6a8 = 0;
        local_6a0 = 0;
        local_69c = 0;
        if (local_6b8 < 0xc) {
          pcVar11 = memcpy(&local_6a8,local_6b0,(ulong)local_6b8);
        }
        else {
          pcVar11 = (char *)&local_6a8;
          local_6a8 = *(undefined8 *)local_6b0;
          local_6a0 = *(undefined4 *)(local_6b0 + 8);
        }
        pcVar11 = (char *)strtoul(pcVar11,(char **)0x0,10);
        local_8 = SUB84(pcVar11,0);
        if (0 < (long)pcVar11) {
          DAT_00709ba8 = local_8;
        }
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 1 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : playing time    : %ld ms%s",(char *)&local_650,
                  "goc Stack",(long)pcVar11,"\n");
          pcVar14 = "[%s]: [I][%s] : playing time    : %ld ms";
          goto LAB_002c622c;
        }
        break;
      case 8:
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : coverart        :%.*s%s",(char *)&local_650,"goc Stack",
                  (uint)local_6b8,local_6b0,"\n");
          snprintf(acStack_610,0x200,"[%s]: [I][%s] : coverart        :%.*s",(char *)&local_650,
                   "goc Stack",(uint)local_6b8,local_6b0);
          printf_file_limit_size(acStack_610);
        }
        pcVar11 = local_6b0;
        if (local_6b8 == 0) {
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
            local_650 = 0;
            uStack_648 = 0;
            local_640 = 0;
            uStack_638 = 0;
            local_630 = 0;
            uStack_628 = 0;
            local_620 = 0;
            uStack_618 = 0;
            memset(acStack_610,0,0x200);
            gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_698.tv_sec,&local_688);
            snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                     local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : music info not contain cover art2%s",(char *)&local_650
                    ,"goc Stack","\n");
            snprintf(acStack_610,0x200,"[%s]: [E][%s] : music info not contain cover art2",
                     (char *)&local_650,"goc Stack");
            printf_file_limit_size(acStack_610);
          }
          lVar1 = lVar2 + lVar9;
          *(undefined8 *)(lVar2 + (ulong)*(byte *)(lVar2 + 0xc) * 0x310 + 0x90) = 0;
          if (*(char *)(lVar1 + 0x10c) == '\0') {
            ap_send_avrcp_coerart_fail(lVar2 + lVar12 * 8 + 0x6b4);
            if (*(char *)(lVar1 + 0x321) == '\x01') {
              if (*(int *)(lVar1 + 0x30c) != 0) {
                CsrSchedTimerCancel(*(int *)(lVar1 + 0x30c),0,0);
                *(undefined4 *)(lVar1 + 0x30c) = 0;
              }
              uVar8 = CsrSchedTimerSet(200000,&LAB_002b6528,bVar3,0);
              param5 = 0;
              pcVar14 = (char *)(lVar2 + lVar9 + 0x90);
              uVar7 = (uint)local_6b8;
              *(undefined4 *)(lVar2 + lVar9 + 0x30c) = uVar8;
              DAT_00709ba4 = DAT_00709ba4 + 1;
              pcVar11 = local_6b0;
            }
            else {
              uVar7 = (uint)local_6b8;
              pcVar14 = (char *)(lVar2 + lVar9 + 0x90);
              param5 = 0;
              pcVar11 = local_6b0;
            }
          }
          else {
            pcVar14 = (char *)(lVar2 + lVar9 + 0x90);
            uVar7 = (uint)local_6b8;
            param5 = 0;
            pcVar11 = local_6b0;
          }
        }
        else {
          uVar7 = (uint)local_6b8;
          pcVar14 = (char *)(lVar2 + lVar9 + 0x90);
          iVar6 = memcmp(local_6b0,pcVar14,(ulong)local_6b8);
          if (iVar6 == 0) {
            if (*(char *)(lVar2 + (lVar12 + 1) * 0x310) == '\x01') {
              iVar6 = *(int *)(lVar2 + lVar9 + 0x30c);
              if (iVar6 != 0) {
                CsrSchedTimerCancel(iVar6,0,0);
                *(undefined4 *)(lVar2 + lVar9 + 0x30c) = 0;
              }
              puVar13 = &LAB_002b64f4;
              uVar8 = 400000;
            }
            else {
              lVar1 = lVar2 + lVar9;
              param5 = 1;
              if ((*(char *)(lVar1 + 0x10c) != '\0') ||
                 (iVar6 = memcmp(pcVar14 + 8,pcVar14,8), iVar6 != 0)) goto LAB_002c68e4;
              if (*(int *)(lVar1 + 0x30c) != 0) {
                CsrSchedTimerCancel(*(int *)(lVar1 + 0x30c),0,0);
                *(undefined4 *)(lVar1 + 0x30c) = 0;
              }
              puVar13 = &LAB_002b64c0;
              uVar8 = 500000;
            }
            uVar8 = CsrSchedTimerSet(uVar8,puVar13,bVar3,0);
            param5 = 0;
            uVar7 = (uint)local_6b8;
            *(undefined4 *)(lVar2 + lVar9 + 0x30c) = uVar8;
            pcVar11 = local_6b0;
          }
          else {
            *(undefined1 *)(lVar2 + lVar9 + 0x10c) = 0;
            param5 = 1;
          }
        }
LAB_002c68e4:
        uVar7 = snprintf(pcVar14,8,"%.*s",uVar7,pcVar11);
        uVar10 = (ulong)uVar7;
        break;
      default:
        bVar5 = ap_is_log_enable();
        uVar10 = (ulong)bVar5;
        if ((bVar5 != 0) && (uVar10 = get_log_level(), 0 < (int)uVar10)) {
          local_650 = 0;
          uStack_648 = 0;
          local_640 = 0;
          uStack_638 = 0;
          local_630 = 0;
          uStack_628 = 0;
          local_620 = 0;
          uStack_618 = 0;
          memset(acStack_610,0,0x200);
          gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_698.tv_sec,&local_688);
          snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_688.tm_year + 0x76c,local_688.tm_mon + 1,local_688.tm_mday,
                   local_688.tm_hour,local_688.tm_min,local_688.tm_sec,tStack_698.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : unknown att       :%d %.*s%s",(char *)&local_650,
                  "goc Stack",local_6b4,(uint)local_6b8,local_6b0,"\n");
          uVar15 = (ulong)local_6b8;
          uVar10 = (ulong)local_6b4;
          pcVar14 = "[%s]: [E][%s] : unknown att       :%d %.*s";
          pcVar11 = local_6b0;
          goto LAB_002c6e10;
        }
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar16);
    cVar4 = ap_is_log_enable(uVar10);
    uVar16 = param5;
  }
  if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
    cVar4 = ap_is_log_enable();
  }
  else {
    local_650 = 0;
    uStack_648 = 0;
    local_640 = 0;
    uStack_638 = 0;
    local_630 = 0;
    uStack_628 = 0;
    local_620 = 0;
    uStack_618 = 0;
    memset(acStack_610,0,0x200);
    gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_698.tv_sec,&local_688);
    snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_688.tm_year + 0x76c
             ,local_688.tm_mon + 1,local_688.tm_mday,local_688.tm_hour,local_688.tm_min,
             local_688.tm_sec,tStack_698.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : *****************song info over********************\n%s",
            (char *)&local_650,"goc Stack","");
    snprintf(acStack_610,0x200,
             "[%s]: [I][%s] : *****************song info over********************\n",
             (char *)&local_650,"goc Stack");
    printf_file_limit_size(acStack_610);
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_650 = 0;
    uStack_648 = 0;
    local_640 = 0;
    uStack_638 = 0;
    local_630 = 0;
    uStack_628 = 0;
    local_620 = 0;
    uStack_618 = 0;
    memset(acStack_610,0,0x200);
    gettimeofday(&tStack_698,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_698.tv_sec,&local_688);
    snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_688.tm_year + 0x76c
             ,local_688.tm_mon + 1,local_688.tm_mday,local_688.tm_hour,local_688.tm_min,
             local_688.tm_sec,tStack_698.tv_usec / 1000);
    lVar9 = lVar2 + lVar12 * 0x310;
    fprintf(_stdout,"[%s]: [I][%s] : get_coverart:%d, covert sup:%d%s",(char *)&local_650,
            "goc Stack",(uint)*(byte *)(lVar9 + 0x10c),param5,"\n");
    snprintf(acStack_610,0x200,"[%s]: [I][%s] : get_coverart:%d, covert sup:%d",(char *)&local_650,
             "goc Stack",(uint)*(byte *)(lVar9 + 0x10c),param5);
    printf_file_limit_size(acStack_610);
  }
  if (((uVar16 != 0) && (lVar9 = lVar2 + lVar12 * 0x310, *(char *)(lVar9 + 0x10c) == '\0')) &&
     (cVar4 = avrcp_get_image(lVar2 + lVar12 * 8 + 0x6b4), cVar4 == '\0')) {
    if (*(int *)(lVar9 + 0x30c) != 0) {
      CsrSchedTimerCancel(*(int *)(lVar9 + 0x30c),0,0);
      *(undefined4 *)(lVar9 + 0x30c) = 0;
    }
    uVar8 = CsrSchedTimerSet(200000,&LAB_002b648c,bVar3,0);
    *(undefined4 *)(lVar2 + lVar12 * 0x310 + 0x30c) = uVar8;
  }
  if (local_700 != 0) {
    ap_send_music_info(lVar2 + lVar12 * 8 + 0x6b4,acStack_410);
  }
  return;
}

