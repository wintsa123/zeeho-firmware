// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_002a543c
// address: 0x2a543c
// body: available
// range: 0x2a543c-0x2ac77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a543c(long param_1,ushort *param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined2 *puVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint param4;
  ulong uVar13;
  ushort uVar14;
  long local_350;
  long local_348;
  byte local_314;
  byte local_313;
  undefined2 local_312;
  undefined8 local_310;
  timeval local_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  char local_280 [640];
  
  switch(*param_2) {
  case 0x8200:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_INFORM_DISP_CHARSET_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_INFORM_DISP_CHARSET_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8201:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_REGISTER_CFM received (notiMask: 0x%08X) result:0x%X%s"
              ,local_280,"goc Stack",*(uint *)(param_2 + 2),(uint)param_2[6],"\n");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_REGISTER_CFM received (notiMask: 0x%08X) result:0x%X"
               ,local_280,"goc Stack",*(uint *)(param_2 + 2),(uint)param_2[6]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8202:
    handleAvrcpCtGetPlayStatusCfm(param_2);
    break;
  case 0x8203:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_ATT_ID_CFM - getting text and values for attributes...\n%s"
              ,local_280,"goc Stack","");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_ATT_ID_CFM - getting text and values for attributes...\n"
               ,local_280,"goc Stack");
      printf_file_limit_size(pcVar6);
    }
    if (*(int *)(param_2 + 8) == 0x118000) {
      puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar8 = 0x205;
      *(char *)(puVar8 + 2) = (char)param_2[1];
      puVar8[1] = *(undefined2 *)(param_1 + 0xe);
      *(undefined1 *)((long)puVar8 + 5) = *(undefined1 *)((long)param_2 + 3);
      *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(param_2 + 4);
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
      CsrBtAppAvrcpResetRxPayload(param_1 + 0x720,param_1 + 0x728);
      if (*(char *)((long)param_2 + 3) != '\0') {
        bVar4 = 0;
        pcVar6 = local_280 + 0x80;
        do {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
            memset(pcVar6,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                     local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                     local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : \tAsking for value IDs for attribute ID: %d\n%s",
                    local_280,"goc Stack",(uint)*(byte *)(*(long *)(param_2 + 4) + (ulong)bVar4),"")
            ;
            snprintf(pcVar6,0x200,"[%s]: [I][%s] : \tAsking for value IDs for attribute ID: %d\n",
                     local_280,"goc Stack",(uint)*(byte *)(*(long *)(param_2 + 4) + (ulong)bVar4));
            printf_file_limit_size(pcVar6);
          }
          uVar13 = (ulong)bVar4;
          bVar4 = bVar4 + 1;
          puVar8 = (undefined2 *)CsrPmemAlloc(6);
          *puVar8 = 0x204;
          *(char *)(puVar8 + 2) = (char)param_2[1];
          puVar8[1] = *(undefined2 *)(param_1 + 0xe);
          *(undefined1 *)((long)puVar8 + 5) = *(undefined1 *)(*(long *)(param_2 + 4) + uVar13);
          CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
        } while (bVar4 < *(byte *)((long)param_2 + 3));
      }
    }
    else {
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
    }
    break;
  case 0x8204:
    if (*(int *)(param_2 + 8) != 0x118000) {
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      return;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_VAL_ID_CFM - getting text for all values for attribute 0x%02X\n\tReceived ValIdCount: %d;\n%s"
              ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),(uint)(byte)param_2[2],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_VAL_ID_CFM - getting text for all values for attribute 0x%02X\n\tReceived ValIdCount: %d;\n"
               ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),(uint)(byte)param_2[2]);
      printf_file_limit_size(pcVar6);
    }
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      local_308.tv_sec = *(__time_t *)(param_1 + (long)(int)(uint)bVar4 * 8 + 0x6b4);
    }
    else {
      local_308.tv_sec = 0;
    }
    cVar3 = *(char *)((long)param_2 + 3);
    if (cVar3 == '\x01') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
        memset(local_280 + 0x80,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : support equalizer mode stauts%s",local_280,"goc Stack","\n"
               );
        pcVar6 = "[%s]: [I][%s] : support equalizer mode stauts";
        goto LAB_002ac188;
      }
    }
    else if (cVar3 == '\x02') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
        memset(local_280 + 0x80,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : support repeat mode stauts%s",local_280,"goc Stack","\n");
        pcVar6 = "[%s]: [I][%s] : support repeat mode stauts";
        goto LAB_002ac188;
      }
    }
    else if (cVar3 == '\x03') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
        memset(local_280 + 0x80,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : support shuffle ON/OFF stauts%s",local_280,"goc Stack","\n"
               );
        pcVar6 = "[%s]: [I][%s] : support shuffle ON/OFF stauts";
        goto LAB_002ac188;
      }
    }
    else if (((cVar3 == '\x04') && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) &&
            (iVar5 = get_log_level(), 1 < iVar5)) {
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
      memset(local_280 + 0x80,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : support scan stauts%s",local_280,"goc Stack","\n");
      pcVar6 = "[%s]: [I][%s] : support scan stauts";
LAB_002ac188:
      snprintf(local_280 + 0x80,0x200,pcVar6,local_280,"goc Stack");
      printf_file_limit_size(local_280 + 0x80);
    }
    param4 = 0;
    bVar4 = 0;
    if ((char)param_2[2] != '\0') {
      pcVar6 = local_280 + 0x80;
      do {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
          memset(pcVar6,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                   local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                   local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Value Id(%d): %d.\n%s",local_280,"goc Stack",param4,
                  (uint)*(byte *)(*(long *)(param_2 + 4) + (ulong)(byte)param4),"");
          snprintf(pcVar6,0x200,"[%s]: [I][%s] : Value Id(%d): %d.\n",local_280,"goc Stack",param4,
                   (uint)*(byte *)(*(long *)(param_2 + 4) + (ulong)(byte)param4));
          printf_file_limit_size(pcVar6);
        }
        uVar1 = param4 + 1;
        bVar4 = (byte)param_2[2];
        param4 = uVar1 & 0xff;
      } while ((uVar1 & 0xff) < (uint)bVar4);
    }
    if (send_player_setting_cb != (code *)0x0) {
      (*send_player_setting_cb)
                (&local_308,1,*(undefined1 *)((long)param_2 + 3),bVar4,*(undefined8 *)(param_2 + 4))
      ;
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar8 = 0x206;
    *(char *)(puVar8 + 2) = (char)param_2[1];
    puVar8[1] = *(undefined2 *)(param_1 + 0xe);
    *(undefined1 *)((long)puVar8 + 5) = *(undefined1 *)((long)param_2 + 3);
    *(char *)(puVar8 + 3) = (char)param_2[2];
    *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(param_2 + 4);
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    CsrBtAppAvrcpResetRxPayload(param_1 + 0x730,param_1 + 0x738);
    break;
  case 0x8205:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_ATT_TXT_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[8],(uint)param_2[9],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_ATT_TXT_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[8],(uint)param_2[9]);
      printf_file_limit_size(pcVar6);
    }
    if (*(int *)(param_2 + 8) == 0x118000) {
      local_312 = 0;
      if (*(long *)(param_1 + 0x720) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        if (*(short *)(param_1 + 0x728) != 0) {
          uVar10 = 0xd;
          local_312 = 0xd;
        }
      }
      cVar3 = CsrBtAvrcpCtLibAppendPayload
                        (param_1 + 0x720,param_1 + 0x728,*(undefined8 *)(param_2 + 4),param_2[2],
                         uVar10);
      if (cVar3 != '\0') {
        pcVar6 = local_280 + 0x80;
        while (cVar3 = CsrBtAvrcpCtLibPasAttribTxtGet
                                 (*(undefined2 *)(param_1 + 0x728),*(undefined8 *)(param_1 + 0x720),
                                  &local_312,&local_314,&local_310,&local_313,&local_308),
              cVar3 != '\0') {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
            memset(pcVar6,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                     local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                     local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,
                    "[%s]: [I][%s] : \n\tAttId: %d\n\tCharset: %d\n\tTextLen: %d\n\tText: %s",
                    local_280,"goc Stack",(uint)local_314,(uint)(ushort)local_310,(uint)local_313,
                    "\n");
            snprintf(pcVar6,0x200,
                     "[%s]: [I][%s] : \n\tAttId: %d\n\tCharset: %d\n\tTextLen: %d\n\tText: ",
                     local_280,"goc Stack",(uint)local_314,(uint)(ushort)local_310,(uint)local_313);
            printf_file_limit_size(pcVar6);
          }
          if (((ushort)local_310 == 0x6a) || ((ushort)local_310 == 3)) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
              memset(pcVar6,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_280,"goc Stack",(char *)local_308.tv_sec,
                      "\n");
              snprintf(pcVar6,0x200,"[%s]: [I][%s] : %s",local_280,"goc Stack",
                       (char *)local_308.tv_sec);
              printf_file_limit_size(pcVar6);
            }
          }
          else {
            uVar14 = 0;
            if (local_313 != 0) {
              do {
                cVar3 = ap_is_log_enable();
                if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                  memset(pcVar6,0,0x200);
                  gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_2f8,&local_2c0);
                  snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                           local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                           CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : 0x%x, %s",local_280,"goc Stack",
                          (uint)*(byte *)(local_308.tv_sec + (ulong)uVar14),"\n");
                  snprintf(pcVar6,0x200,"[%s]: [I][%s] : 0x%x, ",local_280,"goc Stack",
                           (uint)*(byte *)(local_308.tv_sec + (ulong)uVar14));
                  printf_file_limit_size(pcVar6);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < local_313);
            }
          }
        }
      }
    }
    local_348 = param_1 + 0x728;
    local_350 = param_1 + 0x720;
    *(undefined1 *)(param_1 + 0x6c6) = 1;
    CsrBtAppAvrcpResetRxPayload(local_350,local_348);
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    break;
  case 0x8206:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_VAL_TXT_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[8],(uint)param_2[9],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_VAL_TXT_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[8],(uint)param_2[9]);
      printf_file_limit_size(pcVar6);
    }
    if (*(int *)(param_2 + 8) == 0x118000) {
      local_312 = 0;
      if (*(long *)(param_1 + 0x730) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        if (*(short *)(param_1 + 0x738) != 0) {
          uVar10 = 0xd;
          local_312 = 0xd;
        }
      }
      cVar3 = CsrBtAvrcpCtLibAppendPayload
                        (param_1 + 0x730,param_1 + 0x738,*(undefined8 *)(param_2 + 4),param_2[2],
                         uVar10);
      if (cVar3 != '\0') {
        pcVar6 = local_280 + 0x80;
        while (cVar3 = CsrBtAvrcpCtLibPasValueTxtGet
                                 (*(undefined2 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x730),
                                  &local_312,&local_314,&local_310,&local_313,&local_308),
              cVar3 != '\0') {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
            memset(pcVar6,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                     local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                     local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,
                    "[%s]: [I][%s] : \n\tValueId: %d\n\tCharset: %d\n\tValue Text Length: %d\n\tText: %s"
                    ,local_280,"goc Stack",(uint)local_314,(uint)(ushort)local_310,(uint)local_313,
                    "\n");
            snprintf(pcVar6,0x200,
                     "[%s]: [I][%s] : \n\tValueId: %d\n\tCharset: %d\n\tValue Text Length: %d\n\tText: "
                     ,local_280,"goc Stack",(uint)local_314,(uint)(ushort)local_310,(uint)local_313)
            ;
            printf_file_limit_size(pcVar6);
          }
          if (((ushort)local_310 == 0x6a) || ((ushort)local_310 == 3)) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
              memset(pcVar6,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_280,"goc Stack",(char *)local_308.tv_sec,
                      "\n");
              snprintf(pcVar6,0x200,"[%s]: [I][%s] : %s",local_280,"goc Stack",
                       (char *)local_308.tv_sec);
              printf_file_limit_size(pcVar6);
            }
          }
          else {
            uVar14 = 0;
            if (local_313 != 0) {
              do {
                cVar3 = ap_is_log_enable();
                if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                  memset(pcVar6,0,0x200);
                  gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_2f8,&local_2c0);
                  snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                           local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                           CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : 0x%x, %s",local_280,"goc Stack",
                          (uint)*(byte *)(local_308.tv_sec + (ulong)uVar14),"\n");
                  snprintf(pcVar6,0x200,"[%s]: [I][%s] : 0x%x, ",local_280,"goc Stack",
                           (uint)*(byte *)(local_308.tv_sec + (ulong)uVar14));
                  printf_file_limit_size(pcVar6);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < local_313);
            }
          }
        }
      }
    }
    local_348 = param_1 + 0x738;
    local_350 = param_1 + 0x730;
    *(undefined1 *)(param_1 + 0x6c6) = 1;
    CsrBtAppAvrcpResetRxPayload(local_350,local_348);
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    break;
  case 0x8207:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_CURRENT_CFM (res: 0x%04x/0x%04x)\n%s",
              local_280,"goc Stack",(uint)param_2[8],(uint)param_2[9],"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_CURRENT_CFM (res: 0x%04x/0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[8],(uint)param_2[9]);
      printf_file_limit_size(pcVar6);
    }
    lVar7 = *(long *)(param_2 + 4);
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    local_310 = 0;
    if (bVar4 < 2) {
      local_310 = *(undefined8 *)(param_1 + (long)(int)(uint)bVar4 * 8 + 0x6b4);
      local_308.tv_sec = 0x104010301020101;
      if (*(char *)((long)param_2 + 3) != '\0') {
        pbVar12 = (byte *)(lVar7 + 1);
        bVar4 = 0;
        pcVar6 = local_280 + 0x80;
        do {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
            memset(pcVar6,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                     local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                     local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : \tAttribute: %d; Value: %d\n%s",local_280,"goc Stack",
                    (uint)pbVar12[-1],(uint)*pbVar12,"");
            snprintf(pcVar6,0x200,"[%s]: [I][%s] : \tAttribute: %d; Value: %d\n",local_280,
                     "goc Stack",(uint)pbVar12[-1],(uint)*pbVar12);
            printf_file_limit_size(pcVar6);
          }
          bVar2 = pbVar12[-1];
          if (bVar2 == 1) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
              memset(pcVar6,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              if (*pbVar12 == 1) {
                pcVar9 = "OFF";
              }
              else {
                pcVar9 = "ON";
              }
              fprintf(_stdout,"[%s]: [I][%s] : equalizer %s%s",local_280,"goc Stack",pcVar9,"\n");
              if (*pbVar12 == 1) {
                pcVar9 = "OFF";
              }
              else {
                pcVar9 = "ON";
              }
              snprintf(pcVar6,0x200,"[%s]: [I][%s] : equalizer %s",local_280,"goc Stack",pcVar9);
              printf_file_limit_size(pcVar6);
            }
            local_308.tv_sec._0_2_ = CONCAT11(*pbVar12,(undefined1)local_308.tv_sec);
          }
          else if (bVar2 == 2) {
            switch(*pbVar12) {
            case 1:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : repeat off%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : repeat off";
LAB_002a7824:
                snprintf(pcVar6,0x200,pcVar9,local_280,"goc Stack");
                printf_file_limit_size(pcVar6);
              }
              break;
            case 2:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : single track repeat%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : single track repeat";
                goto LAB_002a7824;
              }
              break;
            case 3:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : all track repeat%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : all track repeat";
                goto LAB_002a7824;
              }
              break;
            case 4:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Group repeat%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : Group repeat";
                goto LAB_002a7824;
              }
              break;
            default:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : repeat reserved%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : repeat reserved";
                goto LAB_002a7824;
              }
            }
            local_308.tv_sec._0_4_ = CONCAT13(*pbVar12,(undefined3)local_308.tv_sec);
          }
          else if (bVar2 == 3) {
            bVar2 = *pbVar12;
            if (bVar2 == 2) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : all track shuffle%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : all track shuffle";
                goto LAB_002aa9ec;
              }
            }
            else if (bVar2 == 3) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Group track shuffle%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : Group track shuffle";
                goto LAB_002aa9ec;
              }
            }
            else if (bVar2 == 1) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : shuffle off%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : shuffle off";
                goto LAB_002aa9ec;
              }
            }
            else {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : shuffle reserved%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : shuffle reserved";
LAB_002aa9ec:
                snprintf(pcVar6,0x200,pcVar9,local_280,"goc Stack");
                printf_file_limit_size(pcVar6);
              }
            }
            local_308.tv_sec._0_6_ = CONCAT15(*pbVar12,(undefined5)local_308.tv_sec);
          }
          else {
            if (bVar2 != 4) goto LAB_002a742c;
            bVar2 = *pbVar12;
            if (bVar2 == 2) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : all track scan%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : all track scan";
                goto LAB_002ab510;
              }
            }
            else if (bVar2 == 3) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Group track scan%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : Group track scan";
                goto LAB_002ab510;
              }
            }
            else if (bVar2 == 1) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : scan off%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : scan off";
                goto LAB_002ab510;
              }
            }
            else {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : scan reserved%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : scan reserved";
LAB_002ab510:
                snprintf(pcVar6,0x200,pcVar9,local_280,"goc Stack");
                printf_file_limit_size(pcVar6);
              }
            }
            local_308.tv_sec = CONCAT17(*pbVar12,(undefined7)local_308.tv_sec);
          }
