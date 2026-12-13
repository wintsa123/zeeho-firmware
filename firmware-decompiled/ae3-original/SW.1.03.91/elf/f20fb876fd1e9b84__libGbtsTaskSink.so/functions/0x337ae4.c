// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedTaskQueueGet 的调用。
// rea decompile_all
// name: CsrBtGapInit
// address: 0x337ae4
// body: available
// range: 0x337ae4-0x3384b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGapInit(undefined8 *param_1)

{
  FILE *param0;
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined2 *puVar10;
  undefined8 uVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  ulong in_stack_fffffffffffffc78;
  timeval tStack_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  char local_280 [640];
  
  pvVar9 = (void *)CsrPmemAlloc(0x150);
  pvVar9 = memset(pvVar9,0,0x150);
  *param_1 = pvVar9;
  gapAppInstData = pvVar9;
  memset(pvVar9,0,0x150);
  puVar10 = (undefined2 *)CsrPmemAlloc(4);
  *puVar10 = 0x27;
  uVar2 = CsrSchedTaskQueueGet();
  puVar10[1] = uVar2;
  CsrBtCmMsgTransport(puVar10);
  CsrSchedTaskQueueGet();
  CsrBtCmReadLocalBdAddrReq_struct();
  CsrBtCmMsgTransport();
  local_280[0] = '\0';
  local_280[1] = '\0';
  local_280[2] = '\0';
  local_280[3] = '\0';
  local_280[4] = '\0';
  local_280[5] = '\0';
  local_280[6] = '\0';
  local_280[7] = '\0';
  local_280[8] = '\0';
  local_280[9] = '\0';
  local_280[10] = '\0';
  local_280[0xb] = '\0';
  local_280[0xc] = '\0';
  local_280[0xd] = '\0';
  local_280[0xe] = '\0';
  local_280[0xf] = '\0';
  local_280[0x10] = '\0';
  local_280[0x11] = '\0';
  local_280[0x12] = '\0';
  local_280[0x13] = '\0';
  local_280[0x14] = '\0';
  local_280[0x15] = '\0';
  local_280[0x16] = '\0';
  local_280[0x17] = '\0';
  local_280[0x18] = '\0';
  local_280[0x19] = '\0';
  local_280[0x1a] = '\0';
  local_280[0x1b] = '\0';
  local_280[0x1c] = '\0';
  local_280[0x1d] = '\0';
  local_280[0x1e] = '\0';
  local_280[0x1f] = '\0';
  local_280[0x20] = '\0';
  local_280[0x21] = '\0';
  local_280[0x22] = '\0';
  local_280[0x23] = '\0';
  local_280[0x24] = '\0';
  local_280[0x25] = '\0';
  local_280[0x26] = '\0';
  local_280[0x27] = '\0';
  local_280[0x28] = '\0';
  local_280[0x29] = '\0';
  local_280[0x2a] = '\0';
  local_280[0x2b] = '\0';
  local_280[0x2c] = '\0';
  local_280[0x2d] = '\0';
  local_280[0x2e] = '\0';
  local_280[0x2f] = '\0';
  local_280[0x30] = '\0';
  local_280[0x31] = '\0';
  local_280[0x32] = '\0';
  local_280[0x33] = '\0';
  local_280[0x34] = '\0';
  local_280[0x35] = '\0';
  local_280[0x36] = '\0';
  local_280[0x37] = '\0';
  local_280[0x38] = '\0';
  local_280[0x39] = '\0';
  local_280[0x3a] = '\0';
  local_280[0x3b] = '\0';
  local_280[0x3c] = '\0';
  local_280[0x3d] = '\0';
  local_280[0x3e] = '\0';
  local_280[0x3f] = '\0';
  local_280[0x40] = '\0';
  local_280[0x41] = '\0';
  local_280[0x42] = '\0';
  local_280[0x43] = '\0';
  local_280[0x44] = '\0';
  local_280[0x45] = '\0';
  local_280[0x46] = '\0';
  local_280[0x47] = '\0';
  local_280[0x48] = '\0';
  local_280[0x49] = '\0';
  local_280[0x4a] = '\0';
  local_280[0x4b] = '\0';
  local_280[0x4c] = '\0';
  local_280[0x4d] = '\0';
  local_280[0x4e] = '\0';
  local_280[0x4f] = '\0';
  local_280[0x50] = '\0';
  local_280[0x51] = '\0';
  local_280[0x52] = '\0';
  local_280[0x53] = '\0';
  local_280[0x54] = '\0';
  local_280[0x55] = '\0';
  local_280[0x56] = '\0';
  local_280[0x57] = '\0';
  local_280[0x58] = '\0';
  local_280[0x59] = '\0';
  local_280[0x5a] = '\0';
  local_280[0x5b] = '\0';
  local_280[0x5c] = '\0';
  local_280[0x5d] = '\0';
  local_280[0x5e] = '\0';
  local_280[0x5f] = '\0';
  local_280[0x60] = '\0';
  local_280[0x61] = '\0';
  local_280[0x62] = '\0';
  local_280[99] = '\0';
  local_280[100] = '\0';
  local_280[0x65] = '\0';
  local_280[0x66] = '\0';
  local_280[0x67] = '\0';
  local_280[0x68] = '\0';
  local_280[0x69] = '\0';
  local_280[0x6a] = '\0';
  local_280[0x6b] = '\0';
  local_280[0x6c] = '\0';
  local_280[0x6d] = '\0';
  local_280[0x6e] = '\0';
  local_280[0x6f] = '\0';
  local_280[0x70] = '\0';
  local_280[0x71] = '\0';
  local_280[0x72] = '\0';
  local_280[0x73] = '\0';
  local_280[0x74] = '\0';
  local_280[0x75] = '\0';
  local_280[0x76] = '\0';
  local_280[0x77] = '\0';
  local_280[0x78] = '\0';
  local_280[0x79] = '\0';
  local_280[0x7a] = '\0';
  local_280[0x7b] = '\0';
  local_280[0x7c] = '\0';
  local_280[0x7d] = '\0';
  local_280[0x7e] = '\0';
  local_280[0x7f] = '\0';
  cVar1 = read_local_name(local_280,0x80);
  if (cVar1 == '\0') {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar13 = local_280 + 0x80;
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
      memset(pcVar13,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      in_stack_fffffffffffffc78 = tStack_308.tv_usec / 1000;
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
               local_2f8.tm_min,local_2f8.tm_sec,in_stack_fffffffffffffc78);
      param0 = _stdout;
      pcVar14 = (char *)ap_get_default_local_name();
      iVar7 = fprintf(param0,"[%s]: [I][%s] : set local default name:%s%s",(char *)&local_2c0,
                      "goc Gap  ",pcVar14,"\n");
      pcVar14 = (char *)ap_get_default_local_name(iVar7);
      snprintf(pcVar13,0x200,"[%s]: [I][%s] : set local default name:%s",(char *)&local_2c0,
               "goc Gap  ",pcVar14);
      printf_file_limit_size(pcVar13);
    }
    puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar10 = 0;
    uVar2 = CsrSchedTaskQueueGet();
    puVar10[1] = uVar2;
    ap_get_default_local_name();
    uVar11 = CsrStrDup();
    *(undefined8 *)(puVar10 + 4) = uVar11;
    CsrBtCmMsgTransport(puVar10);
  }
  else {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar13 = local_280 + 0x80;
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
      memset(pcVar13,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      in_stack_fffffffffffffc78 = tStack_308.tv_usec / 1000;
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
               local_2f8.tm_min,local_2f8.tm_sec,in_stack_fffffffffffffc78);
      fprintf(_stdout,"[%s]: [I][%s] : set local conf name:%s%s",(char *)&local_2c0,"goc Gap  ",
              local_280,"\n");
      snprintf(pcVar13,0x200,"[%s]: [I][%s] : set local conf name:%s",(char *)&local_2c0,"goc Gap  "
               ,local_280);
      printf_file_limit_size(pcVar13);
    }
    puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar10 = 0;
    uVar2 = CsrSchedTaskQueueGet();
    puVar10[1] = uVar2;
    uVar11 = CsrStrDup(local_280);
    *(undefined8 *)(puVar10 + 4) = uVar11;
    CsrBtCmMsgTransport(puVar10);
  }
  CsrSchedTaskQueueGet();
  CsrBtCmReadLocalNameReq_struct();
  CsrBtCmMsgTransport();
  *(undefined4 *)((long)pvVar9 + 0x58) = 4;
  *(undefined8 *)((long)pvVar9 + 0xf0) = defGlobalBdAddr;
  cVar1 = read_passkey(defGlobalPin,0x10);
  if (cVar1 == '\0') {
    pcVar13 = (char *)ap_get_default_pin_code();
    strcpy(defGlobalPin,pcVar13);
  }
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    pcVar13 = local_280 + 0x80;
    local_280[0x10] = '\0';
    local_280[0x11] = '\0';
    local_280[0x12] = '\0';
    local_280[0x13] = '\0';
    local_280[0x14] = '\0';
    local_280[0x15] = '\0';
    local_280[0x16] = '\0';
    local_280[0x17] = '\0';
    local_280[0x18] = '\0';
    local_280[0x19] = '\0';
    local_280[0x1a] = '\0';
    local_280[0x1b] = '\0';
    local_280[0x1c] = '\0';
    local_280[0x1d] = '\0';
    local_280[0x1e] = '\0';
    local_280[0x1f] = '\0';
    local_280[0] = '\0';
    local_280[1] = '\0';
    local_280[2] = '\0';
    local_280[3] = '\0';
    local_280[4] = '\0';
    local_280[5] = '\0';
    local_280[6] = '\0';
    local_280[7] = '\0';
    local_280[8] = '\0';
    local_280[9] = '\0';
    local_280[10] = '\0';
    local_280[0xb] = '\0';
    local_280[0xc] = '\0';
    local_280[0xd] = '\0';
    local_280[0xe] = '\0';
    local_280[0xf] = '\0';
    local_280[0x20] = '\0';
    local_280[0x21] = '\0';
    local_280[0x22] = '\0';
    local_280[0x23] = '\0';
    local_280[0x24] = '\0';
    local_280[0x25] = '\0';
    local_280[0x26] = '\0';
    local_280[0x27] = '\0';
    local_280[0x28] = '\0';
    local_280[0x29] = '\0';
    local_280[0x2a] = '\0';
    local_280[0x2b] = '\0';
    local_280[0x2c] = '\0';
    local_280[0x2d] = '\0';
    local_280[0x2e] = '\0';
    local_280[0x2f] = '\0';
    local_280[0x30] = '\0';
    local_280[0x31] = '\0';
    local_280[0x32] = '\0';
    local_280[0x33] = '\0';
    local_280[0x34] = '\0';
    local_280[0x35] = '\0';
    local_280[0x36] = '\0';
    local_280[0x37] = '\0';
    local_280[0x38] = '\0';
    local_280[0x39] = '\0';
    local_280[0x3a] = '\0';
    local_280[0x3b] = '\0';
    local_280[0x3c] = '\0';
    local_280[0x3d] = '\0';
    local_280[0x3e] = '\0';
    local_280[0x3f] = '\0';
    memset(pcVar13,0,0x200);
    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2f8,&local_2c0);
    in_stack_fffffffffffffc78 = CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000;
    snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
             local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
             local_2c0.tm_sec,in_stack_fffffffffffffc78);
    fprintf(_stdout,"[%s]: [I][%s] : passkey:%s%s",local_280,"goc Gap  ",defGlobalPin,"\n");
    snprintf(pcVar13,0x200,"[%s]: [I][%s] : passkey:%s",local_280,"goc Gap  ",defGlobalPin);
    printf_file_limit_size(pcVar13);
  }
  sVar12 = strlen(defGlobalPin);
  defGlobalPinLen = (undefined1)sVar12;
  puVar10 = (undefined2 *)CsrPmemAlloc(4);
  *puVar10 = 8;
  uVar2 = CsrSchedTaskQueueGet();
  puVar10[1] = uVar2;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar10);
  *(undefined1 *)((long)pvVar9 + 0x48) = 0;
  *(undefined1 *)((long)pvVar9 + 0x49) = 5;
  *(undefined2 *)((long)pvVar9 + 0x120) = 0xffff;
  *(undefined1 *)((long)pvVar9 + 0x122) = 0;
  *(undefined1 *)((long)pvVar9 + 0x136) = 0;
  *(undefined8 *)((long)pvVar9 + 0x138) = 0;
  *(undefined8 *)((long)pvVar9 + 0x140) = 0;
  uVar11 = CsrSchedTaskQueueGet();
  CsrBtCmWriteCodReq_struct(uVar11,2,0,0x400,8);
  CsrBtCmMsgTransport();
  uVar3 = default_setting_get_ProductId();
  uVar4 = default_setting_get_VendorId();
  uVar5 = default_setting_get_VendorSource();
  if ((uVar4 == 0) || (uVar3 == 0)) {
    uVar6 = ap_get_module();
    switch(uVar6) {
    case 0x8201:
    case 0x8202:
    case 0x8203:
    case 0x8204:
    case 0x8205:
    case 0x8206:
    case 0x8207:
    case 0x8208:
    case 0x820a:
    case 0x820b:
    case 0x820c:
    case 0x820d:
      uVar6 = CsrSchedTaskQueueGet();
      uVar8 = ap_get_module();
      CsrBtSdRegisterDiServiceRecordV13
                (uVar6,0x5d,uVar8,0x100,1,uVar5,0,0,0,in_stack_fffffffffffffc78 & 0xffffffffffff0000
                 ,0,0);
    }
  }
  else {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar13 = local_280 + 0x80;
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar13,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      in_stack_fffffffffffffc78 = CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000;
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,in_stack_fffffffffffffc78);
      fprintf(_stdout,"[%s]: [I][%s] : \n%s",local_280,"goc Gap  ","");
      snprintf(pcVar13,0x200,"[%s]: [I][%s] : \n",local_280,"goc Gap  ");
      printf_file_limit_size(pcVar13);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar13 = local_280 + 0x80;
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar13,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      in_stack_fffffffffffffc78 = CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000;
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,in_stack_fffffffffffffc78);
      fprintf(_stdout,"[%s]: [I][%s] : ------<vsrc:0x%x,vid:0x%04x,pid:0x%04x>------------%s",
              local_280,"goc Gap  ",(uint)uVar5,(uint)uVar4,(uint)uVar3,"\n");
      snprintf(pcVar13,0x200,"[%s]: [I][%s] : ------<vsrc:0x%x,vid:0x%04x,pid:0x%04x>------------",
               local_280,"goc Gap  ",(uint)uVar5,(uint)uVar4,(uint)uVar3);
      printf_file_limit_size(pcVar13);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar13 = local_280 + 0x80;
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar13,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      in_stack_fffffffffffffc78 = CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000;
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,in_stack_fffffffffffffc78);
      fprintf(_stdout,"[%s]: [I][%s] : \n%s",local_280,"goc Gap  ","");
      snprintf(pcVar13,0x200,"[%s]: [I][%s] : \n",local_280,"goc Gap  ");
      printf_file_limit_size(pcVar13);
    }
    uVar11 = CsrSchedTaskQueueGet();
    CsrBtSdRegisterDiServiceRecordV13
              (uVar11,(uint)uVar4,(uint)uVar3,0x100,1,uVar5,0,0,0,
               in_stack_fffffffffffffc78 & 0xffffffffffff0000,0,0);
  }
  on_rx_data();
  Start_WatchDog_Thread();
  return;
}

