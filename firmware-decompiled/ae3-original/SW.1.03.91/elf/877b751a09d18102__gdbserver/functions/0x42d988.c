// 功能：功能未能确认；可见对 perror 的调用。
// rea decompile_all
// name: FUN_0042d988
// address: 0x42d988
// body: available
// range: 0x42d988-0x42dc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042d988(long param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *local_28;
  byte local_1d;
  int local_1c;
  undefined1 *local_18;
  long local_10;
  int local_4;
  
  local_10 = FUN_00430988();
  local_1d = 0;
  local_18 = (undefined1 *)FUN_0040c014((long)param_2 + 5);
  if (param_3 == 0) {
    *local_18 = 0x24;
  }
  else {
    *local_18 = 0x25;
  }
  local_28 = local_18 + 1;
  for (local_4 = 0; local_4 < param_2; local_4 = local_4 + iVar2) {
    iVar2 = FUN_0042d434(param_1 + local_4,param_2 - local_4,&local_1d,&local_28);
  }
  *local_28 = 0x23;
  local_28 = local_28 + 1;
  uVar1 = FUN_00417590(local_1d >> 4);
  *local_28 = uVar1;
  local_28 = local_28 + 1;
  uVar1 = FUN_00417590(local_1d & 0xf);
  *local_28 = uVar1;
  local_28[1] = 0;
  local_28 = local_28 + 1;
  do {
    iVar2 = FUN_0042d898(local_18,(long)local_28 - (long)local_18 & 0xffffffff);
    if ((long)iVar2 != (long)local_28 - (long)local_18) {
      perror("putpkt(write)");
      free(local_18);
      return 0xffffffff;
    }
    if ((*(int *)(local_10 + 0x558) != 0) || (param_3 != 0)) {
      if (DAT_004ce710 != 0) {
        if (param_3 == 0) {
          FUN_0040b5b8("putpkt (\"%s\"); [noack mode]\n",local_18);
        }
        else {
          FUN_0040b5b8("putpkt (\"%s\"); [notif]\n",local_18);
        }
        FUN_00420640();
      }
      break;
    }
    if (DAT_004ce710 != 0) {
      FUN_0040b5b8("putpkt (\"%s\"); [looking for ack]\n",local_18);
      FUN_00420640();
    }
    local_1c = FUN_0042e024();
    if (local_1c < 0) {
      free(local_18);
      return 0xffffffff;
    }
    if (DAT_004ce710 != 0) {
      FUN_0040b5b8("[received \'%c\' (0x%x)]\n",local_1c,local_1c);
      FUN_00420640();
    }
    if ((local_1c == 3) && (DAT_004ce700 != 0)) {
      (**(code **)(DAT_004d0e18 + 0x88))();
    }
  } while (local_1c != 0x2b);
  free(local_18);
  return 1;
}

