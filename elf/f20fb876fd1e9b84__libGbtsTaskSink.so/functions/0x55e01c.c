// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtAncsAppHandleAncsPrim
// address: 0x55e01c
// body: available
// range: 0x55e01c-0x562a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtAncsAppHandleAncsPrim(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined2 *puVar12;
  void *pvVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  uint uVar17;
  ushort *puVar18;
  long *plVar19;
  long lVar20;
  short sVar21;
  ulong in_stack_fffffffffffffcc8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined1 local_2b0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290;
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
  
  puVar18 = *(ushort **)(param_1 + 0x28);
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    in_stack_fffffffffffffcc8 = tStack_288.tv_usec / 1000;
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,in_stack_fffffffffffffcc8);
    fprintf(_stdout,"[%s]: [I][%s] : CsrBtAncsAppHandleAncsPrim:%x%s",(char *)&local_240,"goc Stack"
            ,(uint)*puVar18,"\n");
    snprintf(&local_200,0x200,"[%s]: [I][%s] : CsrBtAncsAppHandleAncsPrim:%x",(char *)&local_240,
             "goc Stack",(uint)*puVar18);
    printf_file_limit_size(&local_200);
  }
  switch(*puVar18) {
  case 0x8000:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%x%s",
              (char *)&local_240,"goc Stack",*(uint *)(lVar20 + 4),(uint)*(ushort *)(lVar20 + 8),
              "\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%x",
               (char *)&local_240,"goc Stack",*(uint *)(lVar20 + 4),(uint)*(ushort *)(lVar20 + 8));
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar20 + 8) == 0) {
      *(undefined1 *)(param_1 + 8) = 2;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar20 + 4);
      cancel_ancs_addprimary();
      ancs_profile_reg_handle(0,0);
    }
    else {
      cVar7 = ap_is_log_enable();
      if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
        *(undefined1 *)(param_1 + 8) = 0;
      }
      else {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : gatt reg fail :%x%s",(char *)&local_240,"goc Stack",
                (uint)*(ushort *)(lVar20 + 8),"\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : gatt reg fail :%x",(char *)&local_240,"goc Stack"
                 ,(uint)*(ushort *)(lVar20 + 8));
        printf_file_limit_size(&local_200);
        *(undefined1 *)(param_1 + 8) = 0;
      }
    }
    break;
  case 0x8001:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_UNREGISTER_CFM%s",(char *)&local_240,"goc Stack","\n"
             );
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_UNREGISTER_CFM",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    ancs_gattAppClearHandles(param_1);
    break;
  case 0x8002:
    lVar20 = *(long *)(param_1 + 0x28);
    if (*(short *)(lVar20 + 8) != 0) {
      return;
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n++++++++++++++++++++++++++++++++++++++++++++++\n%s",
              (char *)&local_240,"goc Stack","");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : \n++++++++++++++++++++++++++++++++++++++++++++++\n"
               ,(char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : ANCS BT_GATT_DB_ALLOC_CFM CsrBtGenericSrvDbCreate starthandle:%x,endhandle:%x%s"
              ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0xc),
              (uint)*(ushort *)(lVar20 + 0xe),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BT_GATT_DB_ALLOC_CFM CsrBtGenericSrvDbCreate starthandle:%x,endhandle:%x"
               ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0xc),
               (uint)*(ushort *)(lVar20 + 0xe));
      printf_file_limit_size(&local_200);
    }
    lVar9 = ancs_DbCreate(*(undefined4 *)(lVar20 + 4),*(undefined2 *)(lVar20 + 0xc));
    if (lVar9 == 0) {
      cVar7 = ap_is_log_enable(0,0);
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : ANCS db create err%s",(char *)&local_240,"goc Stack","\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS db create err",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(&local_200);
      }
    }
    else {
      uVar10 = CsrBtGattDbAddReq_struct(*(undefined4 *)(lVar20 + 4));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      uVar4 = *(undefined2 *)(lVar20 + 0xc);
      *(undefined2 *)(param_1 + 0xc4) = *(undefined2 *)(lVar20 + 0xe);
      *(undefined2 *)(param_1 + 0xc2) = uVar4;
    }
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : \n-----------------------------------------------\n%s",
            (char *)&local_240,"goc Stack","");
    pcVar15 = "[%s]: [I][%s] : \n-----------------------------------------------\n";
    goto LAB_0055e828;
  default:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BtAncsAppHandleRsccPrim unkown:0x%x result code:%04X%s",
              (char *)&local_240,"goc Stack",(uint)*puVar18,(uint)*(ushort *)(lVar20 + 8),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BtAncsAppHandleRsccPrim unkown:0x%x result code:%04X",
               (char *)&local_240,"goc Stack",(uint)*puVar18,(uint)*(ushort *)(lVar20 + 8));
      printf_file_limit_size(&local_200);
    }
    CsrBtGattFreeUpstreamMessageContents(0x131,*(undefined8 *)(param_1 + 0x28));
    break;
  case 0x8004:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n%s",
              (char *)&local_240,"goc Stack","");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : \nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n"
               ,(char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_DB_ADD_CFM%s",(char *)&local_240,"goc Stack",
              "\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_DB_ADD_CFM",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n%s",
              (char *)&local_240,"goc Stack","");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : \n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    set_host_advertising_parameters();
    bVar3 = local_290._1_1_;
    uStack_294 = 0;
    local_290 = (uint)local_290._1_1_ << 8;
    uVar10 = CsrBtGattPeripheralReq_struct
                       (*(undefined4 *)(param_1 + 0x20),local_298,(ulong)bVar3 << 8,2,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ancs server: set to peripheral role%s",(char *)&local_240,
            "goc Stack","\n");
    pcVar15 = "[%s]: [I][%s] : ancs server: set to peripheral role";
    goto LAB_0055e828;
  case 0x8006:
    lVar20 = *(long *)(param_1 + 0x28);
    uVar17 = *(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xd4);
    if (uVar17 == 0) {
      cVar7 = ap_is_log_enable();
      if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) {
        uVar17 = 1;
      }
      else {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : le zero data%s",(char *)&local_240,"goc Stack","\n");
        snprintf(&local_200,0x200,"[%s]: [E][%s] : le zero data",(char *)&local_240,"goc Stack");
        printf_file_limit_size(&local_200);
        uVar17 = 1;
      }
    }
    uVar10 = 0;
    if ((int)(uint)*(ushort *)(lVar20 + 0x10) < (int)uVar17) {
      uVar17 = (uint)*(ushort *)(lVar20 + 0x10);
    }
    if (uVar17 != 0) {
      uVar10 = CsrPmemAlloc((long)(int)uVar17);
    }
    __kfifo_out(param_1 + 0xd0,uVar10,uVar17);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS Read from: %04X:%02X:%06X  Handle:0x%X maxLen:%d%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x22),
              (uint)*(byte *)(lVar20 + 0x20),*(uint *)(lVar20 + 0x1c),
              (uint)*(ushort *)(lVar20 + 0xc),(uint)*(ushort *)(lVar20 + 0x10),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS Read from: %04X:%02X:%06X  Handle:0x%X maxLen:%d",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x22),
               (uint)*(byte *)(lVar20 + 0x20),*(uint *)(lVar20 + 0x1c),
               (uint)*(ushort *)(lVar20 + 0xc),(uint)*(ushort *)(lVar20 + 0x10));
      printf_file_limit_size(&local_200);
    }
    uVar10 = CsrBtGattDbAccessRes_struct
                       (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),
                        *(undefined2 *)(lVar20 + 0xc),0,uVar17,uVar10);
    goto LAB_0055f618;
  case 0x8007:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s ANCS BT_GATT_DB_ACCESS_WRITE_IND%s",(char *)&local_240,
              "goc Stack","CsrBtAncsAppHandleAncsPrim","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : %s ANCS BT_GATT_DB_ACCESS_WRITE_IND",
               (char *)&local_240,"goc Stack","CsrBtAncsAppHandleAncsPrim");
      printf_file_limit_size(&local_200);
    }
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS generic server write: handle=0x%X len:%d%s",
              (char *)&local_240,"goc Stack",(uint)**(ushort **)(lVar20 + 0x28),
              (uint)(*(ushort **)(lVar20 + 0x28))[2],"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS generic server write: handle=0x%X len:%d",
               (char *)&local_240,"goc Stack",(uint)**(ushort **)(lVar20 + 0x28),
               (uint)(*(ushort **)(lVar20 + 0x28))[2]);
      printf_file_limit_size(&local_200);
    }
    uVar10 = CsrBtGattDbAccessRes_struct
                       (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar20 + 8),
                        **(undefined2 **)(lVar20 + 0x28),0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    CsrPmemFree(*(undefined8 *)(lVar20 + 0x28));
    *(undefined8 *)(lVar20 + 0x28) = 0;
    break;
  case 0x8009:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_CENTRAL_CFM%s",(char *)&local_240,"goc Stack",
              "\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_CENTRAL_CFM",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(*(long *)(param_1 + 0x28) + 8) == 0) {
      return;
    }
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ANCS gatt central fail%s",(char *)&local_240,"goc Stack","\n");
    pcVar15 = "[%s]: [I][%s] : ANCS gatt central fail";
    goto LAB_0055e828;
  case 0x800a:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : ancs GATT_PERIPHERAL_CFM start exchange mtu gattid:%d,btConnId:0x%x%s"
              ,(char *)&local_240,"goc Stack",*(int *)(lVar20 + 4),*(uint *)(lVar20 + 0xc),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ancs GATT_PERIPHERAL_CFM start exchange mtu gattid:%d,btConnId:0x%x"
               ,(char *)&local_240,"goc Stack",*(int *)(lVar20 + 4),*(uint *)(lVar20 + 0xc));
      printf_file_limit_size(&local_200);
    }
    break;
  case 0x800b:
    lVar20 = *(long *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar20 + 0xc);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_CONNECT_IND%s",(char *)&local_240,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_CONNECT_IND",(char *)&local_240,"goc Stack"
              );
      printf_file_limit_size(&local_200);
    }
    if (*(int *)(lVar20 + 8) == 0x2e0000) {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Successfully Connected with: %04X:%02X:%06X%s",
                (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x1e),
                (uint)*(byte *)(lVar20 + 0x1c),*(uint *)(lVar20 + 0x18),"\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : Successfully Connected with: %04X:%02X:%06X",
                 (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x1e),
                 (uint)*(byte *)(lVar20 + 0x1c),*(uint *)(lVar20 + 0x18));
        printf_file_limit_size(&local_200);
      }
      uVar4 = *(undefined2 *)(lVar20 + 0x1e);
      uVar1 = *(undefined4 *)(lVar20 + 0x18);
      *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(lVar20 + 0x1c);
      *(undefined2 *)(param_1 + 0x46) = uVar4;
      *(undefined4 *)(param_1 + 0x40) = uVar1;
      *(undefined1 *)(param_1 + 8) = 4;
      if (*(char *)(param_1 + 0xc6) == '\x01') {
        pvVar13 = (void *)CsrPmemAlloc(0x400);
        pvVar13 = memset(pvVar13,0,0x400);
        *(void **)(param_1 + 200) = pvVar13;
        __kfifo_init(param_1 + 0xd0,pvVar13,0x400,1);
        ancs_gattGetGattDb(*(undefined4 *)(lVar20 + 0xc));
      }
      get_gatt_by_connId(*(undefined4 *)(lVar20 + 0xc));
      for (plVar19 = (long *)CsrCmnListElementGetFirst(ancs_gattDataInst + 0x58);
          plVar19 != (long *)0x0; plVar19 = (long *)*plVar19) {
        print_hex("conenct_uuid: ",(void *)((long)plVar19 + 0x13),
                  *(undefined1 *)((long)plVar19 + 0x12));
        iVar8 = memcmp((void *)((long)plVar19 + 0x13),ancs_server_little,
                       (ulong)*(byte *)((long)plVar19 + 0x12));
        if (iVar8 == 0) {
          DAT_0070c810 = 1;
          uVar10 = CsrBtGattSecurityReq_struct
                             (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar20 + 0xc),1);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
          ap_send_ancs_connected(lVar20 + 0x18,"ancs");
          DAT_00734300 = 1;
          g_ancs_connectid = *(undefined4 *)(lVar20 + 0xc);
          return;
        }
      }
    }
    else {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d%s"
                ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x1e),
                (uint)*(byte *)(lVar20 + 0x1c),*(uint *)(lVar20 + 0x18),
                (uint)*(ushort *)(lVar20 + 8),(uint)*(ushort *)(lVar20 + 10),"\n");
        snprintf(&local_200,0x200,
                 "[%s]: [I][%s] : Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                 ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x1e),
                 (uint)*(byte *)(lVar20 + 0x1c),*(uint *)(lVar20 + 0x18),
                 (uint)*(ushort *)(lVar20 + 8),(uint)*(ushort *)(lVar20 + 10));
        printf_file_limit_size(&local_200);
      }
    }
    break;
  case 0x800c:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_DISCONNECT_IND%s",(char *)&local_240,"goc Stack","\n"
             );
      snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_DISCONNECT_IND",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Disconnected from: %04X:%02X:%06X%s",(char *)&local_240,
              "goc Stack",(uint)*(ushort *)(lVar20 + 0x1a),(uint)*(byte *)(lVar20 + 0x18),
              *(uint *)(lVar20 + 0x14),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : Disconnected from: %04X:%02X:%06X",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x1a),
               (uint)*(byte *)(lVar20 + 0x18),*(uint *)(lVar20 + 0x14));
      printf_file_limit_size(&local_200);
    }
    *(undefined4 *)(param_1 + 0x48) = 0xff;
    if (*(long *)(param_1 + 200) != 0) {
      CsrPmemFree();
      *(undefined8 *)(param_1 + 200) = 0;
    }
    if ((*(int *)(lVar20 + 0xc) == g_ancs_connectid) && (DAT_00734300 != '\0')) {
      DAT_0070c810 = '\x01';
      ap_send_ancs_disconnected(lVar20 + 0x14);
    }
    if (*(char *)(param_1 + 0xc6) == '\0') {
      return;
    }
    uStack_1fc = 0;
    uStack_1f8 = 0;
    uStack_1f6 = 0;
    uVar10 = CsrBtGattPeripheralReq_struct
                       (*(undefined4 *)(lVar20 + 4),
                        CONCAT13(uStack_1fd,CONCAT12(uStack_1fe,CONCAT11(uStack_1ff,local_200))),
                        (uint)bStack_1f7 << 8,2,0,0,0,0,0);
