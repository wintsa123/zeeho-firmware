// 功能：功能未能确认；可见对 dbgprintf、actionCommitAllDirect 的调用。
// rea decompile_all
// name: FUN_0013aecc
// address: 0x13aecc
// body: available
// range: 0x13aecc-0x13b007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0013aecc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (Debug != 0) {
    dbgprintf("processBATCH: batch of %d elements must be processed\n",*(undefined4 *)(param_1 + 4))
    ;
  }
  *(undefined1 *)(param_2 + 200) = 0;
  uVar3 = 0;
  *(bool *)(param_2 + 0xc9) = *(int *)(param_1 + 4) == 1;
  while( true ) {
    if ((*(int *)(param_1 + 4) <= (int)uVar3) || (**(int **)(param_2 + 0x20) != 0)) break;
    lVar4 = *(long *)(*(long *)(param_1 + 0x18) + uVar3 * 8);
    if (Debug != 0) {
      dbgprintf("processBATCH: next msg %d: %.128s\n",uVar3 & 0xffffffff,
                *(undefined8 *)(lVar4 + 0x70));
    }
    lVar2 = *(long *)(lVar4 + 0x100);
    if (lVar2 == 0) {
      lVar2 = *(long *)(_ourConf + 400);
    }
    iVar1 = FUN_0013a7d4(*(undefined8 *)(lVar2 + 0x20),lVar4,param_2);
    if ((iVar1 == 0) && (*(char *)(*(long *)(param_1 + 0x20) + uVar3) != '\x04')) {
      *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar3) = 3;
    }
    uVar3 = uVar3 + 1;
  }
  if (Debug != 0) {
    dbgprintf("END batch execution phase, entering to commit phase [processed %d of %d messages]\n",
              uVar3 & 0xffffffff);
  }
  actionCommitAllDirect(param_2);
  if (Debug != 0) {
    dbgprintf("processBATCH: batch of %d elements has been processed\n",*(undefined4 *)(param_1 + 4)
             );
  }
  return 0;
}