LAB_002a742c:
          if (send_player_setting_cb == (code *)0x0) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
              memset(pcVar6,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stderr,"[%s]: [E][%s] : send_player_setting_cb is null%s",local_280,
                      "goc Stack","\n");
              snprintf(pcVar6,0x200,"[%s]: [E][%s] : send_player_setting_cb is null",local_280,
                       "goc Stack");
              printf_file_limit_size(pcVar6);
            }
          }
          else {
            (*send_player_setting_cb)(&local_310,2,pbVar12[-1],1,pbVar12);
          }
          bVar4 = bVar4 + 1;
          pbVar12 = pbVar12 + 2;
        } while (bVar4 < *(byte *)((long)param_2 + 3));
      }
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      if (send_player_all_setting_cb == (code *)0x0) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
          pcVar6 = local_280 + 0x80;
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
          memset(pcVar6,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                   local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                   local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : send_player_all_setting_cb is null%s",local_280,
                  "goc Stack","\n");
          snprintf(pcVar6,0x200,"[%s]: [E][%s] : send_player_all_setting_cb is null",local_280,
                   "goc Stack");
          printf_file_limit_size(pcVar6);
        }
      }
      else {
        (*send_player_all_setting_cb)(&local_310,2,0,4,&local_308);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : AVRCP_CT_PAS_CURRENT_CFM error%s",local_280,"goc Stack",
                "\n");
        snprintf(pcVar6,0x200,"[%s]: [E][%s] : AVRCP_CT_PAS_CURRENT_CFM error",local_280,"goc Stack"
                );
        printf_file_limit_size(pcVar6);
      }
    }
    break;
  case 0x8208:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_SET_CFM (res: 0x%04x/0x%04x)\n%s",
              local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3],"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_SET_CFM (res: 0x%04x/0x%04x)\n",
               local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3]);
      printf_file_limit_size(pcVar6);
    }
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      local_308.tv_sec = *(__time_t *)(param_1 + (long)(int)(uint)bVar4 * 8 + 0x6b4);
    }
    else {
      local_308.tv_sec = 0;
    }
    if (send_player_setting_cb != (code *)0x0) {
      cVar3 = ap_is_log_enable();
      if (cVar3 != '\0') {
        iVar5 = get_log_level();
        pcVar6 = local_280 + 0x80;
        if (1 < iVar5) {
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
          memset(pcVar6,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                   local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                   local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : send_player_setting_cb %p%s",local_280,"goc Stack",
                  send_player_setting_cb,"\n");
          snprintf(pcVar6,0x200,"[%s]: [I][%s] : send_player_setting_cb %p",local_280,"goc Stack",
                   send_player_setting_cb);
          printf_file_limit_size(pcVar6);
        }
      }
      local_280[0x80] = 0;
      (*send_player_setting_cb)(&local_308,3,param_2[2] == 0x8000,0,local_280 + 0x80);
    }
    break;
  case 0x8209:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PASS_THROUGH_CFM received 0x%04x (0x%04x)\n%s",
              local_280,"goc Stack",(uint)param_2[3],(uint)param_2[4],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PASS_THROUGH_CFM received 0x%04x (0x%04x)\n",
               local_280,"goc Stack",(uint)param_2[3],(uint)param_2[4]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x820a:
    handleAvrcpCtGetFolderItemsCfm(param_2);
    CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
    break;
  case 0x820b:
    handlAvrcpCtPlayCfm(param_2);
    break;
  case 0x820c:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SEARCH_CFM received; result: 0x%04x (0x%04x)\n%s",
              local_280,"goc Stack",(uint)param_2[6],(uint)param_2[7],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SEARCH_CFM received; result: 0x%04x (0x%04x)\n",
               local_280,"goc Stack",(uint)param_2[6],(uint)param_2[7]);
      printf_file_limit_size(pcVar6);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Number of items found: %d\n%s",local_280,"goc Stack",
              *(int *)(param_2 + 4),"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : Number of items found: %d\n",local_280,"goc Stack",
               *(int *)(param_2 + 4));
      printf_file_limit_size(pcVar6);
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : UID Counter is: %d\n\n%s",local_280,"goc Stack",
              (uint)param_2[2],"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : UID Counter is: %d\n\n",local_280,"goc Stack",
               (uint)param_2[2]);
      printf_file_limit_size(pcVar6);
    }
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      *(byte *)(param_1 + 0xc) = bVar4;
      iVar5 = *(int *)(param_2 + 4);
      *(ushort *)(param_1 + ((ulong)bVar4 + 1) * 0x310 + 10) = param_2[2];
      if (iVar5 != 0) {
        puVar8 = (undefined2 *)CsrPmemAlloc(0x14);
        *puVar8 = 0x20e;
        *(undefined1 *)(puVar8 + 2) =
             *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x20);
        uVar10 = *(undefined2 *)(param_1 + 0xe);
        *(undefined1 *)((long)puVar8 + 5) = 2;
        puVar8[1] = uVar10;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(puVar8 + 4) = 0;
        *(undefined4 *)(puVar8 + 8) = 0;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_SEARCH_CFM connection not found%s",
                local_280,"goc Stack","av2HandleAvrcpCtPrim","\n");
        snprintf(pcVar6,0x200,"[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_SEARCH_CFM connection not found",
                 local_280,"goc Stack","av2HandleAvrcpCtPrim");
        printf_file_limit_size(pcVar6);
      }
    }
    break;
  case 0x820d:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_GET_ATTRIBUTES_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[0xc],(uint)param_2[0xd],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_GET_ATTRIBUTES_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[0xc],(uint)param_2[0xd]);
      printf_file_limit_size(pcVar6);
    }
    if ((param_2[0xc] == 0x800c) || (param_2[0xc] == 0x8000)) {
      if ((param_2[0xd] == 0x11) &&
         (((cVar3 = CsrBtAvrcpCtLibAppendPayload
                              (param_1 + 0x710,param_1 + 0x718,*(undefined8 *)(param_2 + 8),
                               param_2[7],param_2[0xe]), cVar3 == '\0' &&
           (cVar3 = ap_is_log_enable(), cVar3 != '\0')) && (iVar5 = get_log_level(), 1 < iVar5)))) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : CsrBtAvrcpCtLibAppendPayload failed!%s",local_280,
                "goc Stack","\n");
        snprintf(pcVar6,0x200,"[%s]: [I][%s] : CsrBtAvrcpCtLibAppendPayload failed!",local_280,
                 "goc Stack");
        printf_file_limit_size(pcVar6);
      }
    }
    handleAvrcpMusicInfo
              (param_2,(char)param_2[1],(char)param_2[6],*(undefined8 *)(param_1 + 0x710),
               *(undefined2 *)(param_1 + 0x718));
    *(undefined1 *)(param_1 + 0x6c6) = 1;
    avrcp_getattribute_continue = 0;
    CsrBtAppAvrcpResetRxPayload((undefined8 *)(param_1 + 0x710),(undefined2 *)(param_1 + 0x718));
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x820e:
    handleAvrcpCtChangePathCfm(param_2);
    break;
  case 0x820f:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_VOLUME_CFM received; volume: %d; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),(uint)param_2[2],
              (uint)param_2[3],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_VOLUME_CFM received; volume: %d; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),(uint)param_2[2],
               (uint)param_2[3]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8210:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[4],(uint)param_2[5],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[4],(uint)param_2[5]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8211:
    CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_BROWSED_PLAYER_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[0x10],(uint)param_2[0x11],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_BROWSED_PLAYER_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[0x10],(uint)param_2[0x11]);
      printf_file_limit_size(pcVar6);
    }
    handleAvrcpCtSetBrowsedPlayerCfm(param_2);
    break;
  case 0x8212:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_ADD_TO_NOW_PLAYING_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[6],(uint)param_2[7],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_ADD_TO_NOW_PLAYING_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[6],(uint)param_2[7]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8213:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_INFORM_BATTERY_STATUS_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_INFORM_BATTERY_STATUS_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3]);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8214:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_UNIT_INFO_CFM received; result: 0x%04x (0x%04x)\n%s",
              local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_UNIT_INFO_CFM received; result: 0x%04x (0x%04x)\n",
               local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3]);
      printf_file_limit_size(pcVar6);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8215:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SUB_UNIT_INFO_CFM received; result: 0x%04x (0x%04x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SUB_UNIT_INFO_CFM received; result: 0x%04x (0x%04x)\n"
               ,local_280,"goc Stack",(uint)param_2[2],(uint)param_2[3]);
      printf_file_limit_size(pcVar6);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x8216:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_GET_TOTAL_NUMBER_OF_ITEMS_CFM (result: 0x%04x/0x%04x) (no: 0x%08x)\n%s"
              ,local_280,"goc Stack",(uint)param_2[6],(uint)param_2[7],*(uint *)(param_2 + 4),"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_GET_TOTAL_NUMBER_OF_ITEMS_CFM (result: 0x%04x/0x%04x) (no: 0x%08x)\n"
               ,local_280,"goc Stack",(uint)param_2[6],(uint)param_2[7],*(uint *)(param_2 + 4));
      printf_file_limit_size(pcVar6);
    }
    break;
  default:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Unknown controller AVRCP prim: 0x%04X\n%s",local_280,
              "goc Stack",(uint)*param_2,"");
      snprintf(pcVar6,0x200,"[%s]: [E][%s] : Unknown controller AVRCP prim: 0x%04X\n",local_280,
               "goc Stack",(uint)*param_2);
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8220:
    if (*(long *)(param_1 + 0x720) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      if (*(short *)(param_1 + 0x728) != 0) {
        uVar11 = 0xd;
      }
    }
    cVar3 = CsrBtAvrcpCtLibAppendPayload
                      (param_1 + 0x720,param_1 + 0x728,*(undefined8 *)(param_2 + 4),param_2[2],
                       uVar11);
    if (cVar3 == '\0') {
      CsrBtAppAvrcpResetRxPayload(param_1 + 0x720,param_1 + 0x728);
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x207;
      *(char *)(puVar8 + 1) = (char)param_2[1];
      *(undefined1 *)((long)puVar8 + 3) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    }
    else {
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x207;
      *(char *)(puVar8 + 1) = (char)param_2[1];
      *(undefined1 *)((long)puVar8 + 3) = *(undefined1 *)(param_1 + 0x6c6);
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    break;
  case 0x8221:
    if (*(long *)(param_1 + 0x730) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      if (*(short *)(param_1 + 0x738) != 0) {
        uVar11 = 0xd;
      }
    }
    cVar3 = CsrBtAvrcpCtLibAppendPayload
                      (param_1 + 0x730,param_1 + 0x738,*(undefined8 *)(param_2 + 4),param_2[2],
                       uVar11);
    if (cVar3 == '\0') {
      CsrBtAppAvrcpResetRxPayload(param_1 + 0x730,param_1 + 0x738);
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x208;
      *(char *)(puVar8 + 1) = (char)param_2[1];
      *(undefined1 *)((long)puVar8 + 3) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    }
    else {
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x208;
      *(char *)(puVar8 + 1) = (char)param_2[1];
      *(undefined1 *)((long)puVar8 + 3) = *(undefined1 *)(param_1 + 0x6c6);
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 4));
    break;
  case 0x8222:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_SET_IND received prim->attValPairCount:%d\n%s",
              local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_PAS_SET_IND received prim->attValPairCount:%d\n",
               local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3));
      printf_file_limit_size(pcVar6);
    }
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      local_310 = *(undefined8 *)(param_1 + (long)(int)(uint)bVar4 * 8 + 0x6b4);
      local_308.tv_sec = 0x104010301020101;
      lVar7 = *(long *)(param_2 + 4);
      if (*(char *)((long)param_2 + 3) != '\0') {
        pbVar12 = (byte *)(lVar7 + 1);
        bVar4 = 0;
        pcVar6 = local_280 + 0x80;
        do {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
            memset(pcVar6,0,0x200);
            gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_2f8,&local_2c0);
            snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                     local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                     local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Attribute: %d; Value: %d\n%s",local_280,"goc Stack",
                    (uint)pbVar12[-1],(uint)*pbVar12,"");
            snprintf(pcVar6,0x200,"[%s]: [I][%s] : Attribute: %d; Value: %d\n",local_280,"goc Stack"
                     ,(uint)pbVar12[-1],(uint)*pbVar12);
            printf_file_limit_size(pcVar6);
          }
          bVar2 = pbVar12[-1];
          if (bVar2 == 1) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
              memset(pcVar6,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              if (*pbVar12 == 1) {
                pcVar9 = "OFF";
              }
              else {
                pcVar9 = "ON";
              }
              fprintf(_stdout,"[%s]: [I][%s] : equalizer %s%s",local_280,"goc Stack",pcVar9,"\n");
              if (*pbVar12 == 1) {
                pcVar9 = "OFF";
              }
              else {
                pcVar9 = "ON";
              }
              snprintf(pcVar6,0x200,"[%s]: [I][%s] : equalizer %s",local_280,"goc Stack",pcVar9);
              printf_file_limit_size(pcVar6);
            }
            local_308.tv_sec._0_2_ = CONCAT11(*pbVar12,(undefined1)local_308.tv_sec);
          }
          else if (bVar2 == 2) {
            switch(*pbVar12) {
            case 1:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : repeat off%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : repeat off";
LAB_002a805c:
                snprintf(pcVar6,0x200,pcVar9,local_280,"goc Stack");
                printf_file_limit_size(pcVar6);
              }
              break;
            case 2:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : single track repeat%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : single track repeat";
                goto LAB_002a805c;
              }
              break;
            case 3:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : all track repeat%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : all track repeat";
                goto LAB_002a805c;
              }
              break;
            case 4:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Group repeat%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : Group repeat";
                goto LAB_002a805c;
              }
              break;
            default:
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : repeat reserved%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : repeat reserved";
                goto LAB_002a805c;
              }
            }
            local_308.tv_sec._0_4_ = CONCAT13(*pbVar12,(undefined3)local_308.tv_sec);
          }
          else if (bVar2 == 3) {
            bVar2 = *pbVar12;
            if (bVar2 == 2) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : all track shuffle%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : all track shuffle";
                goto LAB_002aacbc;
              }
            }
            else if (bVar2 == 3) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Group track shuffle%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : Group track shuffle";
                goto LAB_002aacbc;
              }
            }
            else if (bVar2 == 1) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : shuffle off%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : shuffle off";
                goto LAB_002aacbc;
              }
            }
            else {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : shuffle reserved%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : shuffle reserved";
LAB_002aacbc:
                snprintf(pcVar6,0x200,pcVar9,local_280,"goc Stack");
                printf_file_limit_size(pcVar6);
              }
            }
            local_308.tv_sec._0_6_ = CONCAT15(*pbVar12,(undefined5)local_308.tv_sec);
          }
          else {
            if (bVar2 != 4) goto LAB_002a7c64;
            bVar2 = *pbVar12;
            if (bVar2 == 2) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : all track scan%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : all track scan";
                goto LAB_002ab240;
              }
            }
            else if (bVar2 == 3) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : Group track scan%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : Group track scan";
                goto LAB_002ab240;
              }
            }
            else if (bVar2 == 1) {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : scan off%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : scan off";
                goto LAB_002ab240;
              }
            }
            else {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
                memset(pcVar6,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : scan reserved%s",local_280,"goc Stack","\n");
                pcVar9 = "[%s]: [I][%s] : scan reserved";
LAB_002ab240:
                snprintf(pcVar6,0x200,pcVar9,local_280,"goc Stack");
                printf_file_limit_size(pcVar6);
              }
            }
            local_308.tv_sec = CONCAT17(*pbVar12,(undefined7)local_308.tv_sec);
          }
