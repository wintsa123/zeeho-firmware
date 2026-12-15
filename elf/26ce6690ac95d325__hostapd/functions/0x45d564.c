// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0045d564
// address: 0x45d564
// body: available
// range: 0x45d564-0x45d637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45d5dc to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045d564(long param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  bVar1 = *(byte *)((long)param_2 + 0x1d);
  lVar4 = param_1 + (ulong)bVar1 * 8;
  lVar3 = *(long *)(lVar4 + 0x58);
  if (lVar3 != 0) {
    iVar2 = memcmp((void *)(lVar3 + 0x18),(void *)((long)param_2 + 0x18),6);
    if (iVar2 == 0) {
      *(undefined8 *)(lVar4 + 0x58) = *(undefined8 *)(lVar3 + 0x10);
    }
    else {
      while (lVar4 = *(long *)(lVar3 + 0x10), lVar4 != 0) {
        iVar2 = memcmp((void *)(lVar4 + 0x18),(void *)((long)param_2 + 0x18),6);
        if (iVar2 == 0) {
          *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar4 + 0x10);
          goto LAB_0045d5b0;
        }
        lVar3 = lVar4;
      }
      FUN_00427ff0(3,"AP: could not remove AP %02x:%02x:%02x:%02x:%02x:%02x from hash table",
                   *(undefined1 *)((long)param_2 + 0x18),*(undefined1 *)((long)param_2 + 0x19),
                   *(undefined1 *)((long)param_2 + 0x1a),*(undefined1 *)((long)param_2 + 0x1b),
                   *(undefined1 *)((long)param_2 + 0x1c),bVar1);
    }
  }
LAB_0045d5b0:
  FUN_0045d51c(param_1 + 0x50,param_2);
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  free(param_2);
  return;
}

