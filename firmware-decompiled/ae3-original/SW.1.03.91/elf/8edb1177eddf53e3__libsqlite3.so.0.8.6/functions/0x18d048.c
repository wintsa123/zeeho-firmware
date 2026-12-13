// 功能：功能未能确认；函数体调用了 FUN_0018cf30、FUN_00165f44。
// rea decompile_all
// name: FUN_0018d048
// address: 0x18d048
// body: available
// range: 0x18d048-0x18d103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018d048(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  iVar3 = FUN_0018cf30(*puVar5,0,
                       "DROP TABLE IF EXISTS %Q.\'%q_data\';DROP TABLE IF EXISTS %Q.\'%q_idx\';DROP TABLE IF EXISTS %Q.\'%q_config\';"
                       ,uVar1,uVar2,uVar1,uVar2,uVar1,uVar2);
  if (iVar3 == 0) {
    if (((*(int *)(puVar5 + 0xb) == 0) ||
        (iVar4 = FUN_0018cf30(*puVar5,0,"DROP TABLE IF EXISTS %Q.\'%q_docsize\';",puVar5[1],
                              puVar5[2]), iVar4 == 0)) &&
       ((*(int *)(puVar5 + 8) != 0 ||
        (iVar4 = FUN_0018cf30(*puVar5,0,"DROP TABLE IF EXISTS %Q.\'%q_content\';",puVar5[1],
                              puVar5[2]), iVar4 == 0)))) {
      FUN_00165f44(param_1);
    }
    else {
      iVar3 = iVar4;
    }
  }
  return iVar3;
}

