// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: HfSendHfClccInd
// address: 0x317e2c
// body: available
// range: 0x317e2c-0x319f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HfSendHfClccInd(char *param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  void *__dest;
  char *__dest_00;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  uint param6;
  uint param8;
  uint param4;
  char *pcVar13;
  char *param4_00;
  long lVar14;
  uint uVar15;
  size_t __n;
  char *param5;
  long lVar16;
  char *local_2b8;
  byte local_290 [8];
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
  
  param_2 = param_2 & 0xff;
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : clcc:%s%s",(char *)&local_240,"goc Stack",param_1,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : clcc:%s",(char *)&local_240,"goc Stack",param_1);
    printf_file_limit_size(acStack_200);
  }
  lVar1 = hfAppInstData;
  if (param_2 == 0xff) {
    cVar3 = ap_is_log_enable();
    if (cVar3 == '\0') {
      return;
    }
    iVar4 = get_log_level();
    if (iVar4 < 1) {
      return;
    }
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection%s",(char *)&local_240,"goc Stack",
            "HfSendHfClccInd","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unknown connection",(char *)&local_240,
             "goc Stack","HfSendHfClccInd");
    printf_file_limit_size(acStack_200);
    return;
  }
  if (param_1 == (char *)0x0) {
    return;
  }
  lVar14 = 0;
  uVar15 = 0;
  if (*param_1 == ' ') {
    param_1 = param_1 + 1;
  }
  pcVar9 = strchr(param_1,0x2c);
  while (pcVar9 != (char *)0x0) {
    iVar4 = StrATLen(param_1);
    pcVar13 = pcVar9 + 1;
    iVar5 = StrATLen(pcVar9);
    __dest = (void *)CsrPmemAlloc((ulong)(uint)(iVar4 - iVar5));
    pcVar9 = memcpy(__dest,param_1,(ulong)(uint)(iVar4 - iVar5));
    local_290[lVar14] = *pcVar9 - 0x30;
    lVar14 = lVar14 + 1;
    CsrPmemFree();
    if (lVar14 == 5) goto LAB_00317f4c;
    uVar15 = (uint)lVar14 & 0xffff;
    pcVar9 = strchr(pcVar13,0x2c);
    param_1 = pcVar13;
  }
  pcVar13 = (char *)0x0;
  if (uVar15 == 4) {
    if (9 < (byte)(*param_1 - 0x30U)) {
      pcVar13 = param_1;
      goto LAB_003180f4;
    }
    pcVar9 = (char *)CsrPmemAlloc(1);
    pcVar13 = param_1 + 1;
    cVar3 = *param_1;
    *pcVar9 = cVar3;
    local_290[4] = cVar3 - 0x30;
    CsrPmemFree();
LAB_00317f4c:
    cVar3 = ap_is_log_enable();
    if (cVar3 != '\0') {
      iVar5 = get_log_level();
      iVar4 = 1;
      goto joined_r0x0031810c;
    }
  }
  else {
LAB_003180f4:
    cVar3 = ap_is_log_enable();
    iVar4 = 0;
    if (cVar3 == '\0') {
      return;
    }
    iVar5 = get_log_level();
joined_r0x0031810c:
    if (1 < iVar5) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ok_extracted:%d,i:%s,j:%s%s",(char *)&local_240,"goc Stack",
              iVar4,param_1,pcVar13,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : ok_extracted:%d,i:%s,j:%s",(char *)&local_240,
               "goc Stack",iVar4,param_1,pcVar13);
      printf_file_limit_size(acStack_200);
    }
    if (iVar4 == 0) {
      return;
    }
  }
  pcVar9 = strchr(pcVar13,0x2c);
  if (pcVar9 == (char *)0x0) {
    uVar15 = StrATLen(pcVar13);
    if (uVar15 != 0) {
      __n = (size_t)(uVar15 + 1);
      param4_00 = (char *)CsrPmemAlloc(__n);
      if (*pcVar13 == '\"') {
        __n = (size_t)(uVar15 - 1);
        pcVar13 = pcVar13 + 1;
        uVar15 = uVar15 - 2;
      }
      __dest_00 = (char *)0x0;
      uVar8 = 0;
      param5 = (char *)0x0;
      memset(param4_00,0,__n);
      memcpy(param4_00,pcVar13,(ulong)uVar15);
      goto LAB_00317ff4;
    }
    cVar3 = ap_is_log_enable();
    __dest_00 = (char *)0x0;
    if (cVar3 != '\0') {
      uVar8 = 0;
      param5 = (char *)0x0;
      param4_00 = (char *)0x0;
      goto LAB_00318700;
    }
    param4_00 = (char *)0x0;
    param5 = (char *)0x0;
  }
  else {
    iVar4 = StrATLen(pcVar13);
    param4_00 = (char *)0x0;
    iVar5 = StrATLen(pcVar9);
    uVar15 = iVar4 - iVar5;
    if (uVar15 != 0) {
      param4_00 = (char *)CsrPmemAlloc(uVar15 + 1);
      if (*pcVar13 == '\"') {
        pcVar13 = pcVar13 + 1;
        uVar15 = uVar15 - 2;
      }
      memcpy(param4_00,pcVar13,(ulong)uVar15);
      param4_00[uVar15] = '\0';
    }
    if ((*pcVar9 == ',') && (pcVar9 = pcVar9 + 1, pcVar9 == (char *)0x0)) {
      __dest_00 = (char *)0x0;
      uVar8 = 0;
      param5 = (char *)0x0;
    }
    else {
      pcVar13 = strchr(pcVar9,0x2c);
      if (pcVar13 == (char *)0x0) {
        uVar8 = StrATLen(pcVar9);
        __dest_00 = (char *)0x0;
      }
      else {
        iVar4 = StrATLen(pcVar9);
        iVar5 = StrATLen(pcVar13);
        uVar8 = iVar4 - iVar5;
        uVar6 = StrATLen(pcVar13 + 1);
        __dest_00 = (char *)CsrPmemAlloc(uVar6 + 1);
        memcpy(__dest_00,pcVar13 + 1,(ulong)uVar6);
      }
      param5 = (char *)0x0;
      if (uVar8 != 0) {
        param5 = (char *)CsrPmemAlloc((ulong)uVar8);
        memcpy(param5,pcVar9,(ulong)uVar8);
      }
    }
LAB_00317ff4:
    cVar3 = ap_is_log_enable();
    if (cVar3 != '\0') {
LAB_00318700:
      iVar4 = get_log_level();
      if (1 < iVar4) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        param8 = (uint)local_290[4];
        param6 = (uint)local_290[2];
        uVar6 = (uint)local_290[1];
        param4 = (uint)local_290[0];
        fprintf(_stdout,"[%s]: [I][%s] : idx:%d,dir:%d,status:%d,mode:%d,mpty:%d%s",
                (char *)&local_240,"goc Stack",param4,uVar6,param6,(uint)local_290[3],param8,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : idx:%d,dir:%d,status:%d,mode:%d,mpty:%d",
                 (char *)&local_240,"goc Stack",param4,uVar6,param6,(uint)local_290[3],param8);
        printf_file_limit_size(acStack_200);
      }
    }
    if (((uVar15 != 0) && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) &&
       (iVar4 = get_log_level(), 1 < iVar4)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : number:%s,numberlen:%d%s",(char *)&local_240,"goc Stack",
              param4_00,uVar15,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : number:%s,numberlen:%d",(char *)&local_240,
               "goc Stack",param4_00,uVar15);
      printf_file_limit_size(acStack_200);
    }
    if (((uVar8 != 0) && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) &&
       (iVar4 = get_log_level(), 1 < iVar4)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : body:%.*s,bodylen:%d%s",(char *)&local_240,"goc Stack",uVar8,
              param5,uVar8,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : body:%.*s,bodylen:%d",(char *)&local_240,
               "goc Stack",uVar8,param5,uVar8);
      printf_file_limit_size(acStack_200);
    }
  }
  lVar16 = (long)(int)param_2;
  lVar14 = lVar1 + lVar16 * 0x3b8;
  print_call_info(lVar14 + 8);
  bVar2 = local_290[4];
  uVar7 = CsrTimeGet(0);
  *(undefined4 *)(lVar14 + 0x244) = uVar7;
  local_2b8 = param4_00;
  switch(local_290[2]) {
  case 0:
    pcVar9 = param4_00;
    if (local_290[1] == 0) {
      lVar10 = lVar1 + lVar16 * 0x3b8;
      if (*(char *)(lVar10 + 0x270) == '\x03') {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_220 = 0;
          uStack_218 = 0;
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : add calling%s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : add calling",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
        if (param4_00 == (char *)0x0) {
          ap_send_calling(lVar10,"",local_290[0]);
          pcVar9 = "";
        }
        else {
          ap_send_calling(lVar10,param4_00,local_290[0]);
        }
        uVar12 = 0;
        goto LAB_00318b3c;
      }
LAB_00318fbc:
      lVar10 = lVar10 + 0xc;
    }
    else {
      lVar10 = lVar1 + lVar16 * 0x3b8;
      if ((local_290[1] != 1) || (*(char *)(lVar10 + 0x270) != '\x03')) goto LAB_00318fbc;
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : add incoming%s",(char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : add incoming",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
      if (param4_00 == (char *)0x0) {
        ap_send_incoming(lVar10,"",local_290[0]);
        pcVar9 = "";
      }
      else {
        ap_send_incoming(lVar10,param4_00,local_290[0]);
      }
      uVar12 = 1;
LAB_00318b3c:
      ap_send_clcc_ind(lVar10,local_290[0],2,uVar12,bVar2,pcVar9,__dest_00);
      ap_send_clcc_ind(lVar10,0,0,0,0,"");
    }
    *(undefined1 *)(lVar1 + lVar16 * 0x3b8 + 0x270) = 6;
    if (param4_00 == (char *)0x0) {
      pcVar9 = "";
    }
    else {
      pcVar9 = param4_00;
    }
    ap_send_talking(lVar10,pcVar9,local_290[0]);
    break;
  case 1:
  case 6:
    lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
    if (param4_00 == (char *)0x0) {
      pcVar9 = "";
    }
    else {
      pcVar9 = param4_00;
    }
    ap_send_hold_number(lVar10,pcVar9,local_290[0]);
    cVar3 = ap_is_log_enable();
    goto joined_r0x003188d0;
  case 2:
  case 3:
    lVar11 = lVar16 * 0x3b8;
    lVar14 = lVar1 + lVar11;
    if (*(int *)(lVar14 + 0x11c) == 1) {
      if (*(int *)(lVar14 + 0x124) - 2U < 2) {
        if (local_290[0] == 1) {
          if (*(char *)(lVar1 + lVar11 + 0x177) != '\0') goto LAB_00319a30;
          lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
          if (param4_00 == (char *)0x0) {
            pcVar9 = "";
          }
          else {
            pcVar9 = param4_00;
          }
          ap_send_second_calling(lVar10,pcVar9,1);
          goto LAB_00318a40;
        }
        if (local_290[0] == 2) {
          lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
          if (*(char *)(lVar1 + lVar11 + 0x1bb) == '\0') {
            if (param4_00 == (char *)0x0) {
              pcVar9 = "";
            }
            else {
              pcVar9 = param4_00;
            }
            ap_send_second_calling(lVar10,pcVar9,2);
          }
          goto LAB_00318dd4;
        }
        if (local_290[0] == 3) {
          lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
          if (*(char *)(lVar1 + lVar11 + 0x1ff) == '\0') {
            if (param4_00 == (char *)0x0) {
              pcVar9 = "";
            }
            else {
              pcVar9 = param4_00;
            }
            ap_send_second_calling(lVar10,pcVar9,3);
          }
          goto LAB_00318e9c;
        }
      }
    }
    else if (*(int *)(lVar14 + 0x11c) == 0) {
      lVar10 = lVar14 + 0xc;
      if (*(char *)(lVar14 + 0x270) == '\x03') {
        *(undefined1 *)(lVar14 + 0x270) = 4;
        if (param4_00 == (char *)0x0) {
          pcVar9 = "";
        }
        else {
          pcVar9 = param4_00;
        }
        ap_send_calling(lVar10,pcVar9,local_290[0]);
      }
      break;
    }
  default:
switchD_00318498_default:
    lVar10 = lVar14 + 0xc;
    break;
  case 4:
    lVar11 = lVar16 * 0x3b8;
    lVar14 = lVar1 + lVar11;
    if (*(int *)(lVar14 + 0x124) != 1) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : not callsetup_incoming%s",(char *)&local_240,"goc Stack",
                "\n");
        pcVar9 = "[%s]: [I][%s] : not callsetup_incoming";
        goto LAB_00318d8c;
      }
      goto switchD_00318498_default;
    }
    if (*(int *)(lVar14 + 0x11c) != 0) {
      if (local_290[0] == 1) {
        lVar10 = lVar14 + 0xc;
        if (*(char *)(lVar1 + lVar11 + 0x177) != '\0') goto LAB_00318a40;
LAB_00319784:
        if (param4_00 == (char *)0x0) {
          pcVar9 = "";
        }
        else {
          pcVar9 = param4_00;
        }
        ap_send_second_incoming(lVar10,pcVar9,1);
        goto LAB_00318a40;
      }
      if (local_290[0] == 2) {
        cVar3 = *(char *)(lVar1 + lVar11 + 0x1bb);
        goto joined_r0x00319b74;
      }
      if (local_290[0] == 3) {
        cVar3 = *(char *)(lVar1 + lVar11 + 0x1ff);
        goto joined_r0x00318c28;
      }
      goto switchD_00318498_default;
    }
    if (local_290[0] == 1) {
      if (*(char *)(lVar1 + lVar11 + 0x177) == '\0') {
        *(undefined1 *)(lVar14 + 0x270) = 5;
        if (param4_00 == (char *)0x0) {
          pcVar9 = "";
        }
        else {
          pcVar9 = param4_00;
        }
        ap_send_incoming(lVar14 + 0xc,pcVar9,1);
      }
    }
    else if (local_290[0] == 2) {
      if (*(char *)(lVar1 + lVar11 + 0x1bb) == '\0') {
        *(undefined1 *)(lVar14 + 0x270) = 5;
        if (param4_00 == (char *)0x0) {
          pcVar9 = "";
        }
        else {
          pcVar9 = param4_00;
        }
        ap_send_incoming(lVar14 + 0xc,pcVar9,2);
      }
    }
    else if ((local_290[0] == 3) && (*(char *)(lVar1 + lVar11 + 0x1ff) == '\0')) {
      *(undefined1 *)(lVar14 + 0x270) = 5;
      if (param4_00 == (char *)0x0) {
        pcVar9 = "";
      }
      else {
        pcVar9 = param4_00;
      }
      ap_send_incoming(lVar14 + 0xc,pcVar9,3);
    }
    lVar10 = lVar14 + 0xc;
    if ((*(uint *)(lVar1 + lVar16 * 0x3b8 + 0x2c) >> 3 & 1) == 0) {
      cVar3 = hfp_get_active_call();
      if (cVar3 == -1) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_220 = 0;
          uStack_218 = 0;
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : ring from local media track%s",(char *)&local_240,
                  "goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : ring from local media track",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        ap_send_ring_phone_support(lVar10,1);
        goto LAB_00319064;
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : other call active,not ring start%s",(char *)&local_240,
                "goc Stack","\n");
        pcVar9 = "[%s]: [E][%s] : other call active,not ring start";
        goto LAB_00318d8c;
      }
    }
    else {
      ap_send_ring_phone_support(lVar10,0);
      if (*(int *)(profile_config_logcal_setting + 0x19c) == 0) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_220 = 0;
          uStack_218 = 0;
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : ring from local ring file%s",(char *)&local_240,
                  "goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : ring from local ring file",(char *)&local_240,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
LAB_00319064:
        handle_delay_start_ring_audio(param_2,0);
      }
      else {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_240 = 0;
          uStack_238 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : ring from phone%s",(char *)&local_240,"goc Stack","\n");
          pcVar9 = "[%s]: [I][%s] : ring from phone";
LAB_00318d8c:
          lVar10 = lVar14 + 0xc;
          snprintf(acStack_200,0x200,pcVar9,&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
      }
    }
    break;
  case 5:
    lVar10 = lVar16 * 0x3b8;
    lVar14 = lVar1 + lVar10;
    if ((*(int *)(lVar14 + 0x11c) != 1) || (*(int *)(lVar14 + 0x124) != 1))
    goto switchD_00318498_default;
    if (local_290[0] != 1) {
      if (local_290[0] == 2) {
        lVar14 = lVar1 + lVar16 * 0x3b8;
        cVar3 = *(char *)(lVar1 + lVar10 + 0x1bb);
joined_r0x00319b74:
        lVar10 = lVar14 + 0xc;
        if (cVar3 == '\0') {
          if (param4_00 == (char *)0x0) {
            pcVar9 = "";
          }
          else {
            pcVar9 = param4_00;
          }
          ap_send_second_incoming(lVar10,pcVar9,2);
        }
LAB_00318dd4:
        cVar3 = ap_is_log_enable();
        uVar8 = 2;
        if (cVar3 != '\0') goto LAB_003188d4;
        goto LAB_00318de4;
      }
      if (local_290[0] != 3) goto switchD_00318498_default;
      lVar14 = lVar1 + lVar16 * 0x3b8;
      cVar3 = *(char *)(lVar1 + lVar10 + 0x1ff);
joined_r0x00318c28:
      lVar10 = lVar14 + 0xc;
      if (cVar3 == '\0') {
        if (param4_00 == (char *)0x0) {
          pcVar9 = "";
        }
        else {
          pcVar9 = param4_00;
        }
        ap_send_second_incoming(lVar10,pcVar9,3);
      }
LAB_00318e9c:
      cVar3 = ap_is_log_enable();
      uVar8 = 3;
      if (cVar3 != '\0') goto LAB_003188d4;
      goto LAB_00318eac;
    }
    if (*(char *)(lVar1 + lVar10 + 0x177) == '\0') {
      lVar10 = lVar1 + lVar16 * 0x3b8 + 0xc;
      goto LAB_00319784;
    }
