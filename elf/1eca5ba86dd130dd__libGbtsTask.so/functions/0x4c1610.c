// 功能：功能未能确认；可见对 CsrPmemAlloc、builtin_strncpy 的调用。
// rea decompile_all
// name: Send_Set_AFH_Host_Channel_Classification
// address: 0x4c1610
// body: available
// range: 0x4c1610-0x4c1893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Send_Set_AFH_Host_Channel_Classification(void)

{
  char *param4;
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  byte bVar8;
  long lVar9;
  undefined8 local_398;
  undefined2 local_390;
  timeval tStack_388;
  tm local_378;
  char local_340 [320];
  char acStack_200 [512];
  
  puVar6 = (undefined1 *)CsrPmemAlloc(0xd);
  local_398 = 0;
  local_390 = 0;
  iVar5 = 0x962;
  bVar8 = 0;
  uVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if ((iVar5 < DAT_007038c8) || (DAT_007038cc < iVar5)) {
      local_340[(long)iVar4 + -0x58] = bVar8 & ((byte)(1 << (ulong)(uVar3 & 7)) ^ 0xff);
    }
    else {
      local_340[(long)iVar4 + -0x58] = (byte)(1 << (ulong)(uVar3 & 7)) | bVar8;
    }
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 1;
    iVar4 = (int)uVar3 >> 3;
    if (uVar3 == 0x4f) break;
    bVar8 = local_340[(long)iVar4 + -0x58];
  }
  lVar9 = 0;
  iVar5 = 4;
  param4 = local_340 + 0x40;
  builtin_strncpy(local_340 + 0x40,"AFH:",5);
  do {
    lVar1 = lVar9 + -0x58;
    lVar9 = lVar9 + 1;
    iVar4 = sprintf(param4 + iVar5,"%02X ",(uint)(byte)local_340[lVar1]);
    iVar5 = iVar5 + iVar4;
  } while (lVar9 != 10);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_340[0] = '\0';
    local_340[1] = '\0';
    local_340[2] = '\0';
    local_340[3] = '\0';
    local_340[4] = '\0';
    local_340[5] = '\0';
    local_340[6] = '\0';
    local_340[7] = '\0';
    local_340[8] = '\0';
    local_340[9] = '\0';
    local_340[10] = '\0';
    local_340[0xb] = '\0';
    local_340[0xc] = '\0';
    local_340[0xd] = '\0';
    local_340[0xe] = '\0';
    local_340[0xf] = '\0';
    local_340[0x10] = '\0';
    local_340[0x11] = '\0';
    local_340[0x12] = '\0';
    local_340[0x13] = '\0';
    local_340[0x14] = '\0';
    local_340[0x15] = '\0';
    local_340[0x16] = '\0';
    local_340[0x17] = '\0';
    local_340[0x18] = '\0';
    local_340[0x19] = '\0';
    local_340[0x1a] = '\0';
    local_340[0x1b] = '\0';
    local_340[0x1c] = '\0';
    local_340[0x1d] = '\0';
    local_340[0x1e] = '\0';
    local_340[0x1f] = '\0';
    local_340[0x20] = '\0';
    local_340[0x21] = '\0';
    local_340[0x22] = '\0';
    local_340[0x23] = '\0';
    local_340[0x24] = '\0';
    local_340[0x25] = '\0';
    local_340[0x26] = '\0';
    local_340[0x27] = '\0';
    local_340[0x28] = '\0';
    local_340[0x29] = '\0';
    local_340[0x2a] = '\0';
    local_340[0x2b] = '\0';
    local_340[0x2c] = '\0';
    local_340[0x2d] = '\0';
    local_340[0x2e] = '\0';
    local_340[0x2f] = '\0';
    local_340[0x30] = '\0';
    local_340[0x31] = '\0';
    local_340[0x32] = '\0';
    local_340[0x33] = '\0';
    local_340[0x34] = '\0';
    local_340[0x35] = '\0';
    local_340[0x36] = '\0';
    local_340[0x37] = '\0';
    local_340[0x38] = '\0';
    local_340[0x39] = '\0';
    local_340[0x3a] = '\0';
    local_340[0x3b] = '\0';
    local_340[0x3c] = '\0';
    local_340[0x3d] = '\0';
    local_340[0x3e] = '\0';
    local_340[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_388.tv_sec,&local_378);
    snprintf(local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_378.tm_year + 0x76c,
             local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,local_378.tm_min,
             local_378.tm_sec,tStack_388.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_340,"goc Stack",param4,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",local_340,"goc Stack",param4);
    printf_file_limit_size(acStack_200);
  }
  *puVar6 = 0x3f;
  puVar6[1] = 0xc;
  *(undefined8 *)(puVar6 + 3) = local_398;
  puVar6[2] = 10;
  *(undefined2 *)(puVar6 + 0xb) = local_390;
  uVar7 = CsrHciCommandReq_struct(0xd,puVar6);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar7);
  return;
}

