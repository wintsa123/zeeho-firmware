// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004238d4
// address: 0x4238d4
// body: available
// range: 0x4238d4-0x4239ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x423938 to 0x423764 FUN_00423764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004238d4(undefined8 *param_1,long param_2,void *param_3,size_t param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  iVar3 = 0;
  puVar5 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)0x0;
  while (puVar2 = puVar5, puVar2 != (undefined8 *)0x0) {
    if (((puVar2[0x10] == param_2) || (param_2 == 0)) &&
       ((param_3 == (void *)0x0 ||
        ((puVar2[0xb] == param_4 && (iVar1 = memcmp(param_3,puVar2 + 3,param_4), iVar1 == 0)))))) {
      FUN_004161dc(2,"RSN: Flush PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)((long)puVar2 + 0x6c),*(undefined1 *)((long)puVar2 + 0x6d),
                   *(undefined1 *)((long)puVar2 + 0x6e),*(undefined1 *)((long)puVar2 + 0x6f),
                   *(undefined1 *)(puVar2 + 0xe),*(undefined1 *)((long)puVar2 + 0x71));
      if (puVar4 == (undefined8 *)0x0) {
        *param_1 = *puVar2;
      }
      else {
        *puVar4 = *puVar2;
      }
      puVar5 = (undefined8 *)*puVar2;
      iVar3 = iVar3 + 1;
      FUN_00423648(param_1,puVar2,0);
    }
    else {
      puVar5 = (undefined8 *)*puVar2;
      puVar4 = puVar2;
    }
  }
  if (iVar3 == 0) {
    return;
  }
  FUN_00423764(param_1);
  return;
}

