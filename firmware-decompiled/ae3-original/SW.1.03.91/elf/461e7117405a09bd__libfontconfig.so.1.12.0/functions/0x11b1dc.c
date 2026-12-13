// 功能：功能未能确认；可见对 FcValueSave 的调用。
// rea decompile_all
// name: FUN_0011b1dc
// address: 0x11b1dc
// body: available
// range: 0x11b1dc-0x11b273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011b1dc(ulong *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  
  puVar4 = (undefined8 *)0x0;
  puVar5 = (undefined8 *)0x0;
  while (param_1 != (ulong *)0x0) {
    if (puVar4 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)FUN_0011b020();
      puVar4 = puVar2;
    }
    else {
      puVar2 = (undefined8 *)FUN_0011b020();
      *puVar5 = puVar2;
      if (((ulong)puVar2 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar5 + ((ulong)puVar2 & 0xfffffffffffffffe));
      }
    }
    FUN_0011af14(param_1 + 1);
    auVar6 = FcValueSave();
    *(undefined1 (*) [16])(puVar2 + 1) = auVar6;
    uVar1 = param_1[3];
    *puVar2 = 0;
    *(int *)(puVar2 + 3) = (int)uVar1;
    puVar3 = (ulong *)*param_1;
    if (((ulong)puVar3 & 1) != 0) {
      puVar3 = (ulong *)((long)param_1 + ((ulong)puVar3 & 0xfffffffffffffffe));
    }
    param_1 = puVar3;
    puVar5 = puVar2;
  }
  return puVar4;
}