LAB_002a7c64:
          if (send_player_setting_cb == (code *)0x0) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
              memset(pcVar6,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stderr,"[%s]: [E][%s] : send_player_setting_cb is null%s",local_280,
                      "goc Stack","\n");
              snprintf(pcVar6,0x200,"[%s]: [E][%s] : send_player_setting_cb is null",local_280,
                       "goc Stack");
              printf_file_limit_size(pcVar6);
            }
          }
          else {
            (*send_player_setting_cb)(&local_310,2,pbVar12[-1],1,pbVar12);
          }
          bVar4 = bVar4 + 1;
          pbVar12 = pbVar12 + 2;
        } while (bVar4 < *(byte *)((long)param_2 + 3));
        lVar7 = *(long *)(param_2 + 4);
      }
      CsrPmemFree(lVar7);
      if (send_player_all_setting_cb == (code *)0x0) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
          pcVar6 = local_280 + 0x80;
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
          memset(pcVar6,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                   local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                   local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : send_player_all_setting_cb is null%s",local_280,
                  "goc Stack","\n");
          snprintf(pcVar6,0x200,"[%s]: [E][%s] : send_player_all_setting_cb is null",local_280,
                   "goc Stack");
          printf_file_limit_size(pcVar6);
        }
      }
      else {
        (*send_player_all_setting_cb)(&local_310,2,0,4,&local_308);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : CSR_BT_AVRCP_CT_PAS_SET_IND error%s",local_280,"goc Stack",
                "\n");
        snprintf(pcVar6,0x200,"[%s]: [E][%s] : CSR_BT_AVRCP_CT_PAS_SET_IND error",local_280,
                 "goc Stack");
        printf_file_limit_size(pcVar6);
      }
    }
    break;
  case 0x8223:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_UIDS_IND; UidCounter: %u\n%s",local_280,
              "goc Stack",(uint)param_2[2],"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_UIDS_IND; UidCounter: %u\n",
               local_280,"goc Stack",(uint)param_2[2]);
      printf_file_limit_size(pcVar6);
    }
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      *(byte *)(param_1 + 0xc) = bVar4;
      *(ushort *)(param_1 + ((ulong)bVar4 + 1) * 0x310 + 10) = param_2[2];
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_NOTI_UIDS_IND connection not found%s",
                local_280,"goc Stack","av2HandleAvrcpCtPrim","\n");
        snprintf(pcVar6,0x200,
                 "[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_NOTI_UIDS_IND connection not found",local_280,
                 "goc Stack","av2HandleAvrcpCtPrim");
        printf_file_limit_size(pcVar6);
      }
    }
    break;
  case 0x8224:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_VOLUME_IND (volume: 0x%02X)\n%s",
              local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_VOLUME_IND (volume: 0x%02X)\n",
               local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3));
      printf_file_limit_size(pcVar6);
    }
    if (*(byte *)((long)param_2 + 3) < 0x10) {
      *(byte *)(param_1 + (ulong)*(byte *)(param_1 + 0xc) * 0x310 + 0x24) =
           *(byte *)((long)param_2 + 3);
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Volume value received invalid: higher than 15\n%s",
                local_280,"goc Stack","");
        snprintf(pcVar6,0x200,"[%s]: [E][%s] : Volume value received invalid: higher than 15\n",
                 local_280,"goc Stack");
        printf_file_limit_size(pcVar6);
      }
    }
    break;
  case 0x8225:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_BATTERY_STATUS_IND (status: 0x%02X)\n%s"
              ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_BATTERY_STATUS_IND (status: 0x%02X)\n",
               local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3));
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8226:
    handleAvrcpCtNotiPlaybackPosInd(param_2);
    break;
  case 0x8227:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_SYSTEM_STATUS_IND (status: 0x%02X)\n%s",
              local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_SYSTEM_STATUS_IND (status: 0x%02X)\n",local_280
               ,"goc Stack",(uint)*(byte *)((long)param_2 + 3));
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x8228:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_TRACK_CHANGED_IND, UID: %02X%02X%02X%02X%02X%02X%02X%02X\n%s"
              ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),(uint)(byte)param_2[2],
              (uint)*(byte *)((long)param_2 + 5),(uint)(byte)param_2[3],
              (uint)*(byte *)((long)param_2 + 7),(uint)(byte)param_2[4],
              (uint)*(byte *)((long)param_2 + 9),(uint)(byte)param_2[5],"");
      snprintf(pcVar6,0x200,
               "[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_TRACK_CHANGED_IND, UID: %02X%02X%02X%02X%02X%02X%02X%02X\n"
               ,local_280,"goc Stack",(uint)*(byte *)((long)param_2 + 3),(uint)(byte)param_2[2],
               (uint)*(byte *)((long)param_2 + 5),(uint)(byte)param_2[3],
               (uint)*(byte *)((long)param_2 + 7),(uint)(byte)param_2[4],
               (uint)*(byte *)((long)param_2 + 9),(uint)(byte)param_2[5]);
      printf_file_limit_size(pcVar6);
    }
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      *(byte *)(param_1 + 0xc) = bVar4;
      lVar7 = param_1 + (ulong)bVar4 * 0x310;
      *(undefined1 *)(param_1 + ((ulong)bVar4 + 1) * 0x310 + 1) = *(undefined1 *)((long)param_2 + 3)
      ;
      *(char *)(lVar7 + 0x312) = (char)param_2[2];
      *(undefined1 *)(lVar7 + 0x313) = *(undefined1 *)((long)param_2 + 5);
      *(char *)(lVar7 + 0x314) = (char)param_2[3];
      *(undefined1 *)(lVar7 + 0x315) = *(undefined1 *)((long)param_2 + 7);
      *(char *)(lVar7 + 0x316) = (char)param_2[4];
      *(undefined1 *)(lVar7 + 0x317) = *(undefined1 *)((long)param_2 + 9);
      *(char *)(lVar7 + 0x318) = (char)param_2[5];
      handleAvrcpCtNotiTrackChangedInd(param_2);
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,
                "[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_NOTI_TRACK_CHANGED_IND connection not found%s",
                local_280,"goc Stack","av2HandleAvrcpCtPrim","\n");
        snprintf(pcVar6,0x200,
                 "[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_NOTI_TRACK_CHANGED_IND connection not found",
                 local_280,"goc Stack","av2HandleAvrcpCtPrim");
        printf_file_limit_size(pcVar6);
      }
    }
    break;
  case 0x8229:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_TRACK_END_IND\n%s",local_280,"goc Stack"
              ,"");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_TRACK_END_IND\n",local_280,
               "goc Stack");
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x822a:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_TRACK_START_IND\n%s",local_280,
              "goc Stack","");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_TRACK_START_IND\n",local_280,
               "goc Stack");
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x822b:
    handleAvrcpCtNotiPlaybackStatusInd(param_2);
    break;
  case 0x822c:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_AVAILABLE_PLAYERS_IND\n%s",local_280,
              "goc Stack","");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_AVAILABLE_PLAYERS_IND\n",local_280
               ,"goc Stack");
      printf_file_limit_size(pcVar6);
    }
    break;
  case 0x822d:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_NOW_PLAYING_IND\n%s",local_280,
              "goc Stack","");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : GOC_BT_AVRCP_CT_NOTI_NOW_PLAYING_IND\n",local_280,
               "goc Stack");
      printf_file_limit_size(pcVar6);
    }
    cVar3 = is_pts_test();
    if (cVar3 != '\0') {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Getting playlist (now playing)...\n%s",local_280,
                "goc Stack","");
        snprintf(pcVar6,0x200,"[%s]: [I][%s] : Getting playlist (now playing)...\n",local_280,
                 "goc Stack");
        printf_file_limit_size(pcVar6);
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar8 = 0x20e;
      *(char *)(puVar8 + 2) = (char)param_2[1];
      puVar8[1] = *(undefined2 *)(param_1 + 0xe);
      *(undefined1 *)((long)puVar8 + 5) = 3;
      *(undefined4 *)(puVar8 + 6) = 3;
      *(undefined4 *)(puVar8 + 4) = 0;
      *(undefined4 *)(puVar8 + 8) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    }
    break;
  case 0x822e:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      pcVar6 = local_280 + 0x80;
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
      memset(pcVar6,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : CSR_BT_AVRCP_CT_GET_ATTRIBUTES_IND%s",local_280,"goc Stack",
              "\n");
      snprintf(pcVar6,0x200,"[%s]: [I][%s] : CSR_BT_AVRCP_CT_GET_ATTRIBUTES_IND",local_280,
               "goc Stack");
      printf_file_limit_size(pcVar6);
    }
    cVar3 = CsrBtAvrcpCtLibAppendPayload
                      (param_1 + 0x710,param_1 + 0x718,*(undefined8 *)(param_2 + 8),param_2[7],
                       param_2[0xc]);
    if (cVar3 == '\0') {
      CsrBtAppAvrcpResetRxPayload(param_1 + 0x710,param_1 + 0x718);
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 0x20d;
      *(char *)(puVar8 + 1) = (char)param_2[1];
      *(undefined1 *)((long)puVar8 + 3) = 0;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
    }
    else {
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
      bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
      read_device_info_by_addr(param_1 + (ulong)bVar4 * 8 + 0x6b4,local_280,0x80);
      if ((local_280[0] == '\0') ||
         (((pcVar6 = strstr(local_280,"Apple"), pcVar6 == (char *)0x0 &&
           (pcVar6 = strstr(local_280,"apple"), pcVar6 == (char *)0x0)) &&
          (pcVar6 = strstr(local_280,"IAP2"), pcVar6 == (char *)0x0)))) {
        avrcp_getattribute_continue = 1;
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          pcVar6 = local_280 + 0x80;
          local_2c0.tm_mon = 0;
          local_2c0.tm_year = 0;
          local_2c0.tm_wday = 0;
          local_2c0.tm_yday = 0;
          local_2c0.tm_sec = 0;
          local_2c0.tm_min = 0;
          local_2c0.tm_hour = 0;
          local_2c0.tm_mday = 0;
          local_2c0.tm_isdst = 0;
          local_2c0._36_4_ = 0;
          local_2c0.tm_gmtoff = 0;
          local_2c0.tm_zone = (char *)0x0;
          uStack_288 = 0;
          memset(pcVar6,0,0x200);
          gettimeofday(&local_308,(__timezone_ptr_t)0x0);
          localtime_r(&local_308.tv_sec,&local_2f8);
          snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,
                   local_2f8.tm_hour,local_2f8.tm_min,local_2f8.tm_sec,local_308.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s want to continue get id3%s",(char *)&local_2c0,
                  "goc Stack","av2HandleAvrcpCtGetAttributesInd","\n");
          snprintf(pcVar6,0x200,"[%s]: [I][%s] : %s want to continue get id3",(char *)&local_2c0,
                   "goc Stack","av2HandleAvrcpCtGetAttributesInd");
          printf_file_limit_size(pcVar6);
        }
        puVar8 = (undefined2 *)CsrPmemAlloc(4);
        *puVar8 = 0x20d;
        *(char *)(puVar8 + 1) = (char)param_2[1];
        *(undefined1 *)((long)puVar8 + 3) = *(undefined1 *)(param_1 + 0x6c6);
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
      }
      else {
        handleAvrcpMusicInfo
                  (param_2,(char)param_2[1],(char)param_2[6],*(undefined8 *)(param_1 + 0x710),
                   *(undefined2 *)(param_1 + 0x718));
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          pcVar6 = local_280 + 0x80;
          local_2c0.tm_mon = 0;
          local_2c0.tm_year = 0;
          local_2c0.tm_wday = 0;
          local_2c0.tm_yday = 0;
          local_2c0.tm_sec = 0;
          local_2c0.tm_min = 0;
          local_2c0.tm_hour = 0;
          local_2c0.tm_mday = 0;
          local_2c0.tm_isdst = 0;
          local_2c0._36_4_ = 0;
          local_2c0.tm_gmtoff = 0;
          local_2c0.tm_zone = (char *)0x0;
          uStack_288 = 0;
          memset(pcVar6,0,0x200);
          gettimeofday(&local_308,(__timezone_ptr_t)0x0);
          localtime_r(&local_308.tv_sec,&local_2f8);
          snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,
                   local_2f8.tm_hour,local_2f8.tm_min,local_2f8.tm_sec,local_308.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : *** %s iphone cannot get id3 continue ***%s",
                  (char *)&local_2c0,"goc Stack","av2HandleAvrcpCtGetAttributesInd","\n");
          snprintf(pcVar6,0x200,"[%s]: [I][%s] : *** %s iphone cannot get id3 continue ***",
                   (char *)&local_2c0,"goc Stack","av2HandleAvrcpCtGetAttributesInd");
          printf_file_limit_size(pcVar6);
        }
      }
    }
    CsrPmemFree(*(undefined8 *)(param_2 + 8));
    break;
  case 0x822f:
    bVar4 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (bVar4 < 2) {
      *(undefined4 *)(param_1 + (ulong)bVar4 * 0x310 + 0x28) = *(undefined4 *)(param_2 + 2);
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_IND (UID counter: 0x%04X, Player ID: 0x%04X)\n%s"
                ,local_280,"goc Stack",(uint)param_2[4],*(uint *)(param_2 + 2),"");
        snprintf(pcVar6,0x200,
                 "[%s]: [I][%s] : GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_IND (UID counter: 0x%04X, Player ID: 0x%04X)\n"
                 ,local_280,"goc Stack",(uint)param_2[4],*(uint *)(param_2 + 2));
        printf_file_limit_size(pcVar6);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar6 = local_280 + 0x80;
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
        memset(pcVar6,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,
                "[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_IND connection not found [%d]%s"
                ,local_280,"goc Stack","av2HandleAvrcpCtPrim",(uint)bVar4,"\n");
        snprintf(pcVar6,0x200,
                 "[%s]: [E][%s] : %s GOC_BT_AVRCP_CT_SET_ADDRESSED_PLAYER_IND connection not found [%d]"
                 ,local_280,"goc Stack","av2HandleAvrcpCtPrim",(uint)bVar4);
        printf_file_limit_size(pcVar6);
      }
    }
  }
  return;
}

