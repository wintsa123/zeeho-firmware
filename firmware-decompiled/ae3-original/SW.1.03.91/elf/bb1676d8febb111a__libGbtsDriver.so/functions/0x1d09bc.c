// 功能：功能未能确认；可见对 bt_vendor_tx_mct、driver_CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_001d09bc
// address: 0x1d09bc
// body: available
// range: 0x1d09bc-0x1d0ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d09bc(long param_1,char param_2,long param_3)

{
  bool bVar1;
  short sVar2;
  uint unaff_w22;
  
  if (param_2 == '\x03') {
    if (*(char *)(param_1 + 0x78) == '\0') {
      unaff_w22 = (uint)*(ushort *)(param_1 + 0x7a);
      if (*(ushort *)(param_1 + 0x7a) == 0) {
        *(undefined2 *)(param_1 + 0x7a) = 1;
      }
      else {
        *(undefined2 *)(param_1 + 0x7a) = 0;
      }
    }
    else {
      unaff_w22 = (uint)(*(short *)(param_1 + 0x7a) == 0);
    }
  }
  bt_vendor_tx_mct(param_2,*(long *)(param_3 + 8) + (ulong)*(uint *)(param_3 + 0x14),
                   *(int *)(param_3 + 0x10) - *(uint *)(param_3 + 0x14));
  *(undefined1 *)(param_1 + 0x7d) = 0;
  if (param_2 == '\x03') {
    driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    *(undefined1 *)(param_1 + (int)unaff_w22 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x78) = 0;
    if (*(long *)(param_1 + (ulong)*(ushort *)(param_1 + 0x7a) * 0x28 + 0x30) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
    driver_CsrPmemFree(param_3);
    sVar2 = driver_CsrQueueLength(*(undefined8 *)(param_1 + 0x10));
    bVar1 = false;
    if (sVar2 != 0) {
      bVar1 = true;
    }
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (bVar1) {
    FUN_001d073c();
  }
  return 0;
}

