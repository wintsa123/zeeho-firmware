// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: FUN_0042cdf0
// address: 0x42cdf0
// body: available
// range: 0x42cdf0-0x42cfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042cdf0(char *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  char *local_38;
  undefined4 local_2c;
  sockaddr local_28;
  undefined4 local_14;
  char *local_10;
  long local_8;
  
  local_8 = FUN_00430988();
  DAT_004ce720 = 0;
  iVar2 = strcmp(param_1,"stdio");
  if (iVar2 == 0) {
    DAT_004ce720 = 1;
    *(undefined4 *)(local_8 + 0x55c) = 1;
  }
  else {
    local_10 = strchr(param_1,0x3a);
    if (local_10 == (char *)0x0) {
      *(undefined4 *)(local_8 + 0x55c) = 0;
    }
    else {
      uVar3 = strtoul(local_10 + 1,&local_38,10);
      local_14 = (undefined4)uVar3;
      if ((local_10[1] == '\0') || (*local_38 != '\0')) {
        FUN_0040d4f4("Bad port argument: %s",param_1);
      }
      DAT_004ca918 = socket(2,1,6);
      if (DAT_004ca918 == -1) {
        FUN_0044d628("Can\'t open socket");
      }
      local_2c = 1;
      setsockopt(DAT_004ca918,1,2,&local_2c,4);
      local_28.sa_family = 2;
      local_28.sa_data._0_2_ = htons((uint16_t)local_14);
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      iVar2 = bind(DAT_004ca918,&local_28,0x10);
      if ((iVar2 == 0) && (iVar2 = listen(DAT_004ca918,1), iVar2 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_0044d628("Can\'t bind address");
      }
      *(undefined4 *)(local_8 + 0x55c) = 1;
    }
  }
  return;
}

