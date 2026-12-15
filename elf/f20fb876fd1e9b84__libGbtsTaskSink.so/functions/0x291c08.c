// 功能：发送 Response。
// rea decompile_all
// name: sendResponse
// address: 0x291c08
// body: available
// range: 0x291c08-0x29213b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sendResponse(long param_1,undefined1 param_2)

{
  char *param0;
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  size_t sVar6;
  short sVar7;
  size_t __n;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  if (*(char *)(param_1 + 0x17) == 'd') {
    switch(param_2) {
    case 0x65:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5478;
      break;
    default:
      sVar6 = 6;
      sVar7 = 5;
      goto LAB_00291c48;
    case 0x71:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5468;
      break;
    case 0x72:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5480;
      break;
    case 0x73:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5460;
      break;
    case 0x74:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5488;
      break;
    case 0x75:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5498;
      break;
    case 0x77:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5470;
      break;
    case 0x78:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5548;
      break;
    case 0x79:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f5490;
      break;
    case 0x7a:
      sVar6 = 5;
      __n = 6;
      sVar7 = 5;
      puVar4 = (undefined8 *)0x6f54a0;
    }
    goto LAB_00291ecc;
  }
  if (*(char *)(param_1 + 0x17) == -0x38) {
    switch(param_2) {
    case 0x65:
      sVar6 = 9;
      __n = 10;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f54d8;
      break;
    default:
      sVar6 = 10;
      sVar7 = 9;
      goto LAB_00291c48;
    case 0x71:
      sVar6 = 9;
      __n = 10;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f54f8;
      break;
    case 0x72:
      sVar6 = 9;
      __n = 10;
      *(undefined1 *)(param_1 + 0x1a) = 1;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f5508;
      break;
    case 0x73:
      sVar6 = 9;
      __n = 10;
      *(undefined1 *)(param_1 + 0x1a) = 1;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f5518;
      break;
    case 0x74:
      sVar6 = 9;
      __n = 10;
      *(undefined1 *)(param_1 + 0x1a) = 1;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f54c8;
      break;
    case 0x75:
      sVar6 = 9;
      __n = 10;
      *(undefined1 *)(param_1 + 0x1a) = 1;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f54a8;
      break;
    case 0x77:
      sVar6 = 9;
      __n = 10;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f54e8;
      break;
    case 0x78:
      sVar6 = 9;
      __n = 10;
      sVar7 = 9;
      puVar4 = &DAT_006f5538;
      break;
    case 0x79:
      sVar6 = 9;
      __n = 10;
      *(undefined1 *)(param_1 + 0x1a) = 1;
      sVar7 = 9;
      puVar4 = (undefined8 *)0x6f54b8;
      break;
    case 0x7a:
      sVar6 = 9;
      __n = 10;
      *(undefined1 *)(param_1 + 0x1a) = 1;
      sVar7 = 9;
      puVar4 = (undefined8 *)&DAT_006f5528;
    }
LAB_00291ecc:
    pvVar3 = (void *)CsrPmemAlloc(__n);
    pvVar3 = memset(pvVar3,0,__n);
    memcpy((void *)((long)pvVar3 + 1),puVar4,sVar6);
  }
  else {
    sVar6 = 1;
    sVar7 = 0;
LAB_00291c48:
    pvVar3 = (void *)CsrPmemAlloc(sVar6);
    pvVar3 = memset(pvVar3,0,sVar6);
  }
  if (*(short *)(param_1 + 0x12) == 2) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar5 = 2;
    *(undefined1 *)(puVar5 + 1) = 0xa0;
    *(undefined1 *)((long)puVar5 + 3) = 1;
    puVar5[2] = sVar7 + 1;
    *(void **)(puVar5 + 4) = pvVar3;
    CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
  }
  else {
    if (*(short *)(param_1 + 0x12) == 3) {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x10);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined2 *)puVar4 = 3;
      *(short *)((long)puVar4 + 4) = sVar7 + 1;
      puVar4[1] = pvVar3;
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar4);
      return;
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      param0 = local_240 + 0x40;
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
      memset(param0,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Unexpected sendResponse: %02Xh %s",local_240,"goc Stack",
              (uint)*(ushort *)(param_1 + 0x12),"\n");
      snprintf(param0,0x200,"[%s]: [E][%s] : Unexpected sendResponse: %02Xh ",local_240,"goc Stack",
               (uint)*(ushort *)(param_1 + 0x12));
      printf_file_limit_size(param0);
      return;
    }
  }
  return;
}

