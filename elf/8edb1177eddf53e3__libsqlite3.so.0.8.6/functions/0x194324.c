// 功能：功能未能确认；可见对 sqlite3_blob_reopen、sqlite3_blob_open 的调用。
// rea decompile_all
// name: FUN_00194324
// address: 0x194324
// body: available
// range: 0x194324-0x194473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00194324(long *param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  if (*(int *)((long)param_1 + 0x34) != 0) {
    return (long *)0x0;
  }
  lVar3 = param_1[7];
  if (lVar3 == 0) {
LAB_0019434c:
    iVar1 = 0;
  }
  else {
    param_1[7] = 0;
    iVar1 = sqlite3_blob_reopen(lVar3);
    param_1[7] = lVar3;
    if ((iVar1 == 0) || (FUN_0016447c(param_1 + 7), iVar1 == 4)) goto LAB_0019434c;
  }
  if (param_1[7] == 0) {
    if (iVar1 == 0) {
      iVar1 = sqlite3_blob_open(*(undefined8 *)*param_1,((undefined8 *)*param_1)[1],param_1[1],
                                "block",param_2,0,param_1 + 7);
      goto LAB_00194388;
    }
    if (iVar1 == 1) goto LAB_00194390;
  }
  else {
LAB_00194388:
    if (iVar1 == 1) {
LAB_00194390:
      iVar1 = 0x10b;
    }
    else if (iVar1 == 0) {
      iVar1 = sqlite3_blob_bytes(param_1[7]);
      plVar2 = (long *)sqlite3_malloc(iVar1 + 0x24);
      if (plVar2 == (long *)0x0) {
        iVar1 = 7;
      }
      else {
        lVar3 = param_1[7];
        *plVar2 = (long)(plVar2 + 2);
        *(int *)(plVar2 + 1) = iVar1;
        iVar1 = sqlite3_blob_read(lVar3,plVar2 + 2,iVar1,0);
        if (iVar1 == 0) {
          *(uint *)((long)plVar2 + 0xc) =
               (uint)CONCAT11(*(undefined1 *)(*plVar2 + 2),*(undefined1 *)(*plVar2 + 3));
          goto LAB_0019443c;
        }
      }
      sqlite3_free(plVar2);
    }
  }
  plVar2 = (long *)0x0;
LAB_0019443c:
  *(int *)((long)param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
  return plVar2;
}

