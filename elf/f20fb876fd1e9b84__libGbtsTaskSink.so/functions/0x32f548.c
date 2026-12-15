// 功能：功能未能确认；可见对 hfg_get_connection_by_addr、callGetStatus 的调用。
// rea decompile_all
// name: hfg_rejectTohold
// address: 0x32f548
// body: available
// range: 0x32f548-0x32f827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfg_rejectTohold(void)

{
  long lVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  timeval tStack_2d8;
  tm local_2c8;
  char local_290 [144];
  char acStack_200 [512];
  
  lVar1 = gHfgAppInst;
  bVar3 = hfg_get_connection_by_addr();
  if ((bVar3 == 0xff) || (lVar1 + (ulong)bVar3 * 0x80 == -0x88)) {
    return 0;
  }
  cVar4 = callGetStatus(lVar1,1);
  if (cVar4 != -1) {
    uVar5 = callUnsetStatus(lVar1,1);
    if ((uVar5 & 0xff) != 0xff) {
      puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar7 + 2) = 0xffffffff;
      *(undefined1 *)(puVar7 + 4) = 2;
      *puVar7 = 0xe;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar7);
      cVar4 = callGetStatus(lVar1,0);
      if (cVar4 == -1) {
        puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = CSR_BT_HFG_IFACEQUEUE;
        *puVar7 = 0x17;
        *(undefined4 *)(puVar7 + 2) = 0xffffffff;
        *(undefined1 *)(puVar7 + 4) = 2;
        *(undefined1 *)((long)puVar7 + 9) = 0;
        CsrSchedMessagePut(uVar2,0x10d,puVar7);
      }
      cVar4 = callGetStatus(lVar1,1);
      if (cVar4 == -1) {
        puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)((long)puVar7 + 9) = 0;
        *puVar7 = 0x17;
        *(undefined4 *)(puVar7 + 2) = 0xffffffff;
        *(undefined1 *)(puVar7 + 4) = 4;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar7);
      }
      iVar6 = sprintf(local_290 + 0x40,
                      "Call handling command: Held call is now Rejected (index %i)\n",uVar5 & 0xff);
      goto LAB_0032f638;
    }
  }
  iVar6 = 0;
  builtin_strncpy(local_290 + 0x50," reject\n",9);
  builtin_strncpy(local_290 + 0x40,"No held calls to",0x10);
LAB_0032f638:
  cVar4 = ap_is_log_enable(iVar6);
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_290[0] = '\0';
    local_290[1] = '\0';
    local_290[2] = '\0';
    local_290[3] = '\0';
    local_290[4] = '\0';
    local_290[5] = '\0';
    local_290[6] = '\0';
    local_290[7] = '\0';
    local_290[8] = '\0';
    local_290[9] = '\0';
    local_290[10] = '\0';
    local_290[0xb] = '\0';
    local_290[0xc] = '\0';
    local_290[0xd] = '\0';
    local_290[0xe] = '\0';
    local_290[0xf] = '\0';
    local_290[0x10] = '\0';
    local_290[0x11] = '\0';
    local_290[0x12] = '\0';
    local_290[0x13] = '\0';
    local_290[0x14] = '\0';
    local_290[0x15] = '\0';
    local_290[0x16] = '\0';
    local_290[0x17] = '\0';
    local_290[0x18] = '\0';
    local_290[0x19] = '\0';
    local_290[0x1a] = '\0';
    local_290[0x1b] = '\0';
    local_290[0x1c] = '\0';
    local_290[0x1d] = '\0';
    local_290[0x1e] = '\0';
    local_290[0x1f] = '\0';
    local_290[0x20] = '\0';
    local_290[0x21] = '\0';
    local_290[0x22] = '\0';
    local_290[0x23] = '\0';
    local_290[0x24] = '\0';
    local_290[0x25] = '\0';
    local_290[0x26] = '\0';
    local_290[0x27] = '\0';
    local_290[0x28] = '\0';
    local_290[0x29] = '\0';
    local_290[0x2a] = '\0';
    local_290[0x2b] = '\0';
    local_290[0x2c] = '\0';
    local_290[0x2d] = '\0';
    local_290[0x2e] = '\0';
    local_290[0x2f] = '\0';
    local_290[0x30] = '\0';
    local_290[0x31] = '\0';
    local_290[0x32] = '\0';
    local_290[0x33] = '\0';
    local_290[0x34] = '\0';
    local_290[0x35] = '\0';
    local_290[0x36] = '\0';
    local_290[0x37] = '\0';
    local_290[0x38] = '\0';
    local_290[0x39] = '\0';
    local_290[0x3a] = '\0';
    local_290[0x3b] = '\0';
    local_290[0x3c] = '\0';
    local_290[0x3d] = '\0';
    local_290[0x3e] = '\0';
    local_290[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2d8.tv_sec,&local_2c8);
    snprintf(local_290,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c8.tm_year + 0x76c,
             local_2c8.tm_mon + 1,local_2c8.tm_mday,local_2c8.tm_hour,local_2c8.tm_min,
             local_2c8.tm_sec,tStack_2d8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_290,"goc Stack",local_290 + 0x40,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",local_290,"goc Stack",local_290 + 0x40);
    printf_file_limit_size(acStack_200);
  }
  return 1;
}

