// 功能：功能未能确认；函数体调用了 FUN_0046803c、FUN_00468060。
// rea decompile_all
// name: FUN_00468084
// address: 0x468084
// body: available
// range: 0x468084-0x46814f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00468084(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x250) == 0) {
    pcVar3 = "x_snoop: ap_isolate must be enabled for x_snoop";
  }
  else if (*(char *)(*(long *)(param_1 + 0x10) + 0x11) == '\0') {
    pcVar3 = "x_snoop: Bridge must be configured for x_snoop";
  }
  else {
    iVar1 = FUN_0046803c(param_1,1);
    if (iVar1 == 0) {
      iVar1 = FUN_0046803c(param_1,0,1);
      if (iVar1 == 0) {
        iVar1 = FUN_00468060(param_1,0,1);
        if (iVar1 == 0) {
          uVar2 = FUN_00468060(param_1,1);
          if ((int)uVar2 == 0) {
            return uVar2;
          }
          pcVar3 = "x_snoop: Failed to enable multicast snooping on the bridge";
        }
        else {
          pcVar3 = "x_snoop: Failed to enable accepting gratuitous ARP on the bridge";
        }
      }
      else {
        pcVar3 = "x_snoop: Failed to enable proxyarp on the bridge port";
      }
    }
    else {
      pcVar3 = "x_snoop: Failed to enable hairpin_mode on the bridge port";
    }
  }
  FUN_00427ff0(2,pcVar3);
  return 0xffffffff;
}

