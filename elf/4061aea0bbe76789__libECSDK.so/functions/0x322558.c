// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00322558
// address: 0x322558
// body: available
// range: 0x322558-0x3225e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322558(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = *param_1;
  uVar4 = *(undefined8 *)((long)param_1 + 0x1aa);
  *(undefined8 *)(lVar2 + 0x1610) = *(undefined8 *)((long)param_1 + 0x1a2);
  *(undefined8 *)(lVar2 + 0x1618) = uVar4;
  uVar4 = *(undefined8 *)((long)param_1 + 0x1ba);
  *(undefined8 *)(lVar2 + 0x1620) = *(undefined8 *)((long)param_1 + 0x1b2);
  *(undefined8 *)(lVar2 + 0x1628) = uVar4;
  *(undefined8 *)(lVar2 + 0x1630) = *(undefined8 *)((long)param_1 + 0x1c2);
  *(long *)(lVar2 + 0x1636) = param_1[0x39];
  lVar3 = *param_1;
  lVar2 = param_1[0x3c];
  *(long *)(lVar3 + 0x1648) = param_1[0x3b];
  *(long *)(lVar3 + 0x1650) = lVar2;
  lVar2 = param_1[0x3e];
  *(long *)(lVar3 + 0x1658) = param_1[0x3d];
  *(long *)(lVar3 + 0x1660) = lVar2;
  *(long *)(lVar3 + 0x1668) = param_1[0x3f];
  *(undefined8 *)(lVar3 + 0x166e) = *(undefined8 *)((long)param_1 + 0x1fe);
  lVar2 = *param_1;
  lVar3 = param_1[0x41];
  uVar4 = *(undefined8 *)param_1[0x76];
  uVar1 = *(undefined4 *)((undefined8 *)param_1[0x76] + 0x10);
  *(long *)(lVar2 + 0x1640) = param_1[0x3a];
  *(long *)(lVar2 + 0x1678) = lVar3;
  *(undefined8 *)(lVar2 + 0x1680) = uVar4;
  *(undefined4 *)(lVar2 + 0x1688) = uVar1;
  return;
}

