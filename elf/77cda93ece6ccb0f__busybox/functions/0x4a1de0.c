// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004a1de0
// address: 0x4a1de0
// body: available
// range: 0x4a1de0-0x4a1e23 inclusive
// range: 0x4a1e28-0x4a1eab inclusive
// range: 0x4a1eb0-0x4a1ecb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a1de0(undefined8 param_1,code *param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  
  iVar6 = param_4 * 2 + 1;
  if (iVar6 < param_5) {
    do {
      lVar7 = (long)iVar6 * 8;
      if (iVar6 + 1 < param_5) {
        lVar4 = (long)iVar6 * 8;
        lVar7 = lVar4 + 8;
        iVar1 = (*param_2)(param_1,*(undefined8 *)(param_3 + (long)iVar6 * 8),
                           *(undefined8 *)(param_3 + lVar7));
        iVar3 = iVar6 + 1;
        if (-1 < iVar1) {
          lVar7 = lVar4;
          iVar3 = iVar6;
        }
      }
      else {
        iVar3 = iVar6;
      }
      puVar5 = (undefined8 *)(param_3 + lVar7);
      lVar7 = (long)param_4;
      iVar6 = iVar3 * 2 + 1;
      iVar1 = (*param_2)(param_1,*(undefined8 *)(param_3 + lVar7 * 8),*puVar5);
      if (-1 < iVar1) {
        return;
      }
      uVar2 = *(undefined8 *)(param_3 + lVar7 * 8);
      *(undefined8 *)(param_3 + lVar7 * 8) = *puVar5;
      *puVar5 = uVar2;
      param_4 = iVar3;
    } while (iVar6 < param_5);
  }
  return;
}

