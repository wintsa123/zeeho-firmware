// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: mapcGetMessageList
// address: 0x283244
// body: available
// range: 0x283244-0x28348b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mapcGetMessageList(undefined2 *param_1)

{
  char *param0;
  undefined4 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar1 = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(param_1 + 2) = 5;
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_0027bca0();
  *(undefined1 *)((long)param_1 + 0x125) = 1;
  puVar5 = (undefined2 *)CsrPmemAlloc(0x60);
  uVar6 = *(undefined8 *)(param_1 + 0x4c);
  uVar2 = param_1[0x4a];
  puVar5[9] = param_1[0x4b];
  *(undefined8 *)(puVar5 + 4) = uVar6;
  puVar5[8] = uVar2;
  *puVar5 = 10;
  *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(param_1 + 0x52);
  *(undefined1 *)(puVar5 + 0xe) = *(undefined1 *)(param_1 + 0x54);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(puVar5 + 0x14) = *(undefined8 *)(param_1 + 0x5c);
  *(undefined8 *)(puVar5 + 0x10) = uVar6;
  *(undefined1 *)(puVar5 + 0x18) = *(undefined1 *)(param_1 + 0x60);
  uVar6 = *(undefined8 *)(param_1 + 100);
  *(undefined8 *)(puVar5 + 0x20) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(puVar5 + 0x1c) = uVar6;
  *(undefined1 *)(puVar5 + 0x24) = *(undefined1 *)(param_1 + 0x6c);
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(puVar5 + 0x2c) = *(undefined8 *)(param_1 + 0x74);
  *(undefined8 *)(puVar5 + 0x28) = uVar6;
  *(undefined1 *)((long)puVar5 + 0x49) = *(undefined1 *)(param_1 + 0x92);
  CsrSchedMessagePut(*param_1,300,puVar5);
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
    if (*(char *)(param_1 + 0x92) == '\0') {
      pcVar7 = "OFF";
    }
    else {
      pcVar7 = "ON";
    }
    fprintf(_stderr,"[%s]: [E][%s] : Transferring message information...with SRMP: %s\n%s",local_240
            ,"goc Stack",pcVar7,"");
    if (*(char *)(param_1 + 0x92) == '\0') {
      pcVar7 = "OFF";
    }
    else {
      pcVar7 = "ON";
    }
    snprintf(param0,0x200,"[%s]: [E][%s] : Transferring message information...with SRMP: %s\n",
             local_240,"goc Stack",pcVar7);
    printf_file_limit_size(param0);
  }
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  return;
}

