// 功能：功能未能确认；可见对 CsrSchedTaskQueueGet、gettimeofday 的调用。
// rea decompile_all
// name: avrcpInitInstanceData
// address: 0x2b293c
// body: available
// range: 0x2b293c-0x2b2b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avrcpInitInstanceData(undefined1 *param_1)

{
  char *param0;
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar3 = CsrSchedTaskQueueGet();
  bVar1 = false;
  *(undefined2 *)(param_1 + 0xe) = uVar3;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[0x6c4] = 0;
  param_1[0x6c5] = 0;
  puVar5 = param_1;
  while( true ) {
    puVar5[0x20] = 0xff;
    puVar5[0x21] = 0;
    puVar5[0x22] = 0;
    puVar5[0x23] = 0;
    puVar5[0x24] = 0;
    puVar5[0x25] = 0;
    *(undefined4 *)(puVar5 + 0x28) = 0;
    *(undefined4 *)(puVar5 + 0x2c) = 0;
    *(undefined4 *)(puVar5 + 0x30) = 0xffffffff;
    puVar5[0x34] = 0;
    puVar5[0x35] = 0;
    *(undefined2 *)(puVar5 + 0x36) = 0;
    *(undefined2 *)(puVar5 + 0x38) = 0;
    *(undefined8 *)(puVar5 + 0x40) = 0;
    *(undefined4 *)(puVar5 + 0x48) = 0;
    *(undefined4 *)(puVar5 + 0x4c) = 0;
    *(undefined8 *)(puVar5 + 0x50) = 0;
    *(undefined8 *)(puVar5 + 0x58) = 0;
    *(undefined8 *)(puVar5 + 0x60) = 0;
    *(undefined8 *)(puVar5 + 0x68) = 0;
    *(undefined8 *)(puVar5 + 0x70) = 0;
    *(undefined8 *)(puVar5 + 0x78) = 0;
    *(undefined2 *)(puVar5 + 0x80) = 0;
    puVar5[0x82] = 0;
    *(undefined2 *)(puVar5 + 0x31e) = 0;
    *(undefined8 *)(puVar5 + 0x311) = 0;
    *(undefined2 *)(puVar5 + 0x31a) = 0;
    if (bVar1) break;
    bVar1 = true;
    puVar5 = puVar5 + 0x310;
  }
  param_1[0x640] = 1;
  param_1[0x641] = 0;
  if (*(int *)(profile_config_logcal_setting + 500) == 1) {
    param_1[0x6a8] = 2;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : @@ ap_has_volume_control%s",local_240,"goc Stack","\n");
      snprintf(param0,0x200,"[%s]: [I][%s] : @@ ap_has_volume_control",local_240,"goc Stack");
      printf_file_limit_size(param0);
    }
  }
  else {
    param_1[0x6a8] = 1;
  }
  *(undefined2 *)(param_1 + 0x6ac) = 0x104;
  *(undefined2 *)(param_1 + 0x6aa) = 0x106;
  param_1[0x6c6] = 1;
  param_1[0x6c9] = 1;
  param_1[0x6a7] = 0;
  *(undefined4 *)(param_1 + 0x6b0) = 0;
  param_1[0x6c7] = 0;
  param_1[0x6c8] = 0;
  param_1[0x6ca] = 0;
  CsrUtf8StrNCpyZero(param_1 + 0x6d8,"3",2);
  return;
}

