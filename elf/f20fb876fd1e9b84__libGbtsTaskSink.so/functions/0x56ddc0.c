// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtRsccAppHandleRsccPrim
// address: 0x56ddc0
// body: available
// range: 0x56ddc0-0x573127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtRsccAppHandleRsccPrim(long param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  size_t sVar7;
  long *plVar8;
  long *plVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined2 *puVar14;
  uint uVar15;
  uint param5;
  ulong uVar16;
  ushort uVar17;
  ushort *puVar18;
  byte *pbVar19;
  ushort uVar20;
  long lVar21;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined1 local_350;
  timeval local_338;
  tm local_328;
  tm local_2f0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  ulong local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined2 local_204;
  undefined1 local_202;
  char local_200;
  undefined1 uStack_1ff;
  undefined1 uStack_1fe;
  undefined1 uStack_1fd;
  undefined4 uStack_1fc;
  undefined1 uStack_1f8;
  byte bStack_1f7;
  undefined2 uStack_1f6;
  undefined4 uStack_1f4;
  undefined1 local_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0;
  
  puVar18 = *(ushort **)(param_1 + 0x28);
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BtRsccAppHandleRsccPrim:%x%s",(char *)&local_2b0,"goc Stack",
            (uint)*puVar18,"\n");
    snprintf(&local_200,0x200,"[%s]: [I][%s] : BtRsccAppHandleRsccPrim:%x",(char *)&local_2b0,
             "goc Stack",(uint)*puVar18);
    printf_file_limit_size(&local_200);
  }
  switch(*puVar18) {
  case 0x8000:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%x context:0x%x%s",
              (char *)&local_2b0,"goc Stack",*(uint *)(lVar21 + 4),(uint)*(ushort *)(lVar21 + 8),
              (uint)*(ushort *)(lVar21 + 0xc),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%x context:0x%x",
               (char *)&local_2b0,"goc Stack",*(uint *)(lVar21 + 4),(uint)*(ushort *)(lVar21 + 8),
               (uint)*(ushort *)(lVar21 + 0xc));
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar21 + 8) == 0) {
      *(undefined1 *)(param_1 + 8) = 2;
      sVar3 = *(short *)(lVar21 + 0xc);
      uVar1 = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(param_1 + 0x20) = uVar1;
      if ((sVar3 == -1) && (*(char *)(param_1 + 0xc6) == '\0')) {
        local_280 = 0;
        local_278 = local_278 & 0xffffffff00000000;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_1c0 = 0;
        local_200 = '\0';
        uStack_1ff = 0;
        uStack_1fe = 0;
        uStack_1fd = 0;
        uStack_1fc = 0;
        uStack_1f8 = 0;
        bStack_1f7 = 0;
        uStack_1f6 = 0;
        uStack_1f4 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_1f0 = 0;
        uStack_1ef = 0;
        uStack_1e8 = 0;
        local_1e0 = 0;
        uStack_1d8 = 0;
        local_1d0 = 0;
        uStack_1c8 = 0;
        uuid_to_str(param_1 + 0xb1);
        sprintf((char *)&local_2b0,"%d,%d,%s",*(int *)(lVar21 + 4),0,&local_200);
        if (ap_send_le_scan_ind != (code *)0x0) {
          (*ap_send_le_scan_ind)(2,&local_2b0);
        }
      }
      else {
        ap_send_le_client_register(uVar1,0,param_1 + 0xb1,*(undefined1 *)(param_1 + 0xb0));
      }
    }
    else {
      cVar4 = ap_is_log_enable();
      if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
        *(undefined1 *)(param_1 + 8) = 0;
      }
      else {
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        local_278 = 0;
        memset(&local_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : gatt reg fail :%x%s",(char *)&local_2b0,"goc Stack",
                (uint)*(ushort *)(lVar21 + 8),"\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : gatt reg fail :%x",(char *)&local_2b0,"goc Stack"
                 ,(uint)*(ushort *)(lVar21 + 8));
        printf_file_limit_size(&local_200);
        *(undefined1 *)(param_1 + 8) = 0;
      }
    }
    break;
  case 0x8001:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_UNREGISTER_CFM rsccData->gattId %x%s",
              (char *)&local_2b0,"goc Stack",*(uint *)(param_1 + 0x20),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_UNREGISTER_CFM rsccData->gattId %x",
               (char *)&local_2b0,"goc Stack",*(uint *)(param_1 + 0x20));
      printf_file_limit_size(&local_200);
    }
    lVar21 = *(long *)(param_1 + 0x28);
    if ((*(char *)(param_1 + 0xc6) == '\0') && (*(short *)(param_1 + 0x1a) == -1)) {
      local_280 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_278 = local_278 & 0xffffffff00000000;
      local_200 = '\0';
      uStack_1ff = 0;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 0;
      uStack_1f8 = 0;
      bStack_1f7 = 0;
      uStack_1f6 = 0;
      uStack_1f4 = 0;
      local_1c0 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_1f0 = 0;
      uStack_1ef = 0;
      uStack_1e8 = 0;
      local_1e0 = 0;
      uStack_1d8 = 0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      uuid_to_str(param_1 + 0xb1,&local_200);
      sprintf((char *)&local_2b0,"%d,%d,%s",*(int *)(lVar21 + 4),1,&local_200);
      if (ap_send_le_scan_ind != (code *)0x0) {
        (*ap_send_le_scan_ind)(2,&local_2b0);
      }
    }
    else {
      ap_send_le_client_unregister(*(undefined4 *)(param_1 + 0x20),0,0);
    }
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    gattAppClearHandles(param_1);
    break;
  case 0x8002:
    lVar21 = *(long *)(param_1 + 0x28);
    if (*(short *)(lVar21 + 8) != 0) {
      return;
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n++++++++++++++++++++++++++++++++++++++++++++++\n%s",
              (char *)&local_2b0,"goc Stack","");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : \n++++++++++++++++++++++++++++++++++++++++++++++\n"
               ,(char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : BT_GATT_DB_ALLOC_CFM CsrBtGenericSrvDbCreate starthandle:%x,endhandle:%x%s"
              ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0xc),
              (uint)*(ushort *)(lVar21 + 0xe),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : BT_GATT_DB_ALLOC_CFM CsrBtGenericSrvDbCreate starthandle:%x,endhandle:%x"
               ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0xc),
               (uint)*(ushort *)(lVar21 + 0xe));
      printf_file_limit_size(&local_200);
    }
    lVar11 = Client_DbCreate(*(undefined4 *)(lVar21 + 4),*(undefined2 *)(lVar21 + 0xc));
    if (lVar11 == 0) {
      cVar4 = ap_is_log_enable(0,0);
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        local_278 = 0;
        memset(&local_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : db create err%s",(char *)&local_2b0,"goc Stack","\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : db create err",(char *)&local_2b0,"goc Stack");
        printf_file_limit_size(&local_200);
      }
    }
    else {
      uVar12 = CsrBtGattDbAddReq_struct(*(undefined4 *)(lVar21 + 4));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
      uVar2 = *(undefined2 *)(lVar21 + 0xc);
      *(undefined2 *)(param_1 + 0xc4) = *(undefined2 *)(lVar21 + 0xe);
      *(undefined2 *)(param_1 + 0xc2) = uVar2;
    }
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : \n-----------------------------------------------\n%s",
            (char *)&local_2b0,"goc Stack","");
    pcVar13 = "[%s]: [I][%s] : \n-----------------------------------------------\n";
    goto LAB_0056e6e8;
  default:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : CsrBtRsccAppHandleRsccPrim unkown:0x%x result code:%04X%s",
              (char *)&local_2b0,"goc Stack",(uint)*puVar18,(uint)*(ushort *)(lVar21 + 8),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : CsrBtRsccAppHandleRsccPrim unkown:0x%x result code:%04X",
               (char *)&local_2b0,"goc Stack",(uint)*puVar18,(uint)*(ushort *)(lVar21 + 8));
      printf_file_limit_size(&local_200);
    }
    CsrBtGattFreeUpstreamMessageContents(0x131,*(undefined8 *)(param_1 + 0x28));
    break;
  case 0x8004:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n%s",
              (char *)&local_2b0,"goc Stack","");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : \nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n"
               ,(char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DB_ADD_CFM%s",(char *)&local_2b0,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DB_ADD_CFM",(char *)&local_2b0,"goc Stack")
      ;
      printf_file_limit_size(&local_200);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n%s",
              (char *)&local_2b0,"goc Stack","");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : \n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n",
               (char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    uVar12 = CsrBtGattParamConnectionReq_struct
                       (*(undefined4 *)(param_1 + 0x20),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,
                        499,10,0xc80);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
    local_338.tv_sec._4_4_ = 0;
    local_338.tv_usec._2_2_ = 0;
    local_338.tv_usec._0_1_ = 0;
    uVar12 = CsrBtGattPeripheralReq_struct
                       (*(undefined4 *)(param_1 + 0x20),(undefined4)local_338.tv_sec,
                        (uint)local_338.tv_usec._1_1_ << 8,2,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
    gattGetGattDb_By_Gattid(*(undefined4 *)(param_1 + 0x20));
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GATT_DB_ADD_CFM over%s",(char *)&local_2b0,"goc Stack","\n");
    pcVar13 = "[%s]: [I][%s] : GATT_DB_ADD_CFM over";
    goto LAB_0056e6e8;
  case 0x8006:
    lVar21 = *(long *)(param_1 + 0x28);
    uVar15 = *(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xdc);
    if (uVar15 == 0) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) {
        uVar15 = 1;
      }
      else {
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        local_278 = 0;
        memset(&local_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : le zero data%s",(char *)&local_2b0,"goc Stack","\n");
        snprintf(&local_200,0x200,"[%s]: [E][%s] : le zero data",(char *)&local_2b0,"goc Stack");
        printf_file_limit_size(&local_200);
        uVar15 = 1;
      }
    }
    uVar12 = 0;
    if ((int)(uint)*(ushort *)(lVar21 + 0x10) < (int)uVar15) {
      uVar15 = (uint)*(ushort *)(lVar21 + 0x10);
    }
    if (uVar15 != 0) {
      uVar12 = CsrPmemAlloc((long)(int)uVar15);
    }
    __kfifo_out(param_1 + 0xd8,uVar12,uVar15);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Read from: %04X:%02X:%06X  Handle:0x%X maxLen:%d%s",
              (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x22),
              (uint)*(byte *)(lVar21 + 0x20),*(uint *)(lVar21 + 0x1c),
              (uint)*(ushort *)(lVar21 + 0xc),(uint)*(ushort *)(lVar21 + 0x10),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : Read from: %04X:%02X:%06X  Handle:0x%X maxLen:%d",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x22),
               (uint)*(byte *)(lVar21 + 0x20),*(uint *)(lVar21 + 0x1c),
               (uint)*(ushort *)(lVar21 + 0xc),(uint)*(ushort *)(lVar21 + 0x10));
      printf_file_limit_size(&local_200);
    }
    uVar12 = CsrBtGattDbAccessRes_struct
                       (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),
                        *(undefined2 *)(lVar21 + 0xc),0,uVar15,uVar12);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
    if (((*(char *)(profile_config_logcal_setting + 0x1ac) != '\0') &&
        (lVar11 = CsrCmnListElementGetFirst(param_1 + 0x58), lVar11 != 0)) &&
       (plVar6 = (long *)CsrCmnListElementGetFirst(lVar11 + 0x28), plVar6 != (long *)0x0)) {
      do {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          uStack_298 = 0;
          local_290 = 0;
          uStack_288 = 0;
          local_280 = 0;
          local_278 = 0;
          memset(&local_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                   local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                   CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_READ_IND 1 valueHandle : 0x%x descriptorHandle:0x%x%s"
                  ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar6 + 0x24),
                  (uint)*(ushort *)(plVar6 + 2),"\n");
          snprintf(&local_200,0x200,
                   "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_READ_IND 1 valueHandle : 0x%x descriptorHandle:0x%x"
                   ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar6 + 0x24),
                   (uint)*(ushort *)(plVar6 + 2));
          printf_file_limit_size(&local_200);
        }
        if (*(short *)(lVar21 + 0xc) == *(short *)((long)plVar6 + 0x24)) {
          ap_send_le_notify_data
                    (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),lVar21 + 0x1c,
                     *(short *)(lVar21 + 0xc),0,*(undefined2 *)(lVar21 + 0x10),2);
        }
        for (plVar8 = (long *)CsrCmnListElementGetFirst(plVar6 + 6); plVar8 != (long *)0x0;
            plVar8 = (long *)*plVar8) {
          cVar4 = ap_is_log_enable();
          if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
            sVar3 = *(short *)(lVar21 + 0xc);
            if (sVar3 == (short)plVar6[2]) goto LAB_0056f6c8;
          }
          else {
            local_2b0 = 0;
            uStack_2a8 = 0;
            local_2a0 = 0;
            uStack_298 = 0;
            local_290 = 0;
            uStack_288 = 0;
            local_280 = 0;
            local_278 = 0;
            memset(&local_200,0,0x200);
            gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_328,&local_2f0);
            snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                     local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                     CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
            fprintf(_stdout,
                    "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_READ_IND 2 valueHandle : 0x%x descriptorHandle:0x%x%s"
                    ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar8 + 0x24),
                    (uint)*(ushort *)((long)plVar8 + 0x22),"\n");
            snprintf(&local_200,0x200,
                     "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_READ_IND 2 valueHandle : 0x%x descriptorHandle:0x%x"
                     ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar8 + 0x24),
                     (uint)*(ushort *)((long)plVar8 + 0x22));
            printf_file_limit_size(&local_200);
            sVar3 = *(short *)(lVar21 + 0xc);
            if (sVar3 == (short)plVar6[2]) {
LAB_0056f6c8:
              ap_send_le_notify_data
                        (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),
                         lVar21 + 0x1c,sVar3,0,*(undefined2 *)(lVar21 + 0x10),3);
            }
          }
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != (long *)0x0);
    }
    break;
  case 0x8007:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      puVar18 = *(ushort **)(lVar21 + 0x28);
      fprintf(_stdout,
              "[%s]: [I][%s] : generic server write: gattid:0x%x,handle=0x%X unitcount:%d len:%d value[0]:0x%X%s"
              ,(char *)&local_2b0,"goc Stack",*(uint *)(param_1 + 0x20),(uint)*puVar18,
              (uint)*(ushort *)(lVar21 + 0x20),(uint)puVar18[2],(uint)**(byte **)(puVar18 + 4),"\n")
      ;
      puVar18 = *(ushort **)(lVar21 + 0x28);
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : generic server write: gattid:0x%x,handle=0x%X unitcount:%d len:%d value[0]:0x%X"
               ,(char *)&local_2b0,"goc Stack",*(uint *)(param_1 + 0x20),(uint)*puVar18,
               (uint)*(ushort *)(lVar21 + 0x20),(uint)puVar18[2],(uint)**(byte **)(puVar18 + 4));
      printf_file_limit_size(&local_200);
    }
    uVar12 = CsrBtGattDbAccessRes_struct
                       (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar21 + 8),
                        **(undefined2 **)(lVar21 + 0x28),0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      puVar14 = *(undefined2 **)(lVar21 + 0x28);
      ap_send_le_notify_data
                (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 8),lVar21 + 0x18,*puVar14,
                 *(undefined8 *)(puVar14 + 4),puVar14[2],0);
    }
    else {
      plVar6 = (long *)CsrCmnListElementGetFirst(param_1 + 0x58);
      if (plVar6 == (long *)0x0) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          uStack_298 = 0;
          local_290 = 0;
          uStack_288 = 0;
          local_280 = 0;
          local_278 = 0;
          memset(&local_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                   local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                   CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : %s not found service%s",(char *)&local_2b0,"goc Stack",
                  "CsrBtRsccAppHandleRsccPrim","\n");
          snprintf(&local_200,0x200,"[%s]: [E][%s] : %s not found service",(char *)&local_2b0,
                   "goc Stack","CsrBtRsccAppHandleRsccPrim");
          printf_file_limit_size(&local_200);
        }
      }
      else {
        do {
          plVar8 = (long *)CsrCmnListElementGetFirst(plVar6 + 5);
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
            local_2b0 = 0;
            uStack_2a8 = 0;
            local_2a0 = 0;
            uStack_298 = 0;
            local_290 = 0;
            uStack_288 = 0;
            local_280 = 0;
            local_278 = 0;
            memset(&local_200,0,0x200);
            gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_328,&local_2f0);
            snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                     local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                     CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : currentCharac: %p%s",(char *)&local_2b0,"goc Stack",
                    plVar8,"\n");
            snprintf(&local_200,0x200,"[%s]: [I][%s] : currentCharac: %p",(char *)&local_2b0,
                     "goc Stack",plVar8);
            printf_file_limit_size(&local_200);
          }
          for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
            if (*(short *)((long)plVar8 + 0x24) == **(short **)(lVar21 + 0x28)) {
              cVar4 = ap_is_log_enable();
              if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
                local_2b0 = 0;
                uStack_2a8 = 0;
                local_2a0 = 0;
                uStack_298 = 0;
                local_290 = 0;
                uStack_288 = 0;
                local_280 = 0;
                local_278 = 0;
                memset(&local_200,0,0x200);
                gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_328,&local_2f0);
                snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                         local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                         CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
                fprintf(_stdout,
                        "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_WRITE_IND 1 valueHandle : 0x%x descriptorHandle:0x%x%s"
                        ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar8 + 0x24),
                        (uint)*(ushort *)(plVar8 + 2),"\n");
                snprintf(&local_200,0x200,
                         "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_WRITE_IND 1 valueHandle : 0x%x descriptorHandle:0x%x"
                         ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar8 + 0x24),
                         (uint)*(ushort *)(plVar8 + 2));
                printf_file_limit_size(&local_200);
              }
              puVar14 = *(undefined2 **)(lVar21 + 0x28);
              ap_send_le_notify_data
                        (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 8),lVar21 + 0x18,
                         *puVar14,*(undefined8 *)(puVar14 + 4),puVar14[2],4);
            }
            for (plVar9 = (long *)CsrCmnListElementGetFirst(plVar8 + 6); plVar9 != (long *)0x0;
                plVar9 = (long *)*plVar9) {
              while (*(short *)(plVar8 + 2) == **(short **)(lVar21 + 0x28)) {
                cVar4 = ap_is_log_enable();
                if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
                  local_2b0 = 0;
                  uStack_2a8 = 0;
                  local_2a0 = 0;
                  uStack_298 = 0;
                  local_290 = 0;
                  uStack_288 = 0;
                  local_280 = 0;
                  local_278 = 0;
                  memset(&local_200,0,0x200);
                  gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_328,&local_2f0);
                  snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                           local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                           CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
                  fprintf(_stdout,
                          "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_WRITE_IND 2 valueHandle : 0x%x descriptorHandle:0x%x%s"
                          ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar9 + 0x24),
                          (uint)*(ushort *)((long)plVar9 + 0x22),"\n");
                  snprintf(&local_200,0x200,
                           "[%s]: [I][%s] : CSR_BT_GATT_DB_ACCESS_WRITE_IND 2 valueHandle : 0x%x descriptorHandle:0x%x"
                           ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)((long)plVar9 + 0x24),
                           (uint)*(ushort *)((long)plVar9 + 0x22));
                  printf_file_limit_size(&local_200);
                }
                puVar14 = *(undefined2 **)(lVar21 + 0x28);
                ap_send_le_notify_data
                          (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 8),lVar21 + 0x18,
                           *puVar14,*(undefined8 *)(puVar14 + 4),puVar14[2],5);
                plVar9 = (long *)*plVar9;
                if (plVar9 == (long *)0x0) goto LAB_0056f0ac;
              }
            }
