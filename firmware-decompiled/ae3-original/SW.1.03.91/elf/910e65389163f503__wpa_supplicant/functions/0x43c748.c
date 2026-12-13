// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c0 处的操作。
// rea decompile_all
// name: FUN_0043c748
// address: 0x43c748
// body: available
// range: 0x43c748-0x43c8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043c748(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  FUN_004384a0(param_1,"Driver ended Listen state (freq=%u)",param_2);
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  if (*(int *)(param_1 + 700) != 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 6) {
    if (*(long *)(param_1 + 0x28) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2ac) == 0) {
      return 0;
    }
    pcVar3 = "Listen operation did not seem to start - delay idle phase to avoid busy loop";
  }
  else {
    if (iVar1 == 3) {
      if (*(long *)(param_1 + 0x28) == 0) {
        return 0;
      }
      if (*(uint *)(*(long *)(param_1 + 0x28) + 0x450) < 0x78) {
        FUN_00438568(param_1,2);
        FUN_00442a80(param_1,*(undefined8 *)(param_1 + 0x28));
        return 1;
      }
      FUN_004384a0(param_1,"Timeout on sending GO Negotiation Request without getting response");
      FUN_00438898(param_1,0xffffffff);
      return 0;
    }
    if (iVar1 != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x378) != 0) {
      FUN_004384a0(param_1,"p2p_scan already in progress - do not try to start a new one");
      return 1;
    }
    if (*(int *)(param_1 + 0x2ac) == 0) {
      if (*(int *)(param_1 + 0x484) == 0) {
        FUN_0043be74(param_1);
        return 1;
      }
      FUN_004384a0(param_1,"Delay search operation by %u ms");
      uVar2 = *(uint *)(param_1 + 0x484) / 1000;
      iVar1 = (*(uint *)(param_1 + 0x484) % 1000) * 1000;
      goto LAB_0043c7b0;
    }
    pcVar3 = "Listen operation did not seem to start - delay search phase to avoid busy loop";
  }
  FUN_004384a0(param_1,pcVar3);
  iVar1 = 100000;
  uVar2 = 0;
LAB_0043c7b0:
  FUN_00438614(param_1,uVar2,iVar1);
  return 1;
}

