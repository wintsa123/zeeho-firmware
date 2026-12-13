// 功能：功能未能确认；可见分配内存的操作。
// rea decompile_all
// name: CsrBtCmConnectReq_struct
// address: 0x4013f0
// body: available
// range: 0x4013f0-0x4014d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 *
CsrBtCmConnectReq_struct
          (undefined2 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4,
          undefined1 param_5,char param_6,undefined8 param_7,undefined2 param_8,undefined2 param_9,
          undefined8 param_10,undefined2 param_11,undefined1 param_12,undefined1 param_13,
          undefined1 param_14)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CsrPmemAlloc(0x2c);
  puVar1[1] = param_1;
  *(undefined1 *)(puVar1 + 2) = param_2;
  *(undefined4 *)(puVar1 + 4) = param_3;
  puVar1[6] = param_4;
  *(undefined1 *)(puVar1 + 7) = param_5;
  *(char *)((long)puVar1 + 0xf) = param_6;
  *puVar1 = 0x101;
  if (param_6 != '\x01') {
    *(undefined8 *)(puVar1 + 8) = 0;
    puVar1[0xc] = 0;
  }
  *(undefined8 *)(puVar1 + 8) = param_7;
  puVar1[0xc] = param_8;
  *(undefined8 *)(puVar1 + 0xe) = param_10;
  *(undefined1 *)(puVar1 + 0x13) = param_12;
  *(undefined1 *)((long)puVar1 + 0x27) = param_13;
  *(undefined1 *)(puVar1 + 0x14) = param_14;
  puVar1[0xd] = param_9;
  puVar1[0x12] = param_11;
  return puVar1;
}