LAB_0055f618:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    break;
  case 0x800f:
    if (*(short *)(*(long *)(param_1 + 0x28) + 8) == 0) {
      ap_send_le_adver_status
                (*(undefined1 *)(*(long *)(param_1 + 0x28) + 4),*(byte *)(param_1 + 8) - 7,0,
                 0xfffffffe,0,0);
    }
    break;
  case 0x8010:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ANCS MTU_CHANGED:  mtu size:%d%s",(char *)&local_240,
            "goc Stack",(uint)*(ushort *)(lVar20 + 0xc),"\n");
    uVar16 = (ulong)*(ushort *)(lVar20 + 0xc);
    pcVar15 = "[%s]: [I][%s] : ANCS MTU_CHANGED:  mtu size:%d";
    goto LAB_0055e5f8;
  case 0x8011:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_SERVICES_IND start:0x%x,end:0x%x gattId:%x btConnId:%x%s"
              ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0xc),
              (uint)*(ushort *)(lVar20 + 0xe),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x48),
              "\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_SERVICES_IND start:0x%x,end:0x%x gattId:%x btConnId:%x"
               ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0xc),
               (uint)*(ushort *)(lVar20 + 0xe),*(uint *)(param_1 + 0x20),*(uint *)(param_1 + 0x48));
      printf_file_limit_size(&local_200);
    }
    print_hex("primUuid: ",lVar20 + 0x11,0x10);
    lVar9 = CsrCmnListSearch(param_1 + 0x58,CsrBtGattAppDbFindPrimServiceByUuid,lVar20 + 0x10);
    if (lVar9 == 0) {
      lVar9 = CsrCmnListElementAddLast(param_1 + 0x58,0x50);
      uVar10 = *(undefined8 *)(lVar20 + 0x18);
      *(undefined8 *)(lVar9 + 0x12) = *(undefined8 *)(lVar20 + 0x10);
      *(undefined8 *)(lVar9 + 0x1a) = uVar10;
      *(undefined1 *)(lVar9 + 0x22) = *(undefined1 *)(lVar20 + 0x20);
      uVar4 = *(undefined2 *)(lVar20 + 0xe);
      sVar21 = *(short *)(param_1 + 0x80);
      *(undefined2 *)(lVar9 + 0x24) = *(undefined2 *)(lVar20 + 0xc);
      *(undefined2 *)(lVar9 + 0x26) = uVar4;
      *(short *)(param_1 + 0x80) = sVar21 + 1;
      *(short *)(lVar9 + 0x10) = sVar21;
    }
    break;
  case 0x8012:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_SERVICES_CFM cfm->resultCode:%d%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_SERVICES_CFM cfm->resultCode:%d",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8));
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar20 + 8) == 0) {
      lVar20 = CsrCmnListElementGetFirst(param_1 + 0x58);
      *(long *)(param_1 + 0x88) = lVar20;
      if (lVar20 != 0) {
        do {
          print_hex("serveruuid: ",lVar20 + 0x13,*(undefined1 *)(lVar20 + 0x12));
          plVar19 = *(long **)(param_1 + 0x88);
          iVar8 = memcmp((void *)((long)plVar19 + 0x13),&ancs_server,
                         (ulong)*(byte *)((long)plVar19 + 0x12));
          if (iVar8 == 0) {
            cVar7 = ap_is_log_enable();
            if (cVar7 != '\0') {
              iVar8 = get_log_level();
              if (1 < iVar8) {
                local_230 = 0;
                uStack_228 = 0;
                local_240 = 0;
                uStack_238 = 0;
                local_220 = 0;
                uStack_218 = 0;
                local_210 = 0;
                uStack_208 = 0;
                memset(&local_200,0,0x200);
                gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_288.tv_sec,&local_278);
                snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_288.tv_usec / 1000);
                fprintf(_stdout,
                        "[%s]: [I][%s] : ANCS gattId:%x  btConnId:%x startHandle:%x  endHandle:%x%s"
                        ,(char *)&local_240,"goc Stack",*(uint *)(param_1 + 0x20),
                        *(uint *)(param_1 + 0x48),
                        (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                        (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26),"\n");
                snprintf(&local_200,0x200,
                         "[%s]: [I][%s] : ANCS gattId:%x  btConnId:%x startHandle:%x  endHandle:%x",
                         (char *)&local_240,"goc Stack",*(uint *)(param_1 + 0x20),
                         *(uint *)(param_1 + 0x48),
                         (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                         (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26));
                printf_file_limit_size(&local_200);
              }
            }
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
            local_2b0 = 0;
            local_2c0 = 0x280302;
            uStack_2b8 = 0;
            uVar10 = CsrBtGattDiscoverCharacReq_struct
                               (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),
                                &local_2c0,*(undefined2 *)(*(long *)(param_1 + 0x88) + 0x24),
                                *(undefined2 *)(*(long *)(param_1 + 0x88) + 0x26));
            goto LAB_0055f618;
          }
          lVar20 = *plVar19;
          *(long *)(param_1 + 0x88) = lVar20;
        } while (lVar20 != 0);
      }
    }
    break;
  case 0x8013:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_IND%s",(char *)&local_240,
              "goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_IND",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    lVar20 = CsrCmnListElementAddLast(*(long *)(param_1 + 0x88) + 0x28,0x58);
    lVar9 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_IND declarationHandle:0x%x valueHandle:0x%x,property:0x%x%s"
              ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar9 + 0xc),
              (uint)*(ushort *)(lVar9 + 0x20),(uint)*(byte *)(lVar9 + 0xe),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_IND declarationHandle:0x%x valueHandle:0x%x,property:0x%x"
               ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar9 + 0xc),
               (uint)*(ushort *)(lVar9 + 0x20),(uint)*(byte *)(lVar9 + 0xe));
      printf_file_limit_size(&local_200);
    }
    print_hex("cUuid: ",lVar9 + 0x10,*(undefined1 *)(lVar9 + 0xf));
    uVar4 = *(undefined2 *)(lVar9 + 0x20);
    *(undefined2 *)(lVar20 + 0x10) = *(undefined2 *)(lVar9 + 0xc);
    *(undefined2 *)(lVar20 + 0x24) = uVar4;
    *(undefined1 *)(lVar20 + 0x12) = *(undefined1 *)(lVar9 + 0xe);
    uVar10 = *(undefined8 *)(lVar9 + 0x17);
    *(undefined8 *)(lVar20 + 0x13) = *(undefined8 *)(lVar9 + 0xf);
    *(undefined8 *)(lVar20 + 0x1b) = uVar10;
    *(undefined1 *)(lVar20 + 0x23) = *(undefined1 *)(lVar9 + 0x1f);
    break;
  case 0x8014:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_CFM cfm->resultCode:%d%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_CFM cfm->resultCode:%d",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8));
      printf_file_limit_size(&local_200);
    }
    if ((*(short *)(lVar20 + 8) == 0) && (*(long *)(param_1 + 0x88) != 0)) {
      do {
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
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x%s",
                  (char *)&local_240,"goc Stack",(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24)
                  ,(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26),"\n");
          snprintf(&local_200,0x200,
                   "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x",
                   (char *)&local_240,"goc Stack",
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26));
          printf_file_limit_size(&local_200);
        }
        print_hex("charac_cfm_currentPrimService: ",*(long *)(param_1 + 0x88) + 0x13,
                  *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x12));
        lVar20 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x88) + 0x28);
        *(long *)(param_1 + 0x90) = lVar20;
        if (lVar20 != 0) {
          do {
            print_hex("charac_cfm_currentCharac: ",lVar20 + 0x14,*(undefined1 *)(lVar20 + 0x13));
            plVar19 = *(long **)(param_1 + 0x90);
            iVar8 = memcmp((void *)((long)plVar19 + 0x14),ancs_data,
                           (ulong)*(byte *)((long)plVar19 + 0x13));
            if (iVar8 == 0) {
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
                memset(&local_200,0,0x200);
                gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_288.tv_sec,&local_278);
                snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_288.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : ANCS declarationHandle:0x%x valueHandle:0x%x%s",
                        (char *)&local_240,"goc Stack",
                        (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x10),
                        (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x24),"\n");
                snprintf(&local_200,0x200,
                         "[%s]: [I][%s] : ANCS declarationHandle:0x%x valueHandle:0x%x",
                         (char *)&local_240,"goc Stack",
                         (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x10),
                         (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x24));
                printf_file_limit_size(&local_200);
              }
              uVar5 = *(ushort *)(*(long *)(param_1 + 0x90) + 0x24);
              uVar10 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                                 (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),
                                  uVar5,uVar5 + 1);
              CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
              break;
            }
            lVar20 = *plVar19;
            *(long *)(param_1 + 0x90) = lVar20;
          } while (lVar20 != 0);
        }
        lVar20 = **(long **)(param_1 + 0x88);
        *(long *)(param_1 + 0x88) = lVar20;
      } while (lVar20 != 0);
    }
    break;
  case 0x8015:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_IND ind->btConnId:%x,ind->gattId:%x,ind->startHandle:%d ind->endHandle:%d%s"
              ,(char *)&local_240,"goc Stack",*(uint *)(lVar20 + 8),*(uint *)(lVar20 + 4),
              (uint)*(ushort *)(lVar20 + 0xc),(uint)*(ushort *)(lVar20 + 0xe),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_IND ind->btConnId:%x,ind->gattId:%x,ind->startHandle:%d ind->endHandle:%d"
               ,(char *)&local_240,"goc Stack",*(uint *)(lVar20 + 8),*(uint *)(lVar20 + 4),
               (uint)*(ushort *)(lVar20 + 0xc),(uint)*(ushort *)(lVar20 + 0xe));
      printf_file_limit_size(&local_200);
    }
    print_hex("descriptor value: ",*(undefined8 *)(lVar20 + 0x10),*(undefined1 *)(lVar20 + 0x18));
    if (**(char **)(lVar20 + 0x10) == '\0') {
      local_200 = '\0';
      uStack_1ff = 0;
      uStack_1fe = 0;
      uStack_1fd = 0;
      uStack_1fc = 0;
      uStack_1f8 = 0;
      bStack_1f7 = 0;
      uStack_1f6 = 0;
      uVar10 = CsrBtGattWriteClientConfigurationReq_struct
                         (*(undefined4 *)(lVar20 + 4),*(undefined4 *)(lVar20 + 8),0,0,
                          *(undefined2 *)(lVar20 + 0xe),*(undefined2 *)(lVar20 + 0xc),1,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      if (*(long *)(lVar20 + 0x10) == 0) {
        return;
      }
    }
    CsrPmemFree();
    break;
  case 0x8016:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM%s",
              (char *)&local_240,"goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    if ((*(short *)(lVar20 + 8) == 0xe) || (*(short *)(lVar20 + 8) == 0)) {
      lVar20 = CsrCmnListElementGetFirst(param_1 + 0x58);
      *(long *)(param_1 + 0x88) = lVar20;
      if (lVar20 == 0) {
        return;
      }
      do {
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
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : ANCS CSR_BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM startHandle:%x endHandle:%x%s"
                  ,(char *)&local_240,"goc Stack",
                  (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                  (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26),"\n");
          snprintf(&local_200,0x200,
                   "[%s]: [I][%s] : ANCS CSR_BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM startHandle:%x endHandle:%x"
                   ,(char *)&local_240,"goc Stack",
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                   (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26));
          printf_file_limit_size(&local_200);
        }
        print_hex("currentPrimService: ",*(long *)(param_1 + 0x88) + 0x13,
                  *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x12));
        lVar20 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x88) + 0x28);
        *(long *)(param_1 + 0x90) = lVar20;
        if (lVar20 != 0) {
          do {
            print_hex("currentCharac: ",lVar20 + 0x14,*(undefined1 *)(lVar20 + 0x13));
            plVar19 = *(long **)(param_1 + 0x90);
            iVar8 = memcmp((void *)((long)plVar19 + 0x14),&ancs_notifi,
                           (ulong)*(byte *)((long)plVar19 + 0x13));
            if ((iVar8 == 0) && (DAT_0070c810 == '\x01')) {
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
                memset(&local_200,0,0x200);
                gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_288.tv_sec,&local_278);
                snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_288.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : ANCS declarationHandle:0x%x valueHandle:0x%x%s",
                        (char *)&local_240,"goc Stack",
                        (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x10),
                        (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x24),"\n");
                snprintf(&local_200,0x200,
                         "[%s]: [I][%s] : ANCS declarationHandle:0x%x valueHandle:0x%x",
                         (char *)&local_240,"goc Stack",
                         (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x10),
                         (uint)*(ushort *)(*(long *)(param_1 + 0x90) + 0x24));
                printf_file_limit_size(&local_200);
              }
              DAT_0070c810 = '\0';
              uVar5 = *(ushort *)(*(long *)(param_1 + 0x90) + 0x24);
              uVar10 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                                 (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x48),
                                  uVar5,uVar5 + 1);
              CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
              break;
            }
            lVar20 = *plVar19;
            *(long *)(param_1 + 0x90) = lVar20;
          } while (lVar20 != 0);
        }
        lVar20 = **(long **)(param_1 + 0x88);
        *(long *)(param_1 + 0x88) = lVar20;
        if (lVar20 == 0) {
          return;
        }
      } while( true );
    }
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM err:%d%s",
            (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
    uVar16 = (ulong)*(ushort *)(lVar20 + 8);
    pcVar15 = "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM err:%d";
    goto LAB_0055e388;
  case 0x8019:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_READ_CFM%s",(char *)&local_240,"goc Stack","\n")
      ;
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_READ_CFM",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(&local_200);
    }
    lVar20 = *(long *)(param_1 + 0x28);
    if (*(short *)(lVar20 + 8) == 0) {
      lVar9 = *(long *)(param_1 + 0x90);
      uVar10 = *(undefined8 *)(lVar20 + 0x18);
      *(undefined2 *)(lVar9 + 0x26) = *(undefined2 *)(lVar20 + 0x10);
      *(undefined8 *)(lVar9 + 0x28) = uVar10;
    }
    break;
  case 0x8020:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_READ_SERVER_CONFIGURATION_CFM len:%d%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x12),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_READ_SERVER_CONFIGURATION_CFM len:%d",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x12));
      printf_file_limit_size(&local_200);
    }
    print_hex("value:",*(undefined8 *)(lVar20 + 0x18),*(undefined2 *)(lVar20 + 0x12));
    break;
  case 0x8024:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_WRITE_CFM cfm->resultCode:%x%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_WRITE_CFM cfm->resultCode:%x",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8));
      printf_file_limit_size(&local_200);
    }
    if (*(short *)(lVar20 + 8) == 0) {
      if (*(char *)(param_1 + 0xae) != '\0') {
        if (*(char *)(param_1 + 0xad) != '\0') {
          *(undefined1 *)(param_1 + 0xad) = 0;
          if (*(char *)(param_1 + 0xac) == '\0') {
            *(undefined1 *)(param_1 + 0xae) = 0;
            *(undefined1 *)(param_1 + 0xac) = 1;
            return;
          }
          *(undefined1 *)(param_1 + 0xac) = 0;
        }
        *(undefined1 *)(param_1 + 0xae) = 0;
        return;
      }
      if (*(char *)(param_1 + 0xab) == '\0') {
        *(undefined1 *)(param_1 + 0xab) = 1;
        return;
      }
      *(undefined1 *)(param_1 + 0xab) = 0;
      return;
    }
    if (*(short *)(lVar20 + 8) == 0x81) {
      cVar7 = ap_is_log_enable();
      if (cVar7 == '\0') {
        return;
      }
      iVar8 = get_log_level();
      if (iVar8 < 2) {
        return;
      }
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_WRITE res err:0x%x%s",(char *)&local_240,
              "goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
      uVar16 = (ulong)*(ushort *)(lVar20 + 8);
      pcVar15 = "[%s]: [I][%s] : ANCS BT_GATT_WRITE res err:0x%x";
    }
    else {
      cVar7 = ap_is_log_enable();
      if (cVar7 == '\0') {
        return;
      }
      iVar8 = get_log_level();
      if (iVar8 < 2) {
        return;
      }
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_WRITE err:0x%x%s",(char *)&local_240,"goc Stack"
              ,(uint)*(ushort *)(lVar20 + 8),"\n");
      uVar16 = (ulong)*(ushort *)(lVar20 + 8);
      pcVar15 = "[%s]: [I][%s] : ANCS BT_GATT_WRITE err:0x%x";
    }