LAB_00319a30:
    lVar10 = lVar14 + 0xc;
LAB_00318a40:
    cVar3 = ap_is_log_enable();
    uVar8 = 1;
    if (cVar3 != '\0') goto LAB_003188d4;
    goto LAB_00318a50;
  }
  cVar3 = ap_is_log_enable();
joined_r0x003188d0:
  uVar8 = (uint)local_290[0];
  if (cVar3 != '\0') {
LAB_003188d4:
    iVar4 = get_log_level();
    if (1 < iVar4) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : idx:%d%s",(char *)&local_240,"goc Stack",uVar8,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : idx:%d",(char *)&local_240,"goc Stack",uVar8);
      printf_file_limit_size(acStack_200);
    }
  }
  if (local_290[0] == 2) {
LAB_00318de4:
    if (param4_00 != (char *)0x0) {
      memcpy((void *)(lVar1 + lVar16 * 0x3b8 + 0x1bb),param4_00,(ulong)uVar15);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar9 = (char *)(lVar1 + lVar16 * 0x3b8 + 0x1bb);
      if (param4_00 == (char *)0x0) {
        local_2b8 = "";
        fprintf(_stdout,"[%s]: [I][%s] : clccind 2:%s,%s,%d%s",(char *)&local_240,"goc Stack",pcVar9
                ,"",uVar15,"\n");
      }
      else {
        fprintf(_stdout,"[%s]: [I][%s] : clccind 2:%s,%s,%d%s",(char *)&local_240,"goc Stack",pcVar9
                ,param4_00,uVar15,"\n");
      }
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : clccind 2:%s,%s,%d",(char *)&local_240,"goc Stack"
               ,pcVar9,local_2b8,uVar15);
      printf_file_limit_size(acStack_200);
    }
    lVar1 = lVar1 + lVar16 * 0x3b8;
    *(byte *)(lVar1 + 0x1fd) = local_290[1];
    *(undefined1 *)(lVar1 + 0x1fb) = 0;
    *(byte *)(lVar1 + 0x1fc) = local_290[2];
    *(byte *)(lVar1 + 0x1fe) = bVar2;
  }
  else if (local_290[0] == 3) {
LAB_00318eac:
    if (param4_00 != (char *)0x0) {
      memcpy((void *)(lVar1 + lVar16 * 0x3b8 + 0x1ff),param4_00,(ulong)uVar15);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar9 = (char *)(lVar1 + lVar16 * 0x3b8 + 0x1ff);
      if (param4_00 == (char *)0x0) {
        local_2b8 = "";
        fprintf(_stdout,"[%s]: [I][%s] : clccind 3:%s,%s,%d%s",(char *)&local_240,"goc Stack",pcVar9
                ,"",uVar15,"\n");
      }
      else {
        fprintf(_stdout,"[%s]: [I][%s] : clccind 3:%s,%s,%d%s",(char *)&local_240,"goc Stack",pcVar9
                ,param4_00,uVar15,"\n");
      }
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : clccind 3:%s,%s,%d",(char *)&local_240,"goc Stack"
               ,pcVar9,local_2b8,uVar15);
      printf_file_limit_size(acStack_200);
    }
    lVar1 = lVar1 + lVar16 * 0x3b8;
    *(byte *)(lVar1 + 0x241) = local_290[1];
    *(undefined1 *)(lVar1 + 0x23f) = 0;
    *(byte *)(lVar1 + 0x240) = local_290[2];
    *(byte *)(lVar1 + 0x242) = bVar2;
  }
  else if (local_290[0] == 1) {
LAB_00318a50:
    if (param4_00 != (char *)0x0) {
      memcpy((void *)(lVar1 + lVar16 * 0x3b8 + 0x177),param4_00,(ulong)uVar15);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar9 = (char *)(lVar1 + lVar16 * 0x3b8 + 0x177);
      if (param4_00 == (char *)0x0) {
        local_2b8 = "";
        fprintf(_stdout,"[%s]: [I][%s] : clccind 1:%s,%s,%d%s",(char *)&local_240,"goc Stack",pcVar9
                ,"",uVar15,"\n");
      }
      else {
        fprintf(_stdout,"[%s]: [I][%s] : clccind 1:%s,%s,%d%s",(char *)&local_240,"goc Stack",pcVar9
                ,param4_00,uVar15,"\n");
      }
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : clccind 1:%s,%s,%d",(char *)&local_240,"goc Stack"
               ,pcVar9,local_2b8,uVar15);
      printf_file_limit_size(acStack_200);
    }
    lVar1 = lVar1 + lVar16 * 0x3b8;
    *(byte *)(lVar1 + 0x1b9) = local_290[1];
    *(undefined1 *)(lVar1 + 0x1b7) = 0;
    *(byte *)(lVar1 + 0x1b8) = local_290[2];
    *(byte *)(lVar1 + 0x1ba) = bVar2;
  }
  pcVar9 = param4_00;
  if (__dest_00 == (char *)0x0) {
    if (param4_00 == (char *)0x0) {
      pcVar9 = "";
      pcVar13 = "";
    }
    else {
      pcVar13 = "";
    }
  }
  else {
    if (param4_00 == (char *)0x0) {
      pcVar9 = "";
    }
    pcVar13 = __dest_00;
  }
  ap_send_clcc_ind(lVar10,uVar8,local_290[2],local_290[1],bVar2,pcVar9,pcVar13);
  if (param4_00 != (char *)0x0) {
    CsrPmemFree(param4_00);
  }
  if (param5 != (char *)0x0) {
    CsrPmemFree(param5);
  }
  if (__dest_00 != (char *)0x0) {
    CsrPmemFree(__dest_00);
  }
  return;
}

