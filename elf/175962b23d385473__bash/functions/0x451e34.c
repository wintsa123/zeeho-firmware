// 功能：功能未能确认；可见对 array_create、array_create_element 的调用。
// rea decompile_all
// name: array_copy
// address: 0x451e34
// body: available
// range: 0x451e34-0x451ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * array_copy(undefined4 *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)array_create();
    *puVar1 = *param_1;
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param_1 + 2);
    puVar1[4] = param_1[4];
    for (puVar5 = *(undefined8 **)(*(long *)(param_1 + 6) + 0x10);
        *(undefined8 **)(param_1 + 6) != puVar5; puVar5 = (undefined8 *)puVar5[2]) {
      lVar2 = array_create_element(*puVar5,puVar5[1]);
      lVar3 = *(long *)(puVar1 + 6);
      lVar4 = *(long *)(lVar3 + 0x18);
      *(long *)(lVar4 + 0x10) = lVar2;
      *(long *)(lVar2 + 0x18) = lVar4;
      *(long *)(lVar3 + 0x18) = lVar2;
      *(long *)(lVar2 + 0x10) = lVar3;
    }
  }
  return puVar1;
}

