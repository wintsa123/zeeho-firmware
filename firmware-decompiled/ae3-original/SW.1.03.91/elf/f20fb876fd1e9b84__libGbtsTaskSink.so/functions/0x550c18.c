// 功能：功能未能确认；可见对 CsrBtGattDbAllocReq_struct、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtHogdAppGattPrimHandler
// address: 0x550c18
// body: available
// range: 0x550c18-0x551be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHogdAppGattPrimHandler(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  ushort *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  long lVar15;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  puVar14 = (undefined2 *)*param_1;
  switch(*puVar14) {
  case 0x8000:
    if (puVar14[4] == 0) {
      uVar2 = *(undefined4 *)(puVar14 + 2);
      *(undefined4 *)(param_1 + 1) = uVar2;
      uVar9 = CsrBtGattDbAllocReq_struct(uVar2,0x2a,*(undefined2 *)(param_1 + 7));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 2) {
        return;
      }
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
      fprintf(_stdout,"[%s]: [I][%s] : hogd register succeed%s",local_240,"goc Stack","\n");
      pcVar11 = "[%s]: [I][%s] : hogd register succeed";
    }
    else {
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return;
      }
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
      fprintf(_stderr,"[%s]: [E][%s] : hogd Cannot register with Gatt%s",local_240,"goc Stack","\n")
      ;
      pcVar11 = "[%s]: [E][%s] : hogd Cannot register with Gatt";
    }
    goto LAB_00550fec;
  case 0x8001:
  case 0x802c:
  case 0x8037:
    break;
  case 0x8002:
    if (puVar14[4] == 0) {
      uVar5 = puVar14[6];
      *(undefined2 *)((long)param_1 + 0x3a) = puVar14[7];
      *(undefined2 *)(param_1 + 7) = uVar5;
      CsrBtHogdAppCreateDb(param_1);
      uVar9 = CsrBtGattDbAddReq_struct(*(undefined4 *)(param_1 + 1),param_1[6]);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 2) {
        return;
      }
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
      fprintf(_stdout,"[%s]: [I][%s] : hogd db alloc succeed%s",local_240,"goc Stack","\n");
      pcVar11 = "[%s]: [I][%s] : hogd db alloc succeed";
    }
    else {
LAB_005513d0:
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 1) {
        return;
      }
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
      fprintf(_stderr,"[%s]: [E][%s] : hogd Unable to create database%s",local_240,"goc Stack","\n")
      ;
      pcVar11 = "[%s]: [E][%s] : hogd Unable to create database";
    }
    goto LAB_00550fec;
  default:
    CsrBtGattFreeUpstreamMessageContents(0x131,puVar14);
    break;
  case 0x8004:
    if (puVar14[4] != 0) goto LAB_005513d0;
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
      pcVar11 = local_240 + 0x40;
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
      memset(pcVar11,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : hogd db add succeed, start peripheral role%s",local_240,
              "goc Stack","\n");
      snprintf(pcVar11,0x200,"[%s]: [I][%s] : hogd db add succeed, start peripheral role",local_240,
               "goc Stack");
      printf_file_limit_size(pcVar11);
    }
    goto LAB_00551118;
  case 0x8006:
    uVar13 = (uint)(ushort)puVar14[6];
    switch(uVar13 - *(ushort *)(param_1 + 7)) {
    case 2:
      puVar12 = (ushort *)CsrMemDup((long)param_1 + 0x2d,1);
      uVar5 = 0;
      uVar9 = 1;
      break;
    default:
      uVar5 = 2;
      uVar9 = 0;
      puVar12 = (ushort *)0x0;
      break;
    case 4:
      puVar12 = (ushort *)CsrMemDup(param_1 + 4,5);
      uVar5 = 0;
      uVar9 = 5;
      break;
    case 5:
      puVar12 = (ushort *)CsrPmemAlloc(2);
      uVar5 = 0;
      uVar9 = 2;
      *puVar12 = (ushort)(*(char *)(param_1[2] + 0x1d) != '\0');
      break;
    case 8:
      puVar12 = (ushort *)CsrPmemAlloc(1);
      *(char *)puVar12 = '\0';
      uVar5 = 0;
      uVar9 = 1;
      *(char *)puVar12 = *(char *)((long)param_1 + 0x26) * '\x04' + *(char *)((long)param_1 + 0x25);
      break;
    case 0xd:
      puVar12 = (ushort *)CsrBtHogdAppGetMouseBootInputReport(param_1 + 4);
      uVar5 = 0;
      uVar9 = 3;
      break;
    case 0xe:
      puVar12 = (ushort *)CsrPmemAlloc(2);
      uVar5 = 0;
      uVar9 = 2;
      *puVar12 = (ushort)(*(char *)(param_1[2] + 0x1e) != '\0');
      break;
    case 0x12:
      puVar12 = (ushort *)CsrPmemAlloc(1);
      uVar5 = 0;
      uVar9 = 1;
      *(bool *)puVar12 = *(char *)((long)param_1 + 0x41) == '\0';
      break;
    case 0x15:
      puVar12 = (ushort *)CsrMemDup((long)param_1 + 0x2c,1);
      uVar5 = 0;
      uVar9 = 1;
      break;
    case 0x16:
      puVar12 = (ushort *)CsrPmemAlloc(2);
      uVar5 = 0;
      uVar9 = 2;
      *puVar12 = (ushort)(*(char *)(param_1[2] + 0x1f) != '\0');
      break;
    case 0x29:
      puVar12 = (ushort *)CsrPmemAlloc(2);
      uVar5 = 0;
      uVar9 = 2;
      *puVar12 = (ushort)(*(char *)(param_1[2] + 0x20) != '\0');
    }
    uVar2 = *(undefined4 *)((long)param_1 + 0xc);
    uVar1 = *(undefined4 *)(param_1 + 1);
    goto LAB_005514ec;
  case 0x8007:
    lVar7 = *(long *)(puVar14 + 0x14);
    uVar3 = puVar14[0x18];
    if ((lVar7 == 0) || (puVar14[0x10] != 1)) {
      uVar5 = 0xe;
      if (puVar14[0x10] != 0) {
        uVar5 = 0xb;
      }
    }
    else {
      uVar5 = 0xb;
      if (*(short *)(lVar7 + 2) == 0) {
        switch((uint)uVar3 - (uint)*(ushort *)(param_1 + 7)) {
        case 2:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 1) {
            uVar5 = 0;
            *(undefined1 *)((long)param_1 + 0x2d) = **(undefined1 **)(lVar7 + 8);
          }
          break;
        default:
          uVar5 = 3;
          break;
        case 5:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 2) {
            uVar5 = FUN_00550be4(lVar7 + 8,param_1[2] + 0x1d,uVar3,0xd);
          }
          break;
        case 8:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 1) {
            uVar5 = 0;
            *(byte *)((long)param_1 + 0x26) = **(byte **)(lVar7 + 8) >> 2 & 3;
            *(byte *)((long)param_1 + 0x25) = **(byte **)(lVar7 + 8) & 3;
          }
          break;
        case 0xe:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 2) {
            uVar5 = FUN_00550be4(lVar7 + 8,param_1[2] + 0x1e,uVar3,0xd);
          }
          break;
        case 0x12:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 1) {
            if (**(char **)(lVar7 + 8) == '\0') {
              *(undefined1 *)((long)param_1 + 0x41) = 1;
              uVar5 = 0;
            }
            else if (**(char **)(lVar7 + 8) == '\x01') {
              *(undefined1 *)((long)param_1 + 0x41) = 0;
              uVar5 = 0;
            }
            else {
              uVar5 = 0xe;
            }
          }
          break;
        case 0x16:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 2) {
            uVar5 = FUN_00550be4(lVar7 + 8,param_1[2] + 0x1f,uVar3,0xd);
          }
          break;
        case 0x26:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 4) {
            uVar5 = 0;
            *(undefined4 *)(param_1 + 5) = **(undefined4 **)(lVar7 + 8);
          }
          break;
        case 0x29:
          uVar5 = 0xd;
          if (*(short *)(lVar7 + 4) == 2) {
            uVar5 = FUN_00550be4(lVar7 + 8,param_1[2] + 0x20,uVar3,0xd);
          }
        }
      }
    }
    uVar13 = (uint)uVar3;
    uVar2 = *(undefined4 *)((long)param_1 + 0xc);
    puVar12 = (ushort *)0x0;
    uVar1 = *(undefined4 *)(param_1 + 1);
    uVar9 = 0;
