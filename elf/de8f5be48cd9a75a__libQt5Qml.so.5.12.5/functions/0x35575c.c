// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0035575c
// address: 0x35575c
// body: available
// range: 0x35575c-0x35586f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0035575c(undefined8 *param_1,long *param_2,uint *param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  
  if (*(int *)(*param_2 + 0x14) != 0) {
    FUN_00355688();
    lVar6 = *param_2;
    if (*(int *)(lVar6 + 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(lVar6 + 0x24) ^ *param_3;
    }
    plVar2 = (long *)FUN_0035570c(param_2,param_3,uVar4);
    plVar5 = (long *)*plVar2;
    if (plVar5 != (long *)lVar6) {
      uVar3 = plVar5[2];
      lVar6 = *plVar5;
      plVar5[2] = (long)&QListData::shared_null;
      FUN_0033c4ec(plVar5 + 2);
      QHashData::freeNode((void *)*param_2);
      *plVar2 = lVar6;
      lVar6 = *param_2;
      iVar1 = *(int *)(lVar6 + 0x14) + -1;
      *(int *)(lVar6 + 0x14) = iVar1;
      if ((iVar1 <= *(int *)(lVar6 + 0x20) >> 3) &&
         (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
        QHashData::rehash((int)lVar6);
      }
      *param_1 = uVar3;
      FUN_0033c4ec();
      return param_1;
    }
  }
  *param_1 = &QListData::shared_null;
  return param_1;
}

