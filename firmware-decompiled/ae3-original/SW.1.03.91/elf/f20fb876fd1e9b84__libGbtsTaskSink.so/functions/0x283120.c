// 功能：功能未能确认；可见对 CsrStrDup、CsrBtFopen 的调用。
// rea decompile_all
// name: mapcGetMessage
// address: 0x283120
// body: available
// range: 0x283120-0x283443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mapcGetMessage(undefined8 param_1,undefined2 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined2 *puVar7;
  timeval tStack_308;
  tm local_2f8;
  char local_2c0 [704];
  
  uVar5 = CsrStrDup(*(undefined8 *)(param_2 + 0x94));
  *(undefined1 *)(param_2 + 0x10) = 1;
  local_2c0[0x40] = '\0';
  local_2c0[0x41] = '\0';
  local_2c0[0x42] = '\0';
  local_2c0[0x43] = '\0';
  local_2c0[0x44] = '\0';
  local_2c0[0x45] = '\0';
  local_2c0[0x46] = '\0';
  local_2c0[0x47] = '\0';
  local_2c0[0x48] = '\0';
  local_2c0[0x49] = '\0';
  local_2c0[0x4a] = '\0';
  local_2c0[0x4b] = '\0';
  local_2c0[0x4c] = '\0';
  local_2c0[0x4d] = '\0';
  local_2c0[0x4e] = '\0';
  local_2c0[0x4f] = '\0';
  local_2c0[0x50] = '\0';
  local_2c0[0x51] = '\0';
  local_2c0[0x52] = '\0';
  local_2c0[0x53] = '\0';
  local_2c0[0x54] = '\0';
  local_2c0[0x55] = '\0';
  local_2c0[0x56] = '\0';
  local_2c0[0x57] = '\0';
  local_2c0[0x58] = '\0';
  local_2c0[0x59] = '\0';
  local_2c0[0x5a] = '\0';
  local_2c0[0x5b] = '\0';
  local_2c0[0x5c] = '\0';
  local_2c0[0x5d] = '\0';
  local_2c0[0x5e] = '\0';
  local_2c0[0x5f] = '\0';
  local_2c0[0x60] = '\0';
  local_2c0[0x61] = '\0';
  local_2c0[0x62] = '\0';
  local_2c0[99] = '\0';
  local_2c0[100] = '\0';
  local_2c0[0x65] = '\0';
  local_2c0[0x66] = '\0';
  local_2c0[0x67] = '\0';
  local_2c0[0x68] = '\0';
  local_2c0[0x69] = '\0';
  local_2c0[0x6a] = '\0';
  local_2c0[0x6b] = '\0';
  local_2c0[0x6c] = '\0';
  local_2c0[0x6d] = '\0';
  local_2c0[0x6e] = '\0';
  local_2c0[0x6f] = '\0';
  local_2c0[0x70] = '\0';
  local_2c0[0x71] = '\0';
  local_2c0[0x72] = '\0';
  local_2c0[0x73] = '\0';
  local_2c0[0x74] = '\0';
  local_2c0[0x75] = '\0';
  local_2c0[0x76] = '\0';
  local_2c0[0x77] = '\0';
  local_2c0[0x78] = '\0';
  local_2c0[0x79] = '\0';
  local_2c0[0x7a] = '\0';
  local_2c0[0x7b] = '\0';
  local_2c0[0x7c] = '\0';
  local_2c0[0x7d] = '\0';
  local_2c0[0x7e] = '\0';
  local_2c0[0x7f] = '\0';
  local_2c0[0x80] = '\0';
  local_2c0[0x81] = '\0';
  local_2c0[0x82] = '\0';
  local_2c0[0x83] = '\0';
  local_2c0[0x84] = '\0';
  local_2c0[0x85] = '\0';
  local_2c0[0x86] = '\0';
  local_2c0[0x87] = '\0';
  local_2c0[0x88] = '\0';
  local_2c0[0x89] = '\0';
  local_2c0[0x8a] = '\0';
  local_2c0[0x8b] = '\0';
  local_2c0[0x8c] = '\0';
  local_2c0[0x8d] = '\0';
  local_2c0[0x8e] = '\0';
  local_2c0[0x8f] = '\0';
  *(undefined8 *)(param_2 + 0xc) = uVar5;
  local_2c0[0x90] = '\0';
  local_2c0[0x91] = '\0';
  local_2c0[0x92] = '\0';
  local_2c0[0x93] = '\0';
  local_2c0[0x94] = '\0';
  local_2c0[0x95] = '\0';
  local_2c0[0x96] = '\0';
  local_2c0[0x97] = '\0';
  local_2c0[0x98] = '\0';
  local_2c0[0x99] = '\0';
  local_2c0[0x9a] = '\0';
  local_2c0[0x9b] = '\0';
  local_2c0[0x9c] = '\0';
  local_2c0[0x9d] = '\0';
  local_2c0[0x9e] = '\0';
  local_2c0[0x9f] = '\0';
  local_2c0[0xa0] = '\0';
  local_2c0[0xa1] = '\0';
  local_2c0[0xa2] = '\0';
  local_2c0[0xa3] = '\0';
  local_2c0[0xa4] = '\0';
  local_2c0[0xa5] = '\0';
  local_2c0[0xa6] = '\0';
  local_2c0[0xa7] = '\0';
  local_2c0[0xa8] = '\0';
  local_2c0[0xa9] = '\0';
  local_2c0[0xaa] = '\0';
  local_2c0[0xab] = '\0';
  local_2c0[0xac] = '\0';
  local_2c0[0xad] = '\0';
  local_2c0[0xae] = '\0';
  local_2c0[0xaf] = '\0';
  local_2c0[0xb0] = '\0';
  local_2c0[0xb1] = '\0';
  local_2c0[0xb2] = '\0';
  local_2c0[0xb3] = '\0';
  local_2c0[0xb4] = '\0';
  local_2c0[0xb5] = '\0';
  local_2c0[0xb6] = '\0';
  local_2c0[0xb7] = '\0';
  local_2c0[0xb8] = '\0';
  local_2c0[0xb9] = '\0';
  local_2c0[0xba] = '\0';
  local_2c0[0xbb] = '\0';
  local_2c0[0xbc] = '\0';
  local_2c0[0xbd] = '\0';
  local_2c0[0xbe] = '\0';
  local_2c0[0xbf] = '\0';
  lVar6 = CsrBtFopen(uVar5,&DAT_005a9ed0,0);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(long *)(param_2 + 0x34) = lVar6;
  if (lVar6 == 0) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar1 = local_2c0 + 0xc0;
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f8.tm_year + 0x76c,
               local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,local_2f8.tm_min,
               local_2f8.tm_sec,tStack_308.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Could not open file!\n%s",local_2c0,"goc Stack","");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : Could not open file!\n",local_2c0,"goc Stack");
      printf_file_limit_size(pcVar1);
    }
  }
  else {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = 5;
    uVar3 = CsrTimeGet(0);
    *(undefined4 *)(param_2 + 0x44) = uVar3;
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar1 = local_2c0 + 0xc0;
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2f8.tm_year + 0x76c,
               local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,local_2f8.tm_min,
               local_2f8.tm_sec,tStack_308.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Started transfer of \'%s\'...\n%s",local_2c0,"goc Stack",
              *(char **)(param_2 + 0xc),"");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : Started transfer of \'%s\'...\n",local_2c0,"goc Stack",
               *(char **)(param_2 + 0xc));
      printf_file_limit_size(pcVar1);
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
    *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(param_2 + 0x94);
    *puVar7 = 0xc;
    *(undefined1 *)(puVar7 + 8) = *(undefined1 *)(param_2 + 0x98);
    *(undefined1 *)((long)puVar7 + 0x11) = *(undefined1 *)(param_2 + 0x93);
    *(undefined1 *)(puVar7 + 9) = *(undefined1 *)((long)param_2 + 0x131);
    *(undefined1 *)((long)puVar7 + 0x13) = *(undefined1 *)(param_2 + 0x92);
    CsrSchedMessagePut(*param_2,300,puVar7);
    *(undefined8 *)(param_2 + 0x94) = 0;
  }
  return;
}

