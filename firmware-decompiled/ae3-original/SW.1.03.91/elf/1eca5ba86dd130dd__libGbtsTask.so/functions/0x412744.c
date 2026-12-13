// 功能：功能未能确认；可见将 1 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: CircBufferPut
// address: 0x412744
// body: available
// range: 0x412744-0x4127c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CircBufferPut(uint *param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  if ((uVar2 == uVar3) && ((char)param_1[5] == '\x01')) {
    uVar6 = 0;
  }
  else {
    uVar1 = uVar2 + 1;
    uVar4 = param_1[4];
    uVar5 = *param_2;
    *param_1 = uVar1;
    *(undefined2 *)(*(long *)(param_1 + 6) + (ulong)uVar2 * 2) = uVar5;
    if (uVar1 == uVar4) {
      *param_1 = 0;
      if (uVar3 == 0) goto LAB_004127b4;
    }
    else if (uVar3 == uVar1) {
LAB_004127b4:
      *(undefined1 *)(param_1 + 5) = 1;
      return 1;
    }
    uVar6 = 1;
    *(undefined1 *)(param_1 + 5) = 2;
  }
  return uVar6;
}