LAB_0056f0ac:
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
    CsrPmemFree(*(undefined8 *)(lVar21 + 0x28));
    *(undefined8 *)(lVar21 + 0x28) = 0;
    break;
  case 0x8008:
  case 0x800d:
    break;
  case 0x8009:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_CENTRAL_CFM%s",(char *)&local_2b0,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_CENTRAL_CFM",(char *)&local_2b0,"goc Stack"
              );
      printf_file_limit_size(&local_200);
    }
    lVar21 = *(long *)(param_1 + 0x28);
    if (*(short *)(lVar21 + 8) == 0) {
      return;
    }
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : gatt central fail  resultCode : %x%s",(char *)&local_2b0,
            "goc Stack",(uint)*(ushort *)(lVar21 + 8),"\n");
    uVar16 = (ulong)*(ushort *)(lVar21 + 8);
    pcVar13 = "[%s]: [I][%s] : gatt central fail  resultCode : %x";
    goto LAB_0056f47c;
  case 0x800a:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GATT_PERIPHERAL_CFM gattid:%d,btConnId:0x%x%s",
              (char *)&local_2b0,"goc Stack",*(int *)(lVar21 + 4),*(uint *)(lVar21 + 0xc),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : GATT_PERIPHERAL_CFM gattid:%d,btConnId:0x%x",
               (char *)&local_2b0,"goc Stack",*(int *)(lVar21 + 4),*(uint *)(lVar21 + 0xc));
      printf_file_limit_size(&local_200);
    }
    break;
  case 0x800b:
    lVar21 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar21 + 0xc);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_CONNECT_IND%s",(char *)&local_2b0,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_CONNECT_IND",(char *)&local_2b0,"goc Stack"
              );
      printf_file_limit_size(&local_200);
    }
    if (*(int *)(lVar21 + 8) != 0x2e0000) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        local_278 = 0;
        memset(&local_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d%s"
                ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x1e),
                (uint)*(byte *)(lVar21 + 0x1c),*(uint *)(lVar21 + 0x18),
                (uint)*(ushort *)(lVar21 + 8),(uint)*(ushort *)(lVar21 + 10),"\n");
        snprintf(&local_200,0x200,
                 "[%s]: [I][%s] : Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                 ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x1e),
                 (uint)*(byte *)(lVar21 + 0x1c),*(uint *)(lVar21 + 0x18),
                 (uint)*(ushort *)(lVar21 + 8),(uint)*(ushort *)(lVar21 + 10));
        printf_file_limit_size(&local_200);
      }
      if ((*(short *)(lVar21 + 0x1e) == 0 && *(int *)(lVar21 + 0x18) == 0) &&
         (*(char *)(lVar21 + 0x1c) == '\0')) {
        return;
      }
      ap_send_le_client_connect
                (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 0xc),1,lVar21 + 0x18);
      return;
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Successfully Connected with: %04X:%02X:%06X%s",
              (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x1e),
              (uint)*(byte *)(lVar21 + 0x1c),*(uint *)(lVar21 + 0x18),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : Successfully Connected with: %04X:%02X:%06X",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x1e),
               (uint)*(byte *)(lVar21 + 0x1c),*(uint *)(lVar21 + 0x18));
      printf_file_limit_size(&local_200);
    }
    uVar2 = *(undefined2 *)(lVar21 + 0x1e);
    uVar1 = *(undefined4 *)(lVar21 + 0x18);
    *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(lVar21 + 0x1c);
    *(undefined2 *)(param_1 + 0x46) = uVar2;
    *(undefined1 *)(param_1 + 8) = 4;
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    if ((*(short *)(lVar21 + 0x1e) != 0 || *(int *)(lVar21 + 0x18) != 0) ||
       (*(char *)(lVar21 + 0x1c) != '\0')) {
      ap_send_le_client_connect
                (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 0xc),0,lVar21 + 0x18);
    }
    iVar5 = get_gatt_isClient_by_gattid(*(undefined4 *)(lVar21 + 4));
    if (iVar5 != 0) {
      uVar12 = CsrBtGattParamConnectionReq_struct
                         (*(undefined4 *)(param_1 + 0x20),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50
                          ,499,10,0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
      pvVar10 = (void *)CsrPmemAlloc(0x400);
      pvVar10 = memset(pvVar10,0,0x400);
      *(void **)(param_1 + 200) = pvVar10;
      __kfifo_init(param_1 + 0xd8,pvVar10,0x400,1);
      gattGetGattDb(*(undefined4 *)(lVar21 + 0xc));
      return;
    }
    uStack_1ff = 0;
    uStack_1fd = 0;
    uStack_1fc = 0;
    uStack_1f8 = 0;
    bStack_1f7 = 0;
    uStack_1f6 = 0;
    uStack_1f4 = 0;
    local_1f0 = 0;
    local_200 = '\x02';
    uStack_1fe = 0x28;
    local_350 = 0;
    local_360 = 0x280002;
    uStack_358 = 0;
    uVar12 = CsrBtGattDiscoverServicesReq_struct
                       (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),&local_360);
    goto LAB_0056fbfc;
  case 0x800c:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCONNECT_IND%s",(char *)&local_2b0,"goc Stack","\n"
             );
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DISCONNECT_IND",(char *)&local_2b0,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Disconnected from: %04X:%02X:%06X%s",(char *)&local_2b0,
              "goc Stack",(uint)*(ushort *)(lVar21 + 0x1a),(uint)*(byte *)(lVar21 + 0x18),
              *(uint *)(lVar21 + 0x14),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : Disconnected from: %04X:%02X:%06X",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x1a),
               (uint)*(byte *)(lVar21 + 0x18),*(uint *)(lVar21 + 0x14));
      printf_file_limit_size(&local_200);
    }
    *(undefined4 *)(param_1 + 0x48) = 0xff;
    if (*(char *)(param_1 + 0xc6) == '\0') {
      gattAppClearHandles(param_1);
    }
    if (*(long *)(param_1 + 200) != 0) {
      CsrPmemFree();
      *(undefined8 *)(param_1 + 200) = 0;
    }
    if ((*(short *)(lVar21 + 0x1a) != 0 || *(int *)(lVar21 + 0x14) != 0) ||
       (*(char *)(lVar21 + 0x18) != '\0')) {
      ap_send_le_client_disconnect
                (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 0xc),0,lVar21 + 0x14);
    }
    if (*(char *)(param_1 + 0xc6) != '\0') {
      uVar12 = CsrBtGattParamConnectionReq_struct
                         (*(undefined4 *)(lVar21 + 4),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,499
                          ,10,0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
      uStack_1fc = 0;
      uStack_1f8 = 0;
      uStack_1f6 = 0;
      uVar12 = CsrBtGattPeripheralReq_struct
                         (*(undefined4 *)(lVar21 + 4),
                          CONCAT13(uStack_1fd,CONCAT12(uStack_1fe,CONCAT11(uStack_1ff,local_200))),
                          (uint)bStack_1f7 << 8,2,0,0,0,0,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
    }
    break;
  case 0x800e:
    le_search_resault(*(undefined8 *)(param_1 + 0x28));
    break;
  case 0x800f:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : CSR_BT_GATT_ADVERTISE_CFM rsccData->gattId:%x cfm->resultCode:%d%s",
              (char *)&local_2b0,"goc Stack",*(uint *)(param_1 + 0x20),(uint)*(ushort *)(lVar21 + 8)
              ,"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : CSR_BT_GATT_ADVERTISE_CFM rsccData->gattId:%x cfm->resultCode:%d",
               (char *)&local_2b0,"goc Stack",*(uint *)(param_1 + 0x20),
               (uint)*(ushort *)(lVar21 + 8));
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar21 + 8) == 0) {
      ap_send_le_adver_status
                (*(undefined1 *)(lVar21 + 4),*(byte *)(param_1 + 8) - 7,0,0xfffffffe,0,0);
    }
    break;
  case 0x8010:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : MTU_CHANGED:  mtu size:%d%s",(char *)&local_2b0,"goc Stack",
              (uint)*(ushort *)(lVar21 + 0xc),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : MTU_CHANGED:  mtu size:%d",(char *)&local_2b0,
               "goc Stack",(uint)*(ushort *)(lVar21 + 0xc));
      printf_file_limit_size(&local_200);
    }
    ap_send_mtu_change_cb(*(undefined4 *)(lVar21 + 8),*(undefined2 *)(lVar21 + 0xc));
    gatt_send_mtu_to_ap(param_1 + 0x40,lVar21);
    break;
  case 0x8011:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCOVER_SERVICES_IND start:0x%x,end:0x%x%s",
              (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0xc),
              (uint)*(ushort *)(lVar21 + 0xe),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DISCOVER_SERVICES_IND start:0x%x,end:0x%x",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0xc),
               (uint)*(ushort *)(lVar21 + 0xe));
      printf_file_limit_size(&local_200);
    }
    lVar11 = CsrCmnListSearch(param_1 + 0x58,CsrBtGattAppDbFindPrimServiceByUuid,lVar21 + 0x10);
    if (lVar11 == 0) {
      lVar11 = CsrCmnListElementAddLast(param_1 + 0x58,0x50);
      uVar12 = *(undefined8 *)(lVar21 + 0x18);
      *(undefined8 *)(lVar11 + 0x12) = *(undefined8 *)(lVar21 + 0x10);
      *(undefined8 *)(lVar11 + 0x1a) = uVar12;
      *(undefined1 *)(lVar11 + 0x22) = *(undefined1 *)(lVar21 + 0x20);
      uVar2 = *(undefined2 *)(lVar21 + 0xe);
      sVar3 = *(short *)(param_1 + 0x80);
      *(undefined2 *)(lVar11 + 0x24) = *(undefined2 *)(lVar21 + 0xc);
      *(undefined2 *)(lVar11 + 0x26) = uVar2;
      *(short *)(param_1 + 0x80) = sVar3 + 1;
      *(short *)(lVar11 + 0x10) = sVar3;
    }
    break;
  case 0x8012:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCOVER_SERVICES_CFM%s",(char *)&local_2b0,
              "goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DISCOVER_SERVICES_CFM",(char *)&local_2b0,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(*(long *)(param_1 + 0x28) + 8) != 0) {
      return;
    }
    plVar6 = (long *)CsrCmnListElementGetFirst(param_1 + 0x58);
    *(long **)(param_1 + 0x88) = plVar6;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (*(short *)((long)plVar6 + 0x24) == *(short *)((long)plVar6 + 0x26)) {
      do {
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
          *(undefined8 *)(param_1 + 0x88) = 0;
          return;
        }
      } while (*(short *)((long)plVar6 + 0x24) == *(short *)((long)plVar6 + 0x26));
