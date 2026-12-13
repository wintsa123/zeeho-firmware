// 功能：功能未能确认；检查条件 param_1[0xf] != 0。
// rea decompile_all
// name: FUN_004cc188
// address: 0x4cc188
// body: available
// range: 0x4cc188-0x4cc213 inclusive
// range: 0x4cc218-0x4cc25b inclusive
// range: 0x4cc260-0x4cc27f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4cc258 to 0x437fd0 FUN_00437fd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4cc27c to 0x437fd0 FUN_00437fd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004cc228) */

void FUN_004cc188(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if ((undefined *)param_1[0x17] != &DAT_004eccc8) {
    FUN_00418da0();
  }
  lVar4 = 0;
  uVar5 = 0;
  if (param_1[0xf] != 0) {
    do {
      uVar5 = uVar5 + 1;
      lVar2 = param_1[0xe] + lVar4;
      puVar1 = (undefined8 *)(param_1[0xe] + lVar4);
      lVar4 = lVar4 + 0x18;
      FUN_00437fd0(*puVar1);
      lVar3 = *(long *)(lVar2 + 0x10);
      if (lVar3 - 1U < 0xfffffffffffffffd || lVar3 == -2) {
        FUN_00437fd0();
      }
      if (*(long *)(lVar2 + 8) != -1) {
        FUN_004708f8();
      }
    } while (uVar5 < (ulong)param_1[0xf]);
  }
  FUN_00437fd0(param_1[0xe]);
  FUN_00437fd0(param_1[4]);
  if (*(int *)(param_1 + 1) == 0) {
    FUN_00437fd0(*param_1);
    FUN_00437fd0(param_1);
    return;
  }
  FUN_004026b0(*param_1,param_1[2]);
  FUN_00437fd0(param_1);
  return;
}

