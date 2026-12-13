// 功能：功能未能确认；可见对 ap_get_ioCapability、ap_is_ssp_enable 的调用。
// rea decompile_all
// name: scAppInitInstanceData
// address: 0x352d34
// body: available
// range: 0x352d34-0x3530cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scAppInitInstanceData(undefined1 *param_1)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  char *__format;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  memset(param_1,0,0x3b0);
  *(undefined2 *)(param_1 + 0xe0) = SC_APP_QUEUE;
  uVar3 = ap_get_ioCapability();
  param_1[2] = uVar3;
  cVar4 = ap_is_ssp_enable();
  if (cVar4 == '\0') {
    uVar5 = ap_get_module();
    switch(uVar5) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
    case 0x8010:
      *param_1 = 3;
      break;
    default:
      *param_1 = 2;
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) goto LAB_00352d94;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(local_240 + 0x40,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : SEC_MODE2_SERVICE%s",local_240,"goc Stack","\n");
    __format = "[%s]: [I][%s] : SEC_MODE2_SERVICE";
  }
  else {
    *param_1 = 4;
    cVar4 = ap_is_log_enable();
    if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) goto LAB_00352d94;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(local_240 + 0x40,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : SEC_MODE4_SSP%s",local_240,"goc Stack","\n");
    __format = "[%s]: [I][%s] : SEC_MODE4_SSP";
  }
  snprintf(local_240 + 0x40,0x200,__format,local_240,"goc Stack");
  printf_file_limit_size(local_240 + 0x40);
LAB_00352d94:
  param_1[1] = *param_1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 1;
  param_1[6] = 0;
  param_1[0x29] = 5;
  param_1[0xdd] = 0;
  *(undefined4 *)(param_1 + 0x70) = 1;
  param_1[0xde] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  param_1[0x86] = 0;
  *(undefined8 *)(param_1 + 0x90) = defGlobalBdAddr;
  puVar7 = (undefined8 *)(param_1 + 0x130);
  do {
    *puVar7 = &DAT_005d1458;
    puVar1 = puVar7 + 4;
    *(undefined1 *)(puVar7 + 2) = 1;
    puVar7 = puVar1;
  } while (puVar1 != (undefined8 *)(param_1 + 0x3b0));
  puVar8 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_1 + 0x70);
  *puVar8 = 0x19;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar8);
  puVar8 = (undefined2 *)CsrPmemAlloc(6);
  uVar2 = CSR_BT_SC_IFACEQUEUE;
  puVar8[1] = *(undefined2 *)(param_1 + 0xe0);
  *puVar8 = 4;
  *(undefined1 *)(puVar8 + 2) = *param_1;
  CsrSchedMessagePut(uVar2,0x102,puVar8);
  return;
}

