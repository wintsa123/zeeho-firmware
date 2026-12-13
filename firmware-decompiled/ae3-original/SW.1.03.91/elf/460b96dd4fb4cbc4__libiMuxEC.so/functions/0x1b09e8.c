// 功能：功能未能确认；可见对 node_list_create、node_attach 的调用。
// rea decompile_all
// name: node_create
// address: 0x1b09e8
// body: available
// range: 0x1b09e8-0x1b0a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * node_create(long param_1,undefined8 param_2)

{
  int param1;
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = malloc(0x50);
  puVar3 = puVar1;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)((long)puVar1 + 0x4c) = 0;
    *(undefined8 *)((long)puVar1 + 0x1c) = 0;
    *(undefined8 *)((long)puVar1 + 0x24) = 0;
    *(undefined8 *)((long)puVar1 + 0x2c) = 0;
    *(undefined8 *)((long)puVar1 + 0x34) = 0;
    *(undefined8 *)((long)puVar1 + 0x3c) = 0;
    *(undefined8 *)((long)puVar1 + 0x44) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0x100000000;
    *(undefined4 *)(puVar1 + 3) = 1;
    puVar1[4] = param_2;
    uVar2 = node_list_create();
    puVar1[7] = uVar2;
    if ((param_1 != 0) && (param1 = node_attach(param_1,puVar1), param1 < 0)) {
      printf("ERROR: %d \"Unable to attach nodes\"\n",param1);
      puVar3 = (undefined8 *)0x0;
      node_destroy(puVar1);
    }
  }
  return puVar3;
}

