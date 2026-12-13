// 功能：功能未能确认；检查条件 param_3 < 8。
// rea decompile_all
// name: FUN_00259a60
// address: 0x259a60
// body: available
// range: 0x259a60-0x259ab3 inclusive
// range: 0x259ac0-0x259b33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00259a60(undefined8 *param_1,undefined8 *param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar2 = param_1;
  uVar3 = param_4;
  while( true ) {
    uVar4 = *puVar2;
    if (param_3 < 8) {
      *(char *)param_2 = (char)uVar4;
      if (param_3 != 1) {
        *(char *)((long)param_2 + 1) = (char)((ulong)uVar4 >> 8);
        if (param_3 != 2) {
          *(char *)((long)param_2 + 2) = (char)((ulong)uVar4 >> 0x10);
          if (param_3 != 3) {
            *(char *)((long)param_2 + 3) = (char)((ulong)uVar4 >> 0x18);
            if (param_3 != 4) {
              *(char *)((long)param_2 + 4) = (char)((ulong)uVar4 >> 0x20);
              if (param_3 != 5) {
                *(char *)((long)param_2 + 5) = (char)((ulong)uVar4 >> 0x28);
                if (param_3 != 6) {
                  *(char *)((long)param_2 + 6) = (char)((ulong)uVar4 >> 0x30);
                }
              }
            }
          }
        }
      }
      return;
    }
    puVar5 = param_2 + 1;
    *param_2 = uVar4;
    param_3 = param_3 - 8;
    if (param_3 == 0) break;
    bVar1 = uVar3 < 8;
    uVar3 = uVar3 - 8;
    puVar2 = puVar2 + 1;
    param_2 = puVar5;
    if (bVar1 || uVar3 == 0) {
      FUN_00259740(param_1);
      puVar2 = param_1;
      uVar3 = param_4;
    }
  }
  return;
}

