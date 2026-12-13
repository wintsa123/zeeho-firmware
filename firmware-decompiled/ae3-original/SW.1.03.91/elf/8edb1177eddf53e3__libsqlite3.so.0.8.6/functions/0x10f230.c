// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0010f230
// address: 0x10f230
// body: available
// range: 0x10f230-0x10f377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f230(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  lVar1 = FUN_0013a18c();
  for (; param_2 != 0; param_2 = *(long *)(param_2 + 0x30)) {
    if (((*(uint *)(*(long *)(param_2 + 0x40) + 4) >> 0xc & 1) == 0) ||
       (*(char *)(param_2 + 0x19) == 'W')) {
      if (*(int *)(param_2 + 0x58) == 0) {
        puVar2 = *(undefined4 **)(*(long *)(param_2 + 0x60) + 0x20);
        if (param_3 == 0) {
          if (puVar2 == (undefined4 *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *puVar2;
          }
          FUN_0013a098(lVar1,0x9d,*(undefined4 *)(param_2 + 0x4c),uVar3,
                       *(undefined4 *)(param_2 + 0x50));
          FUN_00128718(lVar1,*(undefined8 *)(param_2 + 0x40),0xfffffff8);
        }
        else {
          uVar3 = 0;
          if (puVar2 != (undefined4 *)0x0) {
            uVar3 = *puVar2;
          }
          FUN_0013a0f4(lVar1,0x9e,*(undefined4 *)(param_2 + 0x4c),uVar3);
          FUN_00128718(lVar1,*(undefined8 *)(param_2 + 0x40),0xfffffff8);
          FUN_0013a0f4(lVar1,0x4e,*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50));
          FUN_0013a0f4(lVar1,0x49,0,*(undefined4 *)(param_2 + 0x4c));
        }
      }
    }
    else {
      FUN_0013a0f4(lVar1,0x49,0,*(undefined4 *)(param_2 + 0x50));
      FUN_0013a76c(lVar1,0x20,*(undefined4 *)(param_2 + 0x54));
      FUN_0013a098(lVar1,0x5a,*(undefined4 *)(param_2 + 0x54),0,*(undefined4 *)(param_2 + 0x50));
      FUN_00124204(lVar1,*(int *)(lVar1 + 0xb8) + -2);
      if (param_3 != 0) {
        FUN_0013a76c(lVar1,0x8b,*(undefined4 *)(param_2 + 0x54));
      }
    }
  }
  return;
}