LAB_005701d0:
      *(long **)(param_1 + 0x88) = plVar6;
    }
    goto LAB_005701d4;
  case 0x8013:
    lVar21 = CsrCmnListElementAddLast(*(long *)(param_1 + 0x88) + 0x28,0x58);
    lVar11 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_IND declarationHandle:0x%x valueHandle:0x%x,property:0x%x%s"
              ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar11 + 0xc),
              (uint)*(ushort *)(lVar11 + 0x20),(uint)*(byte *)(lVar11 + 0xe),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_IND declarationHandle:0x%x valueHandle:0x%x,property:0x%x"
               ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar11 + 0xc),
               (uint)*(ushort *)(lVar11 + 0x20),(uint)*(byte *)(lVar11 + 0xe));
      printf_file_limit_size(&local_200);
    }
    uVar2 = *(undefined2 *)(lVar11 + 0x20);
    *(undefined2 *)(lVar21 + 0x10) = *(undefined2 *)(lVar11 + 0xc);
    *(undefined2 *)(lVar21 + 0x24) = uVar2;
    *(undefined1 *)(lVar21 + 0x12) = *(undefined1 *)(lVar11 + 0xe);
    uVar12 = *(undefined8 *)(lVar11 + 0x17);
    *(undefined8 *)(lVar21 + 0x13) = *(undefined8 *)(lVar11 + 0xf);
    *(undefined8 *)(lVar21 + 0x1b) = uVar12;
    *(undefined1 *)(lVar21 + 0x23) = *(undefined1 *)(lVar11 + 0x1f);
    break;
  case 0x8014:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_CFM resultCode:0x%x%s",
              (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 8),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_CFM resultCode:0x%x",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 8));
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar21 + 8) != 0) {
      return;
    }
    plVar6 = (long *)**(long **)(param_1 + 0x88);
    *(long **)(param_1 + 0x88) = plVar6;
    if (plVar6 == (long *)0x0) {
LAB_0056e3c4:
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        local_278 = 0;
        memset(&local_200,0,0x200);
        gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_328,&local_2f0);
        snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
                 local_2f0.tm_min,local_2f0.tm_sec,
                 CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : service and charac read over%s",(char *)&local_2b0,
                "goc Stack","\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : service and charac read over",(char *)&local_2b0,
                 "goc Stack");
        printf_file_limit_size(&local_200);
      }
      lVar21 = CsrCmnListElementGetFirst(param_1 + 0x58);
      *(long *)(param_1 + 0x88) = lVar21;
      while (lVar21 != 0) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          uStack_298 = 0;
          local_290 = 0;
          uStack_288 = 0;
          local_280 = 0;
          local_278 = 0;
          memset(&local_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                   local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                   CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : while service start:0x%x end:0x%x%s",(char *)&local_2b0,
                  "goc Stack",(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                  (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26),"\n");
          snprintf(&local_200,0x200,"[%s]: [I][%s] : while service start:0x%x end:0x%x",
                   (char *)&local_2b0,"goc Stack",
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26));
          printf_file_limit_size(&local_200);
        }
        lVar21 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x88) + 0x28);
        *(long *)(param_1 + 0x90) = lVar21;
        while (lVar21 != 0) {
          cVar4 = ap_is_log_enable();
          while( true ) {
            if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
              local_2b0 = 0;
              uStack_2a8 = 0;
              local_2a0 = 0;
              uStack_298 = 0;
              local_290 = 0;
              uStack_288 = 0;
              local_280 = 0;
              local_278 = 0;
              memset(&local_200,0,0x200);
              gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_328,&local_2f0);
              snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                       local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                       CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : while declarationHandle:0x%x valueHandle:0x%x%s",
                      (char *)&local_2b0,"goc Stack",
                      (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x10),
                      (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x24),"\n");
              snprintf(&local_200,0x200,
                       "[%s]: [I][%s] : while declarationHandle:0x%x valueHandle:0x%x",
                       (char *)&local_2b0,"goc Stack",
                       (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x10),
                       (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x24));
              printf_file_limit_size(&local_200);
            }
            plVar6 = *(long **)(param_1 + 0x90);
            if ((*(byte *)((long)plVar6 + 0x12) & 0x30) == 0) break;
            lVar21 = *plVar6;
            uVar17 = *(short *)((long)plVar6 + 0x24) + 1;
            uVar15 = (uint)uVar17;
            if (lVar21 == 0) {
              plVar6 = *(long **)(param_1 + 0x88);
              uVar20 = *(ushort *)((long)plVar6 + 0x26);
              if (uVar20 <= uVar15) {
                *(undefined8 *)(param_1 + 0x90) = 0;
                goto LAB_0056fb48;
              }
LAB_00571014:
              cVar4 = ap_is_log_enable();
              if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0056fbe8;
              local_2b0 = 0;
              uStack_2a8 = 0;
              local_2a0 = 0;
              uStack_298 = 0;
              local_290 = 0;
              uStack_288 = 0;
              local_280 = 0;
              local_278 = 0;
              memset(&local_200,0,0x200);
              gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_328,&local_2f0);
              snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                       local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                       CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
              param5 = (uint)uVar20;
              fprintf(_stdout,"[%s]: [I][%s] : get desriptoer startHandle:%x,endHandle:%x%s",
                      (char *)&local_2b0,"goc Stack",(uint)uVar17,param5,"\n");
              pcVar13 = "[%s]: [I][%s] : get desriptoer startHandle:%x,endHandle:%x";
              goto LAB_00570074;
            }
            uVar20 = *(short *)(lVar21 + 0x10) - 1;
            if (uVar15 < uVar20) goto LAB_00571014;
            *(long *)(param_1 + 0x90) = lVar21;
            cVar4 = ap_is_log_enable();
          }
          lVar21 = *plVar6;
          *(long *)(param_1 + 0x90) = lVar21;
        }
        plVar6 = *(long **)(param_1 + 0x88);
