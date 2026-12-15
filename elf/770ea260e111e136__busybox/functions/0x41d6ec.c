// 功能：功能未能确认；可见对 sscanf、strcpy 的调用。
// rea decompile_all
// name: FUN_0041d6ec
// address: 0x41d6ec
// body: available
// range: 0x41d6ec-0x41d90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041d6ec(char *param_1)

{
  char *param1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *param5;
  char *param4;
  uint local_4c;
  uint local_48;
  int local_44;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  char acStack_20 [32];
  
  local_44 = 0;
  iVar2 = sscanf(param_1,"%*p: %lX %lX %lX %X %X %lu %n",&local_40,&local_38,&local_30,&local_4c,
                 &local_48,&local_28,&local_44);
  if (iVar2 < 6) {
    return 1;
  }
  uVar1 = *DAT_004be038;
  uVar3 = (uint)local_30;
  if ((uVar1 & 3) != 3) {
    if ((local_48 == 1) && ((uVar3 >> 0x10 & 1) != 0)) {
      uVar1 = uVar1 >> 1;
    }
    if ((uVar1 & 1) == 0) {
      return 0;
    }
  }
  param1 = "unix";
  if (local_38 != 0) {
    param1 = "??";
  }
  if (local_4c - 1 < 5) {
    param4 = (&PTR_s_STREAM_00488518)[local_4c - 1];
  }
  else {
    param4 = "UNKNOWN";
  }
  switch(local_48) {
  case 0:
    param5 = "FREE";
    break;
  case 1:
    param5 = "LISTENING";
    if ((local_30 & 0x10000) == 0) {
      param5 = "";
    }
    break;
  case 2:
    param5 = "CONNECTING";
    break;
  case 3:
    param5 = "CONNECTED";
    break;
  case 4:
    param5 = "DISCONNECTING";
    break;
  default:
    param5 = "UNKNOWN";
  }
  strcpy(acStack_20,"[ ");
  if ((local_30 & 0x10000) != 0) {
    strcat(acStack_20,"ACC ");
  }
  if ((uVar3 >> 0x11 & 1) != 0) {
    strcat(acStack_20,"W ");
  }
  if ((uVar3 >> 0x12 & 1) != 0) {
    strcat(acStack_20,"N ");
  }
  strcat(acStack_20,"]");
  printf("%-5s %-6lu %-11s %-10s %-13s %6lu ",param1,local_40,acStack_20,param4,param5,local_28);
  param_1 = param_1 + local_44;
  FUN_00479c90(param_1);
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    FUN_00481e84(*param_1,stdout);
  }
  putchar_unlocked(10);
  return 0;
}

