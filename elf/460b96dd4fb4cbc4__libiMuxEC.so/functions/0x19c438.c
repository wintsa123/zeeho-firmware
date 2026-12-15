// 功能：功能未能确认；可见对 byte_array_append 的调用。
// rea decompile_all
// name: FUN_0019c438
// address: 0x19c438
// body: available
// range: 0x19c438-0x19c4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0019c438(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_18 [6];
  undefined1 auStack_12 [17];
  undefined1 local_1;
  
  if (param_2 < 0x100) {
    puVar2 = (undefined8 *)((long)local_18 + 7);
    uVar3 = 1;
    local_1 = 0x10;
  }
  else if (param_2 < 0x10000) {
    uVar3 = 2;
    puVar2 = (undefined8 *)((long)local_18 + 6);
    local_1 = 0x11;
  }
  else if (param_2 < 0x100000000) {
    uVar3 = 4;
    puVar2 = (undefined8 *)((long)local_18 + 4);
    local_1 = 0x12;
  }
  else {
    puVar2 = (undefined8 *)local_18;
    uVar3 = 8;
    local_1 = 0x13;
  }
  uVar1 = (param_2 & 0xff00ff00ff00ff00) >> 8 | (param_2 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  _local_18 = uVar1 >> 0x20 | uVar1 << 0x20;
  byte_array_append(param_1,&local_1,1);
  byte_array_append(param_1,puVar2,uVar3);
  return;
}