LAB_0056fb48:
        lVar21 = *plVar6;
        *(long *)(param_1 + 0x88) = lVar21;
      }
LAB_0057032c:
      ap_send_le_service_search_complete
                (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),0);
      return;
    }
    if (*(short *)((long)plVar6 + 0x24) == *(short *)((long)plVar6 + 0x26)) {
      do {
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
          *(undefined8 *)(param_1 + 0x88) = 0;
          goto LAB_0056e3c4;
        }
      } while (*(short *)((long)plVar6 + 0x24) == *(short *)((long)plVar6 + 0x26));
      goto LAB_005701d0;
    }
LAB_005701d4:
    uStack_1fd = 0;
    uStack_1fc = 0;
    uStack_1f8 = 0;
    bStack_1f7 = 0;
    uStack_1f6 = 0;
    uStack_1f4 = 0;
    local_1f0 = 0;
    local_200 = '\x02';
    uStack_1ff = 3;
    uStack_1fe = 0x28;
    local_350 = 0;
    local_360 = 0x280302;
    uStack_358 = 0;
    uVar12 = CsrBtGattDiscoverCharacReq_struct
                       (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),&local_360);
LAB_0056fbfc:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar12);
    break;
  case 0x8015:
    lVar21 = CsrCmnListElementAddLast(*(long *)(param_1 + 0x90) + 0x30);
    lVar11 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_IND handle:0x%x%s",
              (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar11 + 0x1e),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_IND handle:0x%x",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar11 + 0x1e));
      printf_file_limit_size(&local_200);
    }
    *(undefined2 *)(lVar21 + 0x22) = *(undefined2 *)(lVar11 + 0x1e);
    uVar12 = *(undefined8 *)(lVar11 + 0x14);
    *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(lVar11 + 0xc);
    *(undefined8 *)(lVar21 + 0x18) = uVar12;
    *(undefined1 *)(lVar21 + 0x20) = *(undefined1 *)(lVar11 + 0x1c);
    local_210 = 0;
    local_208 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_204 = 0;
    local_202 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    local_270 = 0;
    uStack_268 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_250 = 0;
    uStack_248 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    if (*(char *)(lVar21 + 0x10) != '\0') {
      iVar5 = 0;
      pbVar19 = (byte *)(lVar21 + 0x11);
      do {
        iVar5 = iVar5 + 1;
        sVar7 = strlen((char *)&local_2b0);
        sprintf((char *)((long)&local_2b0 + sVar7),"%02x",(ulong)*pbVar19);
        pbVar19 = pbVar19 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(lVar21 + 0x10));
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2f0.tm_zone = (char *)0x0;
      uStack_2b8 = 0;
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
      memset(&local_200,0,0x200);
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      localtime_r(&local_338.tv_sec,&local_328);
      snprintf((char *)&local_2f0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_328.tm_year + 0x76c,local_328.tm_mon + 1,local_328.tm_mday,local_328.tm_hour,
               local_328.tm_min,local_328.tm_sec,
               CONCAT44(local_338.tv_usec._4_4_,
                        CONCAT22(local_338.tv_usec._2_2_,
                                 CONCAT11(local_338.tv_usec._1_1_,(undefined1)local_338.tv_usec))) /
               1000);
      fprintf(_stdout,"[%s]: [I][%s] : descriptor ind descriptorHandle:%x,uuid:%s%s",
              (char *)&local_2f0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x22),(char *)&local_2b0,
              "\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : descriptor ind descriptorHandle:%x,uuid:%s",
               (char *)&local_2f0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x22),(char *)&local_2b0);
      printf_file_limit_size(&local_200);
    }
    break;
  case 0x8016:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM%s",(char *)&local_2b0
              ,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM",
               (char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    if ((*(short *)(lVar21 + 8) == 0xe) || (*(short *)(lVar21 + 8) == 0)) {
      lVar21 = *(long *)(param_1 + 0x88);
      if ((lVar21 != 0) && (*(undefined8 **)(param_1 + 0x90) != (undefined8 *)0x0)) {
        *(undefined8 *)(param_1 + 0x90) = **(undefined8 **)(param_1 + 0x90);
      }
      while (lVar21 != 0) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          local_2b0 = 0;
          uStack_2a8 = 0;
          local_2a0 = 0;
          uStack_298 = 0;
          local_290 = 0;
          uStack_288 = 0;
          local_280 = 0;
          local_278 = 0;
          memset(&local_200,0,0x200);
          gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_328,&local_2f0);
          snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                   local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                   CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : service start:0x%x end:0x%x%s",(char *)&local_2b0,
                  "goc Stack",(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                  (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26),"\n");
          snprintf(&local_200,0x200,"[%s]: [I][%s] : service start:0x%x end:0x%x",(char *)&local_2b0
                   ,"goc Stack",(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26));
          printf_file_limit_size(&local_200);
        }
        if (*(long *)(param_1 + 0x90) != 0) {
LAB_0056e03c:
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
            local_2b0 = 0;
            uStack_2a8 = 0;
            local_2a0 = 0;
            uStack_298 = 0;
            local_290 = 0;
            uStack_288 = 0;
            local_280 = 0;
            local_278 = 0;
            memset(&local_200,0,0x200);
            gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_328,&local_2f0);
            snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                     local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                     CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
            lVar21 = *(long *)(param_1 + 0x90);
            fprintf(_stdout,
                    "[%s]: [I][%s] : des cfm declarationHandle:0x%x valueHandle:0x%x property:0x%x%s"
                    ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x10),
                    (uint)*(ushort *)(lVar21 + 0x24),(uint)*(byte *)(lVar21 + 0x12),"\n");
            lVar21 = *(long *)(param_1 + 0x90);
            snprintf(&local_200,0x200,
                     "[%s]: [I][%s] : des cfm declarationHandle:0x%x valueHandle:0x%x property:0x%x"
                     ,(char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x10),
                     (uint)*(ushort *)(lVar21 + 0x24),(uint)*(byte *)(lVar21 + 0x12));
            printf_file_limit_size(&local_200);
          }
          plVar6 = *(long **)(param_1 + 0x90);
          if ((*(byte *)((long)plVar6 + 0x12) & 0x30) == 0) goto code_r0x0056e030;
          uVar17 = *(short *)((long)plVar6 + 0x24) + 1;
          if (*plVar6 == 0) {
            uVar20 = *(ushort *)(*(long *)(param_1 + 0x88) + 0x26);
          }
          else {
            uVar20 = *(short *)(*plVar6 + 0x10) - 1;
          }
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
            local_2b0 = 0;
            uStack_2a8 = 0;
            local_2a0 = 0;
            uStack_298 = 0;
            local_290 = 0;
            uStack_288 = 0;
            local_280 = 0;
            local_278 = 0;
            memset(&local_200,0,0x200);
            gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_328,&local_2f0);
            snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,
                     local_2f0.tm_hour,local_2f0.tm_min,local_2f0.tm_sec,
                     CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
            uVar15 = (uint)uVar17;
            param5 = (uint)uVar20;
            fprintf(_stdout,"[%s]: [I][%s] : get descriptor startHandle:0x%x,endHandle:0x%x%s",
                    (char *)&local_2b0,"goc Stack",uVar15,param5,"\n");
            pcVar13 = "[%s]: [I][%s] : get descriptor startHandle:0x%x,endHandle:0x%x";
