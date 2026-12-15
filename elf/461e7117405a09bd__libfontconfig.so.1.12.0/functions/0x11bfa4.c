// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0011bfa4
// address: 0x11bfa4
// body: available
// range: 0x11bfa4-0x11c033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011bfa4(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined4 *extraout_x8;
  undefined1 (*extraout_x9) [16];
  undefined1 auVar6 [16];
  
  if (param_1 == 0) {
    return 1;
  }
  uVar5 = (ulong)param_3;
  lVar1 = FUN_0011b5e0(param_5);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    puVar4 = *(ulong **)(lVar1 + 8);
    if (((ulong)puVar4 & 1) != 0) {
      puVar4 = (ulong *)(lVar1 + ((ulong)puVar4 & 0xfffffffffffffffe));
    }
    while (puVar4 != (ulong *)0x0) {
      if ((int)uVar5 == 0) {
        auVar6 = FUN_0011af14(puVar4 + 1);
        *extraout_x9 = auVar6;
        if (extraout_x8 != (undefined4 *)0x0) {
          *extraout_x8 = (int)puVar4[3];
        }
        return 0;
      }
      puVar3 = (ulong *)*puVar4;
      uVar5 = (ulong)((int)uVar5 - 1);
      if (((ulong)puVar3 & 1) != 0) {
        puVar3 = (ulong *)((long)puVar4 + ((ulong)puVar3 & 0xfffffffffffffffe));
      }
      puVar4 = puVar3;
    }
    uVar2 = 3;
  }
  return uVar2;
}