LAB_0055e388:
    snprintf(&local_200,0x200,pcVar15,&local_240,"goc Stack",uVar16);
    printf_file_limit_size(&local_200);
    break;
  case 0x8025:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_NOTIFICATION_IND valueHandle: %d%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x18),"\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_NOTIFICATION_IND valueHandle: %d",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 0x18));
      printf_file_limit_size(&local_200);
    }
    lVar9 = CsrCmnListElementGetFirst(param_1 + 0x58);
    *(long *)(param_1 + 0x88) = lVar9;
    if (lVar9 != 0) {
LAB_0055e8ac:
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
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x%s",
                (char *)&local_240,"goc Stack",(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26),"\n");
        snprintf(&local_200,0x200,
                 "[%s]: [I][%s] : ANCS BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x",
                 (char *)&local_240,"goc Stack",(uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x24),
                 (uint)*(ushort *)(*(long *)(param_1 + 0x88) + 0x26));
        printf_file_limit_size(&local_200);
      }
      plVar19 = *(long **)(param_1 + 0x88);
      iVar8 = memcmp((void *)((long)plVar19 + 0x13),&ancs_server,
                     (ulong)*(byte *)((long)plVar19 + 0x12));
      if (iVar8 != 0) goto code_r0x0055e8a0;
      DAT_00734308 = 0x10;
      DAT_00734309 = ancs_notifi;
      DAT_00734311 = DAT_0070c848;
      lVar9 = CsrCmnListSearch(plVar19 + 5,CsrBtGattAppDbFindCharacByUuid);
      if (lVar9 == 0) {
        sVar21 = 0;
      }
      else {
        sVar21 = *(short *)(lVar9 + 0x24);
      }
      plVar19 = (long *)CsrCmnListElementGetFirst(*(long *)(param_1 + 0x88) + 0x28);
      *(long **)(param_1 + 0x90) = plVar19;
      if (plVar19 == (long *)0x0) {
        return;
      }
      while( true ) {
        bVar3 = *(byte *)((long)plVar19 + 0x13);
        iVar8 = memcmp((void *)((long)plVar19 + 0x14),ancs_control,(ulong)bVar3);
        if ((iVar8 == 0) && (*(short *)(lVar20 + 0x18) == sVar21)) break;
        iVar8 = memcmp((void *)((long)plVar19 + 0x14),ancs_data,(ulong)bVar3);
        if ((iVar8 == 0) && (*(short *)((long)plVar19 + 0x24) == *(short *)(lVar20 + 0x18))) {
          print_hex("value: ",*(undefined8 *)(lVar20 + 0x20),*(undefined2 *)(lVar20 + 0x1a));
          ancs_handle(lVar20 + 0x10,*(undefined8 *)(lVar20 + 0x20),*(undefined2 *)(lVar20 + 0x1a));
          return;
        }
        plVar19 = (long *)*plVar19;
        *(long **)(param_1 + 0x90) = plVar19;
        if (plVar19 == (long *)0x0) {
          return;
        }
      }
      uVar16 = little_endian_read_32(*(undefined8 *)(lVar20 + 0x20),4);
      uVar14 = uVar16 & 0xffffffff;
      DAT_0070c818._1_1_ = (undefined1)uVar14;
      DAT_0070c818._3_1_ = (undefined1)(uVar14 >> 0x10);
      DAT_0070c818._2_1_ = (undefined1)(uVar14 >> 8);
      DAT_007342f3 = (undefined1)(uVar16 >> 0x18);
      DAT_0070c818._4_4_ = CONCAT31(DAT_0070c818._5_3_,DAT_007342f3);
      DAT_0073431c = 0;
      notif_uid = DAT_0070c818._1_1_;
      DAT_007342f1 = DAT_0070c818._2_1_;
      DAT_007342f2 = DAT_0070c818._3_1_;
      puVar11 = (undefined8 *)CsrPmemAlloc(0x11);
      uVar6 = DAT_0070c828;
      uVar10 = DAT_0070c820;
      *puVar11 = CONCAT44(DAT_0070c818._4_4_,
                          CONCAT13(DAT_0070c818._3_1_,
                                   CONCAT12(DAT_0070c818._2_1_,
                                            CONCAT11(DAT_0070c818._1_1_,(undefined1)DAT_0070c818))))
      ;
      puVar11[1] = uVar10;
      *(undefined1 *)(puVar11 + 2) = uVar6;
      print_hex("data :",puVar11,0x11);
      puVar12 = (undefined2 *)CsrPmemAlloc(0x10);
      uVar1 = *(undefined4 *)(param_1 + 0x48);
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      *puVar12 = *(undefined2 *)(*(long *)(param_1 + 0x90) + 0x24);
      puVar12[1] = 0;
      puVar12[2] = 0x11;
      *(undefined8 **)(puVar12 + 4) = puVar11;
      uVar10 = CsrBtGattWriteReq_struct(uVar2,uVar1,0,1,puVar12);
      goto LAB_0055f618;
    }
