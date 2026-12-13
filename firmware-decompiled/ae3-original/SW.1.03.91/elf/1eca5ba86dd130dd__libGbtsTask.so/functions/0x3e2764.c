// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、CsrBtGattFindInclServicesReq_struct 的调用。
// rea decompile_all
// name: CsrBtSdGattDbSearchHandler
// address: 0x3e2764
// body: available
// range: 0x3e2764-0x3e2ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdGattDbSearchHandler(undefined8 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  short sVar10;
  undefined8 uVar11;
  short sVar12;
  undefined2 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined1 local_2a0;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  puVar13 = (undefined2 *)*param_1;
  lVar14 = param_1[3];
  uVar2 = *(undefined4 *)((long)param_1 + 0x104);
  lVar15 = *(long *)(lVar14 + 0xd0);
  uVar3 = *(undefined4 *)(lVar14 + 0xbc);
  switch(*puVar13) {
  case 0x8011:
    local_2b0 = *(undefined8 *)(puVar13 + 8);
    uStack_2a8 = *(undefined8 *)(puVar13 + 0xc);
    local_2a0 = *(undefined1 *)(puVar13 + 0x10);
    FUN_003e1e4c(lVar15,&local_2b0,puVar13[6],puVar13[7],0);
    break;
  case 0x8012:
    sVar10 = puVar13[4];
    if (sVar10 == 0) {
      for (plVar9 = (long *)CsrCmnListElementGetFirst(lVar15); plVar9 != (long *)0x0;
          plVar9 = (long *)*plVar9) {
        if ((*(int *)(plVar9 + 7) == 0) && (*(int *)(plVar9 + 0xc) == 0)) {
          uVar4 = *(undefined2 *)((long)plVar9 + 0x22);
          uVar5 = *(undefined2 *)(plVar9 + 0xf);
          *(long **)(lVar15 + 0x50) = plVar9;
          uVar11 = CsrBtGattFindInclServicesReq_struct(uVar2,uVar3,uVar4,uVar5);
          goto LAB_003e2a20;
        }
      }
      *(undefined8 *)(lVar15 + 0x50) = 0;
      lVar14 = param_1[3];
      goto LAB_003e28e8;
    }
    sVar12 = puVar13[5];
    goto LAB_003e27b4;
  case 0x8013:
    lVar14 = CsrCmnListElementAddLast(*(long *)(lVar15 + 0x50) + 0x28,0x60);
    uVar4 = puVar13[0x10];
    *(undefined2 *)(lVar14 + 0x24) = puVar13[6];
    *(undefined2 *)(lVar14 + 0x22) = uVar4;
    *(undefined1 *)(lVar14 + 0x26) = *(undefined1 *)(puVar13 + 7);
    uVar11 = *(undefined8 *)((long)puVar13 + 0x17);
    *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)((long)puVar13 + 0xf);
    *(undefined8 *)(lVar14 + 0x18) = uVar11;
    *(undefined1 *)(lVar14 + 0x20) = *(undefined1 *)((long)puVar13 + 0x1f);
    break;
  case 0x8014:
    if ((*(int *)(puVar13 + 4) == 0x2d000a) || (*(int *)(puVar13 + 4) == 0x2e0000)) {
      uVar11 = CsrCmnListElementGetFirst(*(long *)(lVar15 + 0x50) + 0x28);
      *(undefined8 *)(lVar15 + 0x58) = uVar11;
      cVar6 = FUN_003e2014(lVar15 + 0x50,uVar11,uVar2,uVar3);
      goto LAB_003e2830;
    }
    sVar10 = puVar13[4];
    sVar12 = puVar13[5];
    if ((sVar10 == 0) && (sVar12 == 0xf)) goto LAB_003e28e8;
    goto LAB_003e27b4;
  case 0x8015:
    lVar14 = CsrCmnListElementAddLast(*(long *)(lVar15 + 0x58) + 0x38,0x30);
    lVar15 = *(long *)(lVar15 + 0x58);
    *(undefined2 *)(lVar14 + 0x24) = puVar13[0xf];
    *(undefined2 *)(lVar14 + 0x22) = *(undefined2 *)(lVar15 + 0x22);
    uVar11 = *(undefined8 *)(puVar13 + 10);
    *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(puVar13 + 6);
    *(undefined8 *)(lVar14 + 0x18) = uVar11;
    *(undefined1 *)(lVar14 + 0x20) = *(undefined1 *)(puVar13 + 0xe);
    break;
  case 0x8016:
    uVar11 = CsrCmnListElementGetFirst(*(long *)(lVar15 + 0x58) + 0x38);
    *(undefined8 *)(lVar15 + 0x60) = uVar11;
    cVar6 = FUN_003e20b4(lVar15,uVar2,uVar3);
    goto LAB_003e2830;
  case 0x8017:
    local_2b0 = *(undefined8 *)(puVar13 + 9);
    uStack_2a8 = *(undefined8 *)(puVar13 + 0xd);
    local_2a0 = *(undefined1 *)(puVar13 + 0x11);
    uVar11 = FUN_003e1e4c(lVar15,&local_2b0,puVar13[7],puVar13[8],1);
    lVar14 = CsrCmnListElementAddLast(*(long *)(lVar15 + 0x50) + 0x50,0x18);
    *(undefined8 *)(lVar14 + 0x10) = uVar11;
    break;
  case 0x8018:
    builtin_strncpy(local_240 + 0x40,"\x02\x03(",4);
    local_240[0x44] = '\0';
    local_240[0x45] = '\0';
    local_240[0x46] = '\0';
    local_240[0x47] = '\0';
    local_240[0x48] = 0;
    local_240[0x49] = '\0';
    local_240[0x4a] = '\0';
    local_240[0x4b] = '\0';
    local_240[0x4c] = '\0';
    local_240[0x4d] = '\0';
    local_240[0x4e] = '\0';
    local_240[0x4f] = '\0';
    local_240[0x50] = 0;
    local_2a0 = 0;
    local_2b0 = 0x280302;
    uStack_2a8 = 0;
    uVar11 = CsrBtGattDiscoverCharacReq_struct
                       (uVar2,uVar3,&local_2b0,*(undefined2 *)(*(long *)(lVar15 + 0x50) + 0x22),
                        *(undefined2 *)(*(long *)(lVar15 + 0x50) + 0x78));
