// 功能：功能未能确认；可见对 FcValueSave 的调用。
// rea decompile_all
// name: FUN_0011b140
// address: 0x11b140
// body: available
// range: 0x11b140-0x11b1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0011b140(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  
  if (((int)param_2 != 0) && (puVar1 = (undefined8 *)FUN_0011b020(), puVar1 != (undefined8 *)0x0)) {
    auVar4 = FcValueSave(param_2,param_3);
    *puVar1 = 0;
    *(undefined1 (*) [16])(puVar1 + 1) = auVar4;
    *(undefined4 *)(puVar1 + 3) = param_4;
    if (param_1 == (undefined8 *)0x0) {
      return puVar1;
    }
    puVar3 = param_1;
    while( true ) {
      puVar2 = (undefined8 *)*puVar3;
      if (((ulong)puVar2 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar3 + ((ulong)puVar2 & 0xfffffffffffffffe));
      }
      if (puVar2 == (undefined8 *)0x0) break;
      puVar3 = puVar2;
    }
    *puVar3 = puVar1;
  }
  return param_1;
}

