// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usbnet_update_max_qlen
// address: 0x100b80
// body: available
// range: 0x100b80-0x100be3 inclusive
// range: 0x100be8-0x100c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usbnet_update_max_qlen(long *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  _mcount();
  uVar1 = *(uint *)(*param_1 + 0x1c);
  if (uVar1 == 3) {
    uVar3 = 0;
    if (param_1[0x21] != 0) {
      uVar3 = (undefined2)(0x163c8 / (ulong)param_1[0x21]);
    }
    uVar2 = 0;
    if (*(uint *)((long)param_1 + 0x104) != 0) {
      uVar2 = (undefined2)(0x163c8 / *(uint *)((long)param_1 + 0x104));
    }
    *(undefined2 *)((long)param_1 + 0x6c) = uVar3;
    *(undefined2 *)((long)param_1 + 0x6e) = uVar2;
    return;
  }
  if ((uVar1 < 3) || (1 < uVar1 - 5)) {
    *(undefined2 *)((long)param_1 + 0x6e) = 4;
    *(undefined2 *)((long)param_1 + 0x6c) = 4;
    return;
  }
  uVar3 = 0;
  if (param_1[0x21] != 0) {
    uVar3 = (undefined2)(0x6f2e8 / (ulong)param_1[0x21]);
  }
  uVar2 = 0;
  if (*(uint *)((long)param_1 + 0x104) != 0) {
    uVar2 = (undefined2)(0x6f2e8 / *(uint *)((long)param_1 + 0x104));
  }
  *(undefined2 *)((long)param_1 + 0x6c) = uVar3;
  *(undefined2 *)((long)param_1 + 0x6e) = uVar2;
  return;
}