LAB_0055fce8:
    CsrPmemFree(*(undefined8 *)(lVar20 + 0x20));
    *(undefined8 *)(lVar20 + 0x20) = 0;
    break;
  case 0x8026:
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_BREDR_CONNECT_CFM%s",(char *)&local_240,
            "goc Stack","\n");
    pcVar15 = "[%s]: [I][%s] : ANCS BT_GATT_BREDR_CONNECT_CFM";
    goto LAB_0055e828;
  case 0x802a:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ANCS generic server:  param connection cfm,result:0x%X%s",
            (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
    uVar16 = (ulong)*(ushort *)(lVar20 + 8);
    pcVar15 = "[%s]: [I][%s] : ANCS generic server:  param connection cfm,result:0x%X";
    goto LAB_0055e5f8;
  case 0x802e:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ancs CSR_BT_GATT_PARAM_CONN_UPDATE_CFM resultCode:0x%x%s",
            (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 8),"\n");
    uVar16 = (ulong)*(ushort *)(lVar20 + 8);
    pcVar15 = "[%s]: [I][%s] : ancs CSR_BT_GATT_PARAM_CONN_UPDATE_CFM resultCode:0x%x";
LAB_0055e5f8:
    snprintf(&local_200,0x200,pcVar15,&local_240,"goc Stack",uVar16);
    printf_file_limit_size(&local_200);
    break;
  case 0x8031:
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : \n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n%s",
              (char *)&local_240,"goc Stack","");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : \n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_SET_EVENT_MASK_CFM gen%s",(char *)&local_240,
              "goc Stack","\n");
      snprintf(&local_200,0x200,"[%s]: [I][%s] : ANCS BT_GATT_SET_EVENT_MASK_CFM gen",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : \n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n%s",
            (char *)&local_240,"goc Stack","");
    pcVar15 = "[%s]: [I][%s] : \n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n";
    goto LAB_0055e828;
  case 0x8032:
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 2) {
      return;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(&local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ANCS BT_GATT_PHYSICAL_LINK_STATUS_IND%s",(char *)&local_240,
            "goc Stack","\n");
    pcVar15 = "[%s]: [I][%s] : ANCS BT_GATT_PHYSICAL_LINK_STATUS_IND";
LAB_0055e828:
    snprintf(&local_200,0x200,pcVar15,&local_240,"goc Stack");
    printf_file_limit_size(&local_200);
    break;
  case 0x8037:
    lVar20 = *(long *)(param_1 + 0x28);
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_230 = 0;
      uStack_228 = 0;
      local_240 = 0;
      uStack_238 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      in_stack_fffffffffffffcc8 = tStack_288.tv_usec / 1000;
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,in_stack_fffffffffffffcc8);
      fprintf(_stdout,
              "[%s]: [I][%s] : BT_GATT_SECURITY_CFM ind->resultSupplier:%x ind->resultCode:%x%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 10),
              (uint)*(ushort *)(lVar20 + 8),"\n");
      snprintf(&local_200,0x200,
               "[%s]: [I][%s] : BT_GATT_SECURITY_CFM ind->resultSupplier:%x ind->resultCode:%x",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar20 + 10),
               (uint)*(ushort *)(lVar20 + 8));
      printf_file_limit_size(&local_200);
    }
    if (*(int *)(lVar20 + 8) == 0x2e0000) {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_230 = 0;
        uStack_228 = 0;
        local_240 = 0;
        uStack_238 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        in_stack_fffffffffffffcc8 = tStack_288.tv_usec / 1000;
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,in_stack_fffffffffffffcc8);
        fprintf(_stdout,"[%s]: [I][%s] : ind->gattId:%x, ind->btConnId:%x%s",(char *)&local_240,
                "goc Stack",*(uint *)(lVar20 + 4),*(uint *)(lVar20 + 0xc),"\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : ind->gattId:%x, ind->btConnId:%x",
                 (char *)&local_240,"goc Stack",*(uint *)(lVar20 + 4),*(uint *)(lVar20 + 0xc));
        printf_file_limit_size(&local_200);
      }
      uVar10 = CsrBtGattParamConnUpdateReq_struct
                         (*(undefined4 *)(lVar20 + 4),*(undefined4 *)(lVar20 + 0xc),0xf,0xf,0,500,0,
                          0,1,in_stack_fffffffffffffcc8 & 0xffffffffffffff00);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      local_200 = '\x10';
      uStack_1ff = (undefined1)ancs_server;
      uStack_1fe = (undefined1)((ulong)ancs_server >> 8);
      uStack_1fd = (undefined1)((ulong)ancs_server >> 0x10);
      uStack_1fc = (undefined4)((ulong)ancs_server >> 0x18);
      uStack_1f8 = (undefined1)((ulong)ancs_server >> 0x38);
      bStack_1f7 = (byte)DAT_0070c868;
      uStack_1f6 = (undefined2)((ulong)DAT_0070c868 >> 8);
      uStack_1f4 = (undefined4)((ulong)DAT_0070c868 >> 0x18);
      local_1f0 = (undefined1)((ulong)DAT_0070c868 >> 0x38);
      local_2c0 = CONCAT44(uStack_1fc,
                           CONCAT13(uStack_1fd,CONCAT12(uStack_1fe,CONCAT11(uStack_1ff,0x10))));
      uStack_2b8 = CONCAT44(uStack_1f4,CONCAT22(uStack_1f6,CONCAT11(bStack_1f7,uStack_1f8)));
      local_2b0 = local_1f0;
      uVar10 = CsrBtGattDiscoverServicesReq_struct
                         (*(undefined4 *)(ancs_gattDataInst + 0x20),
                          *(undefined4 *)(ancs_gattDataInst + 0x48),&local_2c0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    }
  }
  return;
code_r0x0055e8a0:
  lVar9 = *plVar19;
  *(long *)(param_1 + 0x88) = lVar9;
  if (lVar9 == 0) goto LAB_0055fce8;
  goto LAB_0055e8ac;
}

