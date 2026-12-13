// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001416f8
// address: 0x1416f8
// body: available
// range: 0x1416f8-0x14173b inclusive
// range: 0x141740-0x1417a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_001416f8(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
  _mcount();
  if (param_1 == (char *)0x0) {
    puVar4 = (undefined *)0x0;
  }
  else {
    mutex_lock(&DAT_002cbbf0);
    ppuVar3 = (undefined **)PTR_LOOP_002cbc18;
    if ((undefined **)PTR_LOOP_002cbc18 != &PTR_LOOP_002cbc18) {
      do {
        puVar5 = (undefined8 *)ppuVar3[2];
        iVar2 = strcmp((char *)puVar5[1],param_1);
        if ((iVar2 == 0) && (cVar1 = try_module_get(*puVar5), cVar1 != '\0')) {
          puVar4 = ppuVar3[2];
          goto LAB_0014177c;
        }
        ppuVar3 = (undefined **)*ppuVar3;
      } while (ppuVar3 != &PTR_LOOP_002cbc18);
    }
    puVar4 = (undefined *)0x0;
LAB_0014177c:
    mutex_unlock(&DAT_002cbbf0);
  }
  return puVar4;
}

