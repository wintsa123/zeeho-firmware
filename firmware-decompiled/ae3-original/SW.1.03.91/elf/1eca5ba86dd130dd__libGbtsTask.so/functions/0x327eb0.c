// 功能：功能未能确认；可见对 getActiveConnection、builtin_strncpy 的调用。
// rea decompile_all
// name: hfg_voice_recognition
// address: 0x327eb0
// body: available
// range: 0x327eb0-0x328113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfg_voice_recognition(undefined8 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  char *param2;
  timeval tStack_2f0;
  tm local_2e0;
  char local_2a8 [80];
  undefined7 local_258;
  undefined1 uStack_251;
  undefined7 uStack_250;
  undefined1 uStack_249;
  char local_248 [72];
  char acStack_200 [512];
  
  puVar3 = (undefined4 *)getActiveConnection(gHfgAppInst);
  if (puVar3 == (undefined4 *)0x0) {
    local_258 = 0x6573206e6f6974;
    uStack_251 = 0x6c;
    uStack_250 = 0xa6465746365;
    builtin_strncpy(local_2a8 + 0x40,"No active connec",0x10);
  }
  else {
    if (((uint)puVar3[7] >> 3 & 1) != 0) {
      *(undefined1 *)((long)puVar3 + 0x16) = param_2;
      puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar4 + 2) = *puVar3;
      *puVar4 = 0x1a;
      *(undefined1 *)(puVar4 + 4) = *(undefined1 *)((long)puVar3 + 0x16);
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar4);
      if (*(char *)((long)puVar3 + 0x16) == '\0') {
        param2 = "off";
      }
      else {
        param2 = "on";
      }
      iVar2 = sprintf(local_2a8 + 0x40,"Sent voice recognition \'%s\' setting...\n",param2);
      cVar1 = ap_is_log_enable(iVar2);
      goto joined_r0x003280c0;
    }
    builtin_strncpy(local_2a8 + 0x40,"\nVoice recogniti",0x10);
    local_258 = 0x74616566206e6f;
    uStack_251 = 0x75;
    uStack_250 = 0x20746f6e206572;
    uStack_249 = 0x73;
    builtin_strncpy(local_248,"upported by HF\n",0x10);
  }
  cVar1 = ap_is_log_enable();
joined_r0x003280c0:
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    return 1;
  }
  local_2a8[0] = '\0';
  local_2a8[1] = '\0';
  local_2a8[2] = '\0';
  local_2a8[3] = '\0';
  local_2a8[4] = '\0';
  local_2a8[5] = '\0';
  local_2a8[6] = '\0';
  local_2a8[7] = '\0';
  local_2a8[8] = '\0';
  local_2a8[9] = '\0';
  local_2a8[10] = '\0';
  local_2a8[0xb] = '\0';
  local_2a8[0xc] = '\0';
  local_2a8[0xd] = '\0';
  local_2a8[0xe] = '\0';
  local_2a8[0xf] = '\0';
  local_2a8[0x10] = '\0';
  local_2a8[0x11] = '\0';
  local_2a8[0x12] = '\0';
  local_2a8[0x13] = '\0';
  local_2a8[0x14] = '\0';
  local_2a8[0x15] = '\0';
  local_2a8[0x16] = '\0';
  local_2a8[0x17] = '\0';
  local_2a8[0x18] = '\0';
  local_2a8[0x19] = '\0';
  local_2a8[0x1a] = '\0';
  local_2a8[0x1b] = '\0';
  local_2a8[0x1c] = '\0';
  local_2a8[0x1d] = '\0';
  local_2a8[0x1e] = '\0';
  local_2a8[0x1f] = '\0';
  local_2a8[0x20] = '\0';
  local_2a8[0x21] = '\0';
  local_2a8[0x22] = '\0';
  local_2a8[0x23] = '\0';
  local_2a8[0x24] = '\0';
  local_2a8[0x25] = '\0';
  local_2a8[0x26] = '\0';
  local_2a8[0x27] = '\0';
  local_2a8[0x28] = '\0';
  local_2a8[0x29] = '\0';
  local_2a8[0x2a] = '\0';
  local_2a8[0x2b] = '\0';
  local_2a8[0x2c] = '\0';
  local_2a8[0x2d] = '\0';
  local_2a8[0x2e] = '\0';
  local_2a8[0x2f] = '\0';
  local_2a8[0x30] = '\0';
  local_2a8[0x31] = '\0';
  local_2a8[0x32] = '\0';
  local_2a8[0x33] = '\0';
  local_2a8[0x34] = '\0';
  local_2a8[0x35] = '\0';
  local_2a8[0x36] = '\0';
  local_2a8[0x37] = '\0';
  local_2a8[0x38] = '\0';
  local_2a8[0x39] = '\0';
  local_2a8[0x3a] = '\0';
  local_2a8[0x3b] = '\0';
  local_2a8[0x3c] = '\0';
  local_2a8[0x3d] = '\0';
  local_2a8[0x3e] = '\0';
  local_2a8[0x3f] = '\0';
  memset(acStack_200,0,0x200);
  gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_2f0.tv_sec,&local_2e0);
  snprintf(local_2a8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2e0.tm_year + 0x76c,
           local_2e0.tm_mon + 1,local_2e0.tm_mday,local_2e0.tm_hour,local_2e0.tm_min,
           local_2e0.tm_sec,tStack_2f0.tv_usec / 1000);
  fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_2a8,"goc Stack",local_2a8 + 0x40,"\n");
  snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",local_2a8,"goc Stack",local_2a8 + 0x40);
  printf_file_limit_size(acStack_200);
  return 1;
}