LAB_005514ec:
    uVar9 = CsrBtGattDbAccessRes_struct(uVar1,uVar2,uVar13,uVar5,uVar9,puVar12);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
    return;
  case 0x800a:
    if (puVar14[4] == 0) {
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(puVar14 + 6);
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 2) {
        return;
      }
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
      fprintf(_stdout,"[%s]: [I][%s] : GattPeripheralCfm succeed%s",local_240,"goc Stack","\n");
      pcVar11 = "[%s]: [I][%s] : GattPeripheralCfm succeed";
    }
    else {
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 2) {
        return;
      }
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
      fprintf(_stdout,"[%s]: [I][%s] : GattPeripheralCfm failed%s",local_240,"goc Stack","\n");
      pcVar11 = "[%s]: [I][%s] : GattPeripheralCfm failed";
    }
    goto LAB_00550fec;
  case 0x800b:
    if (*(int *)(puVar14 + 4) == 0x2e0000) {
      lVar7 = CsrCmnListSearch(param_1[3],CsrBtHogdAppSearchConnByAddr,puVar14 + 10);
      if (lVar7 == 0) {
        lVar7 = CsrCmnListElementAddFirst(param_1[3],0x28);
        *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(puVar14 + 10);
        *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(puVar14 + 0xe);
      }
      uVar2 = *(undefined4 *)(puVar14 + 6);
      param_1[2] = lVar7;
      uVar9 = CsrBtGattSecurityReq_struct(*(undefined4 *)(param_1 + 1),uVar2,4);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
      cVar4 = ap_is_log_enable();
      if (cVar4 == '\0') {
        return;
      }
      iVar6 = get_log_level();
      if (iVar6 < 2) {
        return;
      }
      pcVar11 = local_240 + 0x40;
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
      memset(pcVar11,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Successfully Connected with: %04X:%02X:%06X%s",local_240,
              "goc Stack",(uint)(ushort)puVar14[0xf],(uint)*(byte *)(puVar14 + 0xe),
              *(uint *)(puVar14 + 0xc),"\n");
      snprintf(pcVar11,0x200,"[%s]: [I][%s] : Successfully Connected with: %04X:%02X:%06X",local_240
               ,"goc Stack",(uint)(ushort)puVar14[0xf],(uint)*(byte *)(puVar14 + 0xe),
               *(uint *)(puVar14 + 0xc));
      printf_file_limit_size(pcVar11);
      return;
    }
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return;
    }
    iVar6 = get_log_level();
    if (iVar6 < 1) {
      return;
    }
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
    fprintf(_stderr,"[%s]: [E][%s] : hogd Connection failed%s",local_240,"goc Stack","\n");
    pcVar11 = "[%s]: [E][%s] : hogd Connection failed";
