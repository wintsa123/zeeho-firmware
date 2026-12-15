// 功能：功能未能确认；检查条件 param_3 < 8。
// rea decompile_all
// name: FUN_0025a040
// address: 0x25a040
// body: available
// range: 0x25a040-0x25a083 inclusive
// range: 0x25a090-0x25a0fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a040(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = param_2;
  auVar6._0_8_ = param_1;
  uVar5 = param_4;
  while( true ) {
    puVar2 = auVar6._8_8_;
    puVar4 = auVar6._0_8_;
    uVar3 = *puVar4;
    if (param_3 < 8) {
      *(char *)puVar2 = (char)uVar3;
      if (param_3 != 1) {
        *(char *)((long)puVar2 + 1) = (char)((ulong)uVar3 >> 8);
        if (param_3 != 2) {
          *(char *)((long)puVar2 + 2) = (char)((ulong)uVar3 >> 0x10);
          if (param_3 != 3) {
            *(char *)((long)puVar2 + 3) = (char)((ulong)uVar3 >> 0x18);
            if (param_3 != 4) {
              *(char *)((long)puVar2 + 4) = (char)((ulong)uVar3 >> 0x20);
              if (param_3 != 5) {
                *(char *)((long)puVar2 + 5) = (char)((ulong)uVar3 >> 0x28);
                if (param_3 != 6) {
                  *(char *)((long)puVar2 + 6) = (char)((ulong)uVar3 >> 0x30);
                }
              }
            }
          }
        }
      }
      return;
    }
    auVar6._8_8_ = puVar2 + 1;
    auVar6._0_8_ = puVar4 + 1;
    *puVar2 = uVar3;
    if (param_3 == 8) break;
    param_3 = param_3 - 8;
    bVar1 = uVar5 < 8;
    uVar5 = uVar5 - 8;
    if (bVar1 || uVar5 == 0) {
      auVar6 = FUN_00259d80();
      uVar5 = param_4;
    }
  }
  return;
}

