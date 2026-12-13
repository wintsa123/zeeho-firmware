// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00402c64
// address: 0x402c64
// body: available
// range: 0x402c64-0x402d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00402c64(undefined8 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  local_30 = 1;
  local_2c = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  iVar1 = FUN_00402b30(param_1,&local_30);
  if (iVar1 < 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = calloc(1,0x628);
    if (puVar2 != (undefined1 *)0x0) {
      *(undefined4 *)(puVar2 + 0x34) = (undefined4)local_2c;
      *(undefined4 *)(puVar2 + 0x230) = local_2c._4_4_;
      *(undefined4 *)(puVar2 + 0x42c) = local_14._4_4_;
      *(undefined4 *)(puVar2 + 4) = 1;
      puVar2[0x13] = 1;
      *(uint *)(puVar2 + 8) = CONCAT22((undefined2)local_14,(undefined2)local_24);
      puVar2[0xc] = local_24._2_1_;
      puVar2[0xd] = local_24._3_1_;
      puVar2[0xe] = local_24._4_1_;
      *puVar2 = local_24._5_1_;
      puVar2[0xf] = local_24._6_1_;
      puVar2[0x10] = local_24._7_1_;
      puVar2[0x11] = local_14._2_1_;
      puVar2[0x12] = local_14._3_1_;
    }
  }
  return puVar2;
}

