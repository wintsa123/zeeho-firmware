// 功能：功能未能确认；函数体调用了 FUN_00437fd0、FUN_00479d58。
// rea decompile_all
// name: FUN_004ccb20
// address: 0x4ccb20
// body: available
// range: 0x4ccb20-0x4ccc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ccb20(int param_1,undefined *param_2,undefined *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar3 = (long)param_1;
  puVar1 = *(undefined8 **)(&DAT_00529e98 + lVar3 * 8);
  if (param_3 != param_2) {
    if (*(long *)(&DAT_004f7558 + lVar3 * 8) != 0) {
      (&PTR_PTR_00526b50)[lVar3] = param_3;
      if ((code *)(&PTR_LAB_004f75c0)[lVar3] != (code *)0x0) {
        (*(code *)(&PTR_LAB_004f75c0)[lVar3])();
      }
    }
    if ((&PTR_PTR_00526b50)[lVar3 + 0x10] != &LAB_005047e8) {
      FUN_00437fd0();
      (&PTR_PTR_00526b50)[lVar3 + 0x10] = &LAB_005047e8;
    }
  }
  do {
    puVar2 = puVar1;
    if (puVar1 == (undefined8 *)0x0) {
      return;
    }
    while ((undefined *)puVar2[2] != (undefined *)0x0 && param_3 != (undefined *)puVar2[2]) {
      FUN_00479d58();
      puVar1 = (undefined8 *)puVar2[3];
      FUN_00437fd0(*puVar2);
      FUN_00437fd0(puVar2);
      puVar2 = puVar1;
      if (puVar1 == (undefined8 *)0x0) {
        return;
      }
    }
    puVar1 = (undefined8 *)puVar2[3];
    FUN_00437fd0(*puVar2);
    FUN_00437fd0(puVar2);
  } while( true );
}