LAB_003e2a20:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
    return;
  case 0x8019:
    if (*(int *)(puVar13 + 4) == 0x2e0000) {
      lVar14 = *(long *)(lVar15 + 0x58);
      uVar4 = puVar13[8];
      *(undefined8 *)(lVar14 + 0x30) = *(undefined8 *)(puVar13 + 0xc);
      *(undefined2 *)(lVar14 + 0x28) = uVar4;
      *(undefined8 *)(puVar13 + 0xc) = 0;
      FUN_003e1f9c(*(undefined8 *)(lVar15 + 0x50),*(undefined8 *)(lVar15 + 0x58),uVar2,uVar3);
    }
    else {
      FUN_003e1f9c(*(undefined8 *)(lVar15 + 0x50),*(undefined8 *)(lVar15 + 0x58),uVar2,uVar3);
    }
    break;
  default:
    sVar12 = 0xf;
    sVar10 = 10;
LAB_003e27b4:
    CsrBtSdGattDbCloseSearch(param_1,sVar10,sVar12);
    break;
  case 0x8023:
    puVar8 = *(undefined8 **)(lVar15 + 0x60);
    if (*(int *)(puVar13 + 4) == 0x2e0000) {
      uVar11 = *(undefined8 *)(puVar13 + 0xc);
      *(undefined2 *)((long)puVar8 + 0x26) = puVar13[8];
      puVar8[5] = uVar11;
      *(undefined8 *)(puVar13 + 0xc) = 0;
    }
    *(undefined8 *)(lVar15 + 0x60) = *puVar8;
    cVar6 = FUN_003e20b4(lVar15,uVar2,uVar3);
LAB_003e2830:
    if (cVar6 == '\0') {
      lVar14 = param_1[3];
LAB_003e28e8:
      cVar6 = *(char *)(lVar14 + 0xd8);
      if (cVar6 == '\x02') {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          pcVar1 = local_240 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d%s",
                  local_240,"goc Stack",(uint)*(byte *)(lVar14 + 0xd8),5,"\n");
          snprintf(pcVar1,0x200,
                   "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d",
                   local_240,"goc Stack",(uint)*(byte *)(lVar14 + 0xd8),5);
          printf_file_limit_size(pcVar1);
        }
        *(undefined1 *)(lVar14 + 0xd8) = 5;
      }
      else if (cVar6 == '\x03') {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          pcVar1 = local_240 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d%s",
                  local_240,"goc Stack",(uint)*(byte *)(lVar14 + 0xd8),2,"\n");
          snprintf(pcVar1,0x200,
                   "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d",
                   local_240,"goc Stack",(uint)*(byte *)(lVar14 + 0xd8),2);
          printf_file_limit_size(pcVar1);
        }
        *(undefined1 *)(lVar14 + 0xd8) = 2;
      }
      else if (cVar6 == '\x01') {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          pcVar1 = local_240 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d%s",
                  local_240,"goc Stack",(uint)*(byte *)(lVar14 + 0xd8),4,"\n");
          snprintf(pcVar1,0x200,
                   "[%s]: [I][%s] : Changing currentDevice->gattDbState state from %d to %d",
                   local_240,"goc Stack",(uint)*(byte *)(lVar14 + 0xd8),4);
          printf_file_limit_size(pcVar1);
        }
        *(undefined1 *)(lVar14 + 0xd8) = 4;
      }
      CsrBtSdGattDbContinueSearch(param_1);
      return;
    }
  }
  return;
}