LAB_00570074:
            snprintf(&local_200,0x200,pcVar13,&local_2b0,"goc Stack",(ulong)uVar15,(ulong)param5);
            printf_file_limit_size(&local_200);
          }
LAB_0056fbe8:
          uVar12 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                             (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),uVar17
                              ,uVar20);
          goto LAB_0056fbfc;
        }
LAB_0056fb94:
        if (*(long **)(param_1 + 0x88) == (long *)0x0) break;
        lVar21 = **(long **)(param_1 + 0x88);
        *(long *)(param_1 + 0x88) = lVar21;
        if (lVar21 == 0) break;
        uVar12 = CsrCmnListElementGetFirst(lVar21 + 0x28);
        *(undefined8 *)(param_1 + 0x90) = uVar12;
        lVar21 = *(long *)(param_1 + 0x88);
      }
      goto LAB_0057032c;
    }
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM err:%d%s",
            (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 8),"\n");
    uVar16 = (ulong)*(ushort *)(lVar21 + 8);
    pcVar13 = "[%s]: [I][%s] : BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM err:%d";
    goto LAB_0056f47c;
  case 0x8019:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_READ_CFM%s",(char *)&local_2b0,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_READ_CFM",(char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    lVar21 = *(long *)(param_1 + 0x28);
    if (*(short *)(lVar21 + 8) == 0) {
      lVar11 = *(long *)(param_1 + 0x90);
      uVar12 = *(undefined8 *)(lVar21 + 0x18);
      *(undefined2 *)(lVar11 + 0x26) = *(undefined2 *)(lVar21 + 0x10);
      *(undefined8 *)(lVar11 + 0x28) = uVar12;
    }
    break;
  case 0x8020:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_READ_SERVER_CONFIGURATION_CFM len:%d%s",
              (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x12),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_READ_SERVER_CONFIGURATION_CFM len:%d",
               (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 0x12));
      printf_file_limit_size(&local_200);
    }
    print_hex("value:",*(undefined8 *)(lVar21 + 0x18),*(undefined2 *)(lVar21 + 0x12));
    ap_send_le_read_descriptor
              (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 0xc),0,
               *(undefined2 *)(lVar21 + 0x10),0,*(undefined2 *)(lVar21 + 0x12),
               *(undefined8 *)(lVar21 + 0x18));
    break;
  case 0x8024:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_WRITE_CFM%s",(char *)&local_2b0,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_WRITE_CFM",(char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar21 + 8) == 0) {
      if (*(char *)(param_1 + 0xae) == '\0') {
        if (*(char *)(param_1 + 0xab) == '\0') {
          *(undefined1 *)(param_1 + 0xab) = 1;
          return;
        }
        *(undefined1 *)(param_1 + 0xab) = 0;
        return;
      }
      if (*(char *)(param_1 + 0xad) == '\0') {
        *(undefined1 *)(param_1 + 0xae) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 0xad) = 0;
      ap_send_le_write_characteristic
                (*(undefined4 *)(lVar21 + 4),*(undefined4 *)(lVar21 + 0xc),0,
                 *(undefined2 *)(lVar21 + 0x10));
      if (*(char *)(param_1 + 0xac) == '\0') {
        *(undefined1 *)(param_1 + 0xae) = 0;
        *(undefined1 *)(param_1 + 0xac) = 1;
        return;
      }
      *(undefined1 *)(param_1 + 0xac) = 0;
      *(undefined1 *)(param_1 + 0xae) = 0;
      return;
    }
    if (*(short *)(lVar21 + 8) == 0x81) {
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar5 = get_log_level();
      if (iVar5 < 2) {
        return;
      }
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_WRITE res err:0x%x%s",(char *)&local_2b0,"goc Stack",
              (uint)*(ushort *)(lVar21 + 8),"\n");
      uVar16 = (ulong)*(ushort *)(lVar21 + 8);
      pcVar13 = "[%s]: [I][%s] : BT_GATT_WRITE res err:0x%x";
    }
    else {
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar5 = get_log_level();
      if (iVar5 < 2) {
        return;
      }
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_WRITE err:0x%x%s",(char *)&local_2b0,"goc Stack",
              (uint)*(ushort *)(lVar21 + 8),"\n");
      uVar16 = (ulong)*(ushort *)(lVar21 + 8);
      pcVar13 = "[%s]: [I][%s] : BT_GATT_WRITE err:0x%x";
    }
    goto LAB_0056f47c;
  case 0x8025:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_NOTIFICATION_IND%s",(char *)&local_2b0,"goc Stack",
              "\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_NOTIFICATION_IND",(char *)&local_2b0,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    ap_send_le_notify_data
              (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),lVar21 + 0x10,
               *(undefined2 *)(lVar21 + 0x18),*(undefined8 *)(lVar21 + 0x20),
               *(undefined2 *)(lVar21 + 0x1a),1);
    CsrPmemFree(*(undefined8 *)(lVar21 + 0x20));
    *(undefined8 *)(lVar21 + 0x20) = 0;
    break;
  case 0x8026:
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_BREDR_CONNECT_CFM%s",(char *)&local_2b0,"goc Stack",
            "\n");
    pcVar13 = "[%s]: [I][%s] : BT_GATT_BREDR_CONNECT_CFM";
    goto LAB_0056e6e8;
  case 0x802a:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : generic server:  param connection cfm,result:0x%X%s",
            (char *)&local_2b0,"goc Stack",(uint)*(ushort *)(lVar21 + 8),"\n");
    uVar16 = (ulong)*(ushort *)(lVar21 + 8);
    pcVar13 = "[%s]: [I][%s] : generic server:  param connection cfm,result:0x%X";