LAB_00550fec:
    snprintf(local_240 + 0x40,0x200,pcVar11,local_240,"goc Stack");
    printf_file_limit_size(local_240 + 0x40);
    break;
  case 0x800c:
    param_1[2] = 0;
    if (*(int *)(param_1 + 1) == 0) {
      return;
    }
LAB_00551118:
    CsrBtHogdAppStartPeripheralRole(param_1);
    break;
  case 0x802b:
    if (puVar14[4] != 0) {
      *(undefined1 *)(param_1[2] + 0x1c) = 0;
    }
    break;
  case 0x802d:
    if (*(char *)(param_1[2] + 0x1c) == '\0') {
      uVar3 = puVar14[4];
      if (uVar3 != 0) {
        uVar13 = uVar3 - 1;
        lVar7 = CsrMemDup(*(undefined8 *)(puVar14 + 8),(char)uVar13);
        if ((uVar13 & 0xff) != 0) {
          lVar15 = 0;
          do {
            cVar4 = CsrBtBdAddrEq(*(long *)(puVar14 + 8) + lVar15 + 4,param_1[2] + 0x14);
            if (cVar4 != '\0') {
              lVar10 = *(long *)(puVar14 + 8);
              lVar8 = (ulong)(uVar13 & 0xff) * 0xc;
              *(undefined8 *)(lVar7 + lVar15) = *(undefined8 *)(lVar10 + lVar8);
              *(undefined4 *)(lVar7 + lVar15 + 8) = *(undefined4 *)(lVar10 + lVar8 + 8);
              break;
            }
            lVar15 = lVar15 + 0xc;
          } while (lVar15 != ((ulong)(byte)((char)uVar3 - 2) + 1) * 0xc);
        }
        uVar9 = CsrBtGattWhitelistClearReq_struct(*(undefined4 *)(param_1 + 1));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        uVar9 = CsrBtGattWhitelistAddReq_struct(*(undefined4 *)(param_1 + 1),uVar13 & 0xff,lVar7);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
        CsrPmemFree(*(undefined8 *)(puVar14 + 8));
      }
    }
  }
  return;
}

