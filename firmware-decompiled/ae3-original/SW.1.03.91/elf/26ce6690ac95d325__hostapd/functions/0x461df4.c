// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_00461df4
// address: 0x461df4
// body: available
// range: 0x461df4-0x461f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00461df4(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x888) < 1) {
    return 0xffffffff;
  }
  lVar2 = *(long *)(param_1 + 0x18);
  if ((((*(int *)(lVar2 + 0x3c) == 1) || (*(int *)(lVar2 + 300) != 0)) ||
      (*(int *)(lVar2 + 0x144) != 0)) && (*(char *)(lVar2 + 0x25) == '\x0e')) {
    FUN_00427ff0(3,"Disable OFDM/HT/VHT on channel 14");
    lVar2 = *(long *)(param_1 + 0x18);
    *(undefined4 *)(lVar2 + 0x3c) = 0;
    *(undefined4 *)(lVar2 + 300) = 0;
    *(undefined4 *)(lVar2 + 0x144) = 0;
  }
  lVar2 = 0;
  *(undefined8 *)(param_1 + 0x890) = 0;
  do {
    if (*(int *)(param_1 + 0x888) <= (int)lVar2) goto LAB_00461e9c;
    lVar4 = lVar2 * 0x88;
    lVar2 = lVar2 + 1;
  } while (*(int *)(*(long *)(param_1 + 0x880) + lVar4) !=
           *(int *)(*(long *)(param_1 + 0x18) + 0x3c));
  *(long *)(param_1 + 0x890) = *(long *)(param_1 + 0x880) + lVar4;
LAB_00461e9c:
  if ((*(long *)(param_1 + 0x890) == 0) &&
     (((*(ulong *)(param_1 + 0x858) ^ 0xffffffffffffffff) & 0x4200000000) != 0)) {
    FUN_00427ff0(5,"Hardware does not support configured mode");
    FUN_00428a48(**(undefined8 **)(param_1 + 0x40),0,1,4,
                 "Hardware does not support configured mode (%d) (hw_mode in hostapd.conf)",
                 *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x3c));
    uVar3 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_004617b8(param_1);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else if (iVar1 == 2) {
      uVar3 = 1;
    }
    else {
      FUN_00461888(param_1);
      uVar3 = 0xfffffffd;
    }
  }
  return uVar3;
}

