// 功能：功能未能确认；可见对 CsrBtAvrcpTgLibPasAttribAdd、CsrBtAvrcpTgLibPasValueAdd 的调用。
// rea decompile_all
// name: FUN_0029fc48
// address: 0x29fc48
// body: available
// range: 0x29fc48-0x2a13c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0029fc48(char *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  undefined2 local_294;
  undefined2 local_292;
  undefined8 local_290;
  timeval local_288;
  tm local_278;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  
  switch(*param_2) {
  case 0x8000:
    if ((param_2[2] == 0x11) && (param_2[1] == -0x8000)) {
      if ((param_1[0x6a8] & 0xfdU) == 0) {
        local_294 = 0;
        local_292 = 0;
        local_290 = 0;
        local_288.tv_sec = 0;
        local_240 = 0xffffffffffffffff;
        local_238 = 0x1f000000;
        CsrBtAvrcpTgLibPasAttribAdd(&local_294,&local_288,1,"Equalizer123456789098765678");
        CsrBtAvrcpTgLibPasValueAdd(&local_294,&local_288,1,1,&DAT_005b0a10);
        CsrBtAvrcpTgLibPasValueAdd(&local_294,&local_288,1,2,&DAT_005b0a18);
        puVar5 = (undefined2 *)CsrPmemAlloc(0x38);
        puVar5[1] = *(undefined2 *)(param_1 + 0xe);
        *(__time_t *)(puVar5 + 8) = local_288.tv_sec;
        puVar5[6] = local_294;
        *puVar5 = 0x100;
        *(undefined4 *)(puVar5 + 2) = 0x1fff;
        *(undefined4 *)(puVar5 + 4) = 1;
        *(undefined1 *)(puVar5 + 0xc) = 1;
        *(undefined4 *)(puVar5 + 0xe) = 1;
        uVar6 = CsrUtf8StrDup("CSR Player");
        *(undefined8 *)(puVar5 + 0x18) = uVar6;
        *(undefined8 *)(puVar5 + 0x10) = local_240;
        *(undefined8 *)(puVar5 + 0x14) = local_238;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar5);
        local_278.tm_sec = -1;
        local_278.tm_hour = 0x1f000000;
        local_278.tm_min = -0x81;
        local_278.tm_mday = 0;
        CsrBtAvrcpTgLibPasAttribAdd(&local_292,&local_290,1,"Equalizer098765678123456789");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,1,1,&DAT_005b0a10);
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,1,2,&DAT_005b0a18);
        CsrBtAvrcpTgLibPasAttribAdd(&local_292,&local_290,4,"Equalizer123456789098765678");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,4,1,&DAT_005b0a10);
        CsrBtAvrcpTgLibPasAttribAdd
                  (&local_292,&local_290,0xffffff81,
                   "Equalizer123456789098765678Equalizer2Equalizer2Equalizer222");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,0xffffff81,1,&DAT_005b0a10);
        CsrBtAvrcpTgLibPasAttribAdd(&local_292,&local_290,3,"Shuffle");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,3,1,&DAT_005b0a10);
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,3,2,&DAT_005b0a98);
        CsrBtAvrcpTgLibPasAttribAdd(&local_292,&local_290,0xffffff80,"Equalizer presets");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,0xffffff80,1,"Standard");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,0xffffff80,2,&DAT_005b0ac8);
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,0xffffff80,3,&DAT_005b0ad0);
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,0xffffff80,4,"Classic");
        CsrBtAvrcpTgLibPasValueAdd(&local_292,&local_290,0xffffff80,5,&DAT_005b0ae0);
        puVar5 = (undefined2 *)CsrPmemAlloc(0x38);
        puVar5[1] = *(undefined2 *)(param_1 + 0xe);
        puVar5[6] = local_292;
        *(undefined8 *)(puVar5 + 8) = local_290;
        *puVar5 = 0x100;
        *(undefined4 *)(puVar5 + 2) = 0x1fff;
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined1 *)(puVar5 + 0xc) = 1;
        *(undefined4 *)(puVar5 + 0xe) = 1;
        uVar6 = CsrUtf8StrDup("CSR Player - 2");
        *(undefined8 *)(puVar5 + 0x18) = uVar6;
        *(ulong *)(puVar5 + 0x10) = CONCAT44(local_278.tm_min,local_278.tm_sec);
        *(ulong *)(puVar5 + 0x14) = CONCAT44(local_278.tm_mday,local_278.tm_hour);
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar5);
        local_200 = 0xffffffff;
        uStack_1fc = 0xffffff77;
        local_1f8 = 0x12000000;
        local_1f4 = 0;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x38);
        puVar5[1] = *(undefined2 *)(param_1 + 0xe);
        *puVar5 = 0x100;
        *(undefined4 *)(puVar5 + 2) = 0x1fff;
        *(undefined4 *)(puVar5 + 4) = 0;
        puVar5[6] = 0;
        *(undefined8 *)(puVar5 + 8) = 0;
        *(undefined1 *)(puVar5 + 0xc) = 1;
        *(undefined4 *)(puVar5 + 0xe) = 1;
        uVar6 = CsrUtf8StrDup("CSR Player - No Browse");
        *(undefined8 *)(puVar5 + 0x18) = uVar6;
        uVar1 = CSR_BT_AVRCP_IFACEQUEUE;
        *(ulong *)(puVar5 + 0x10) = CONCAT44(uStack_1fc,local_200);
        *(ulong *)(puVar5 + 0x14) = CONCAT44(local_1f4,local_1f8);
        CsrSchedMessagePut(uVar1,0x11b,puVar5);
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 1;
      *(undefined1 *)(puVar5 + 1) = 2;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar5);
      return;
    }
    cVar2 = ap_is_log_enable();
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = get_log_level();
    if (iVar4 < 1) {
      return;
    }
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    local_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&local_288,(__timezone_ptr_t)0x0);
    localtime_r(&local_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Configuration of AVRCP failed...\n%s",(char *)&local_240,
            "goc Stack","");
    pcVar7 = "[%s]: [E][%s] : Configuration of AVRCP failed...\n";
    break;
  case 0x8001:
    if ((param_2[2] == 0x11) && (param_2[1] == -0x8000)) {
      if (*param_1 == '\0') {
        *param_1 = '\x01';
        return;
      }
      return;
    }
    cVar2 = ap_is_log_enable();
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = get_log_level();
    if (iVar4 < 1) {
      return;
    }
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    local_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&local_288,(__timezone_ptr_t)0x0);
    localtime_r(&local_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : ERROR : AVRCP profile could not be activated\n%s",
            (char *)&local_240,"goc Stack","");
    pcVar7 = "[%s]: [E][%s] : ERROR : AVRCP profile could not be activated\n";
    break;
  case 0x8002:
    *param_1 = '\0';
    return;
  case 0x8003:
    handleAvrcpConnectInd(param_2);
    avrcp_getattribute_continue = 0;
    return;
  case 0x8004:
    bVar3 = getIndexFromAvrcpConnId(param_1,*(undefined1 *)(param_2 + 1));
    uVar9 = (ulong)bVar3;
    handleAvrcpDisconnectInd(param_2);
    if (bVar3 < 2) {
      param_1[uVar9 * 0x310 + 0x21] = '\0';
      param_1[uVar9 * 0x310 + 0x22] = '\0';
      (param_1 + (uVar9 + 1) * 0x310 + 0xe)[0] = '\0';
      (param_1 + (uVar9 + 1) * 0x310 + 0xe)[1] = '\0';
      param_1[uVar9 * 0x310 + 800] = '\0';
    }
    param_1[0x6ca] = '\0';
    param_1[0x6cb] = '\0';
    avrcp_getattribute_continue = 0;
    cVar2 = ap_is_log_enable();
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = get_log_level();
    if (iVar4 < 2) {
      return;
    }
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    local_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&local_288,(__timezone_ptr_t)0x0);
    localtime_r(&local_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : AVRCP disconnected!\n%s",(char *)&local_240,"goc Stack","");
    pcVar7 = "[%s]: [I][%s] : AVRCP disconnected!\n";
    break;
  case 0x8005:
    cVar2 = CsrBtBdAddrEq(param_2 + 2,param_1 + 0x6b4);
    if (cVar2 == '\0') {
      cVar2 = CsrBtBdAddrEq(param_2 + 2,param_1 + 0x6bc);
      if (cVar2 == '\0') {
        cVar2 = ap_is_log_enable();
        if (cVar2 == '\0') {
          return;
        }
        iVar4 = get_log_level();
        if (iVar4 < 1) {
          return;
        }
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s error, connection not found%s",(char *)&local_240,
                "goc Stack","av2HandleAvrcpCmnPrim","\n");
        snprintf((char *)&local_200,0x200,"[%s]: [E][%s] : %s error, connection not found",
                 (char *)&local_240,"goc Stack","av2HandleAvrcpCmnPrim");
        printf_file_limit_size(&local_200);
        return;
      }
      lVar10 = 1;
      cVar2 = '\x01';
    }
    else {
      lVar10 = 0;
      cVar2 = '\0';
    }
    param_1[0xc] = cVar2;
    if (((param_1[lVar10 * 0x310 + 0x21] == '\x02') && (cVar2 = ap_is_log_enable(), cVar2 != '\0'))
       && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      local_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s error state:%d%s",(char *)&local_240,"goc Stack",
              "av2HandleAvrcpCmnPrim",(uint)(byte)param_1[lVar10 * 0x310 + 0x21],"\n");
      snprintf((char *)&local_200,0x200,"[%s]: [E][%s] : %s error state:%d",(char *)&local_240,
               "goc Stack","av2HandleAvrcpCmnPrim",(uint)(byte)param_1[lVar10 * 0x310 + 0x21]);
      printf_file_limit_size(&local_200);
    }
    if (*(int *)(param_2 + 0x28) == 0x118000) {
      param_1[lVar10 * 0x310 + 0x20] = *(char *)(param_2 + 1);
      param_1[lVar10 * 0x310 + 0x21] = '\x02';
      param_1[lVar10 * 0x310 + 0x22] = '\x01';
      param_1[lVar10 * 0x310 + 800] = '\0';
      *(undefined8 *)(param_1 + (lVar10 + 0xd6) * 8 + 4) = *(undefined8 *)(param_2 + 2);
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : AVRCP connection established successfully srFeatures=0x%0x,avrcpSrVersion=0x%0x\n%s"
                ,(char *)&local_240,"goc Stack",(uint)(ushort)param_2[0xd],
                (uint)(ushort)param_2[0xc],"");
        snprintf((char *)&local_200,0x200,
                 "[%s]: [I][%s] : AVRCP connection established successfully srFeatures=0x%0x,avrcpSrVersion=0x%0x\n"
                 ,(char *)&local_240,"goc Stack",(uint)(ushort)param_2[0xd],
                 (uint)(ushort)param_2[0xc]);
        printf_file_limit_size(&local_200);
      }
      *(undefined2 *)(param_1 + (lVar10 + 1) * 0x310 + 0xe) = param_2[0xd];
      if (((param_1[0x6a8] == '\x01') && (cVar2 = ap_is_log_enable(), cVar2 != '\0')) &&
         (iVar4 = get_log_level(), 1 < iVar4)) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        if (param_1[lVar10 * 0x310 + 0x23] == '\0') {
          pcVar7 = "OFF";
        }
        else {
          pcVar7 = "ON";
        }
        fprintf(_stdout,"[%s]: [I][%s] : (currently equalizerOn:%s)%s",(char *)&local_240,
                "goc Stack",pcVar7,"\n");
        if (param_1[lVar10 * 0x310 + 0x23] == '\0') {
          pcVar7 = "OFF";
        }
        else {
          pcVar7 = "ON";
        }
        snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : (currently equalizerOn:%s)",
                 (char *)&local_240,"goc Stack",pcVar7);
        printf_file_limit_size(&local_200);
      }
    }
    else {
      param_1[lVar10 * 0x310 + 0x21] = '\0';
      (param_1 + (lVar10 + 1) * 0x310 + 0xe)[0] = '\0';
      (param_1 + (lVar10 + 1) * 0x310 + 0xe)[1] = '\0';
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : AVRCP connection failed result=0x%02x!\n%s",
                (char *)&local_240,"goc Stack",(uint)(ushort)param_2[0x28],"");
        snprintf((char *)&local_200,0x200,"[%s]: [E][%s] : AVRCP connection failed result=0x%02x!\n"
                 ,(char *)&local_240,"goc Stack",(uint)(ushort)param_2[0x28]);
        printf_file_limit_size(&local_200);
      }
    }
    avrcp_getattribute_continue = 0;
    handleAvrcpConnectCfm(param_2);
    return;
  case 0x8006:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      local_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : AVRCP connection established to remote device with the following parameters:\n%s"
              ,(char *)&local_240,"goc Stack","");
      snprintf((char *)&local_200,0x200,
               "[%s]: [I][%s] : AVRCP connection established to remote device with the following parameters:\n"
               ,(char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      local_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      if (*(char *)(param_2 + 0x18) == '\0') {
        pcVar7 = "not supported";
      }
      else {
        pcVar7 = "supported";
      }
      fprintf(_stdout,"[%s]: [I][%s] : Controller (%s)\n%s",(char *)&local_240,"goc Stack",pcVar7,""
             );
      if (*(char *)(param_2 + 0x18) == '\0') {
        pcVar7 = "not supported";
      }
      else {
        pcVar7 = "supported";
      }
      snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : Controller (%s)\n",(char *)&local_240,
               "goc Stack",pcVar7);
      printf_file_limit_size(&local_200);
    }
    if (*(char *)(param_2 + 0x18) != '\0') {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        pcVar7 = *(char **)(param_2 + 0x24);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "NULL";
        }
        pcVar8 = *(char **)(param_2 + 0x20);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "NULL";
        }
        fprintf(_stdout,
                "[%s]: [I][%s] :     Version: %04X, features: 0x%04X, service: %s, provider: %s\n%s"
                ,(char *)&local_240,"goc Stack",(uint)(ushort)param_2[0x1c],
                (uint)(ushort)param_2[0x1d],pcVar7,pcVar8,"");
        pcVar7 = *(char **)(param_2 + 0x24);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "NULL";
        }
        pcVar8 = *(char **)(param_2 + 0x20);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "NULL";
        }
        snprintf((char *)&local_200,0x200,
                 "[%s]: [I][%s] :     Version: %04X, features: 0x%04X, service: %s, provider: %s\n",
                 (char *)&local_240,"goc Stack",(uint)(ushort)param_2[0x1c],
                 (uint)(ushort)param_2[0x1d],pcVar7,pcVar8);
        printf_file_limit_size(&local_200);
      }
      *(undefined2 *)(param_1 + 0x6ac) = param_2[0x1c];
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_220 = 0;
      uStack_218 = 0;
      local_240 = 0;
      local_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      if (*(char *)(param_2 + 8) == '\0') {
        pcVar7 = "not supported";
      }
      else {
        pcVar7 = "supported";
      }
      fprintf(_stdout,"[%s]: [I][%s] :   Target (%s)\n%s",(char *)&local_240,"goc Stack",pcVar7,"");
      if (*(char *)(param_2 + 8) == '\0') {
        pcVar7 = "not supported";
      }
      else {
        pcVar7 = "supported";
      }
      snprintf((char *)&local_200,0x200,"[%s]: [I][%s] :   Target (%s)\n",(char *)&local_240,
               "goc Stack",pcVar7);
      printf_file_limit_size(&local_200);
    }
    if (*(char *)(param_2 + 8) != '\0') {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_220 = 0;
        uStack_218 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        pcVar7 = *(char **)(param_2 + 0x14);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "NULL";
        }
        pcVar8 = *(char **)(param_2 + 0x10);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "NULL";
        }
        fprintf(_stdout,
                "[%s]: [I][%s] :     Versions: %04X, features: 0x%04X, service: %s, provider: %s\n%s"
                ,(char *)&local_240,"goc Stack",(uint)(ushort)param_2[0xc],
                (uint)(ushort)param_2[0xd],pcVar7,pcVar8,"");
        pcVar7 = *(char **)(param_2 + 0x14);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = "NULL";
        }
        pcVar8 = *(char **)(param_2 + 0x10);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "NULL";
        }
        snprintf((char *)&local_200,0x200,
                 "[%s]: [I][%s] :     Versions: %04X, features: 0x%04X, service: %s, provider: %s\n"
                 ,(char *)&local_240,"goc Stack",(uint)(ushort)param_2[0xc],
                 (uint)(ushort)param_2[0xd],pcVar7,pcVar8);
        printf_file_limit_size(&local_200);
      }
      *(undefined2 *)(param_1 + 0x6ac) = param_2[0xc];
    }
    bVar3 = getIndexFromAvrcpConnId(param_1,*(undefined1 *)(param_2 + 1));
    *(undefined2 *)(param_1 + ((ulong)bVar3 + 1) * 0x310 + 0xe) = param_2[0xd];
    handleAvrcpRemoteFeaturesInd(param_2);
    CsrBtAvrcpUtilFreeRoleDetails(param_2 + 8);
    CsrBtAvrcpUtilFreeRoleDetails(param_2 + 0x18);
    return;
  default:
    cVar2 = ap_is_log_enable();
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = get_log_level();
    if (iVar4 < 1) {
      return;
    }
    local_220 = 0;
    uStack_218 = 0;
    local_240 = 0;
    local_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&local_288,(__timezone_ptr_t)0x0);
    localtime_r(&local_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Unknown common AVRCP prim%s",(char *)&local_240,"goc Stack",
            "\n");
    pcVar7 = "[%s]: [E][%s] : Unknown common AVRCP prim";
  }
  snprintf((char *)&local_200,0x200,pcVar7,&local_240,"goc Stack");
  printf_file_limit_size(&local_200);
  return;
}

