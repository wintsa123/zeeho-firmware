// 功能：功能未能确认；可见对 getActiveConnection、builtin_strncpy 的调用。
// rea decompile_all
// name: toggleMic
// address: 0x32c33c
// body: available
// range: 0x32c33c-0x32c57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toggleMic(undefined8 param_1,char param_2)

{
  char *param0;
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  ulong uVar7;
  timeval tStack_2c8;
  tm local_2b8;
  char local_280 [64];
  char local_240 [576];
  
  puVar5 = (undefined4 *)getActiveConnection();
  if (puVar5 == (undefined4 *)0x0) {
    builtin_strncpy(local_280,"No active connection selected\n",0x1f);
    uVar7._0_1_ = 'l';
    uVar7._1_1_ = 'e';
    uVar7._2_1_ = 'c';
    uVar7._3_1_ = 't';
    uVar7._4_1_ = 'e';
    uVar7._5_1_ = 'd';
    uVar7._6_1_ = '\n';
    uVar7._7_1_ = '\0';
  }
  else if (((uint)puVar5[7] >> 4 & 1) == 0) {
    uVar7 = 0;
    builtin_strncpy(local_280,"Remote volume control not activated on HF side.\n",0x31);
  }
  else {
    bVar1 = *(byte *)((long)puVar5 + 0x19);
    if (param_2 == '\0') {
      if (bVar1 != 0) {
        *(byte *)((long)puVar5 + 0x19) = bVar1 - 1;
      }
    }
    else if (bVar1 < 0xf) {
      *(byte *)((long)puVar5 + 0x19) = bVar1 + 1;
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar6 + 2) = *puVar5;
    *puVar6 = 0x12;
    *(undefined1 *)(puVar6 + 4) = *(undefined1 *)((long)puVar5 + 0x19);
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar6);
    uVar3 = sprintf(local_280,"Send microphone gain value %i...\n",
                    (uint)*(byte *)((long)puVar5 + 0x19));
    uVar7 = (ulong)uVar3;
  }
  cVar2 = ap_is_log_enable(uVar7);
  if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    return;
  }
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
  gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_2c8.tv_sec,&local_2b8);
  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b8.tm_year + 0x76c,
           local_2b8.tm_mon + 1,local_2b8.tm_mday,local_2b8.tm_hour,local_2b8.tm_min,
           local_2b8.tm_sec,tStack_2c8.tv_usec / 1000);
  fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_240,"goc Stack",local_280,"\n");
  snprintf(param0,0x200,"[%s]: [I][%s] : %s",local_240,"goc Stack",local_280);
  printf_file_limit_size(param0);
  return;
}