LAB_0056f47c:
    snprintf(&local_200,0x200,pcVar13,&local_2b0,"goc Stack",uVar16);
    printf_file_limit_size(&local_200);
    break;
  case 0x8030:
    lVar21 = *(long *)(param_1 + 0x28);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_SUBSCRIPTION_CFM%s",(char *)&local_2b0,"goc Stack",
              "\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_SUBSCRIPTION_CFM",(char *)&local_2b0,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    iVar5 = get_gatt_by_gattId(*(undefined4 *)(lVar21 + 4));
    ap_send_le_register_notification
              (*(undefined4 *)(lVar21 + 4),*(undefined4 *)((&gattDataInst)[iVar5] + 0x48),
               *(undefined1 *)(lVar21 + 0x16),0,*(undefined2 *)(lVar21 + 0x14));
    break;
  case 0x8031:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n%s",
              (char *)&local_2b0,"goc Stack","");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : \n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n",
               (char *)&local_2b0,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_328,&local_2f0);
      snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f0.tm_year + 0x76c,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,
               local_2f0.tm_min,local_2f0.tm_sec,
               CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_SET_EVENT_MASK_CFM gen%s",(char *)&local_2b0,
              "goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_SET_EVENT_MASK_CFM gen",(char *)&local_2b0,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : \n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n%s",
            (char *)&local_2b0,"goc Stack","");
    pcVar13 = "[%s]: [I][%s] : \n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n";
    goto LAB_0056e6e8;
  case 0x8032:
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_328,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_328,&local_2f0);
    snprintf((char *)&local_2b0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f0.tm_year + 0x76c
             ,local_2f0.tm_mon + 1,local_2f0.tm_mday,local_2f0.tm_hour,local_2f0.tm_min,
             local_2f0.tm_sec,CONCAT44(local_328.tm_mday,local_328.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_PHYSICAL_LINK_STATUS_IND%s",(char *)&local_2b0,
            "goc Stack","\n");
    pcVar13 = "[%s]: [I][%s] : BT_GATT_PHYSICAL_LINK_STATUS_IND";
LAB_0056e6e8:
    snprintf(&local_200,0x200,pcVar13,&local_2b0,"goc Stack");
    printf_file_limit_size(&local_200);
  }
  return;
code_r0x0056e030:
  lVar21 = *plVar6;
  *(long *)(param_1 + 0x90) = lVar21;
  if (lVar21 == 0) goto LAB_0056fb94;
  goto LAB_0056e03c;
}

