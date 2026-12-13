// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: FUN_00123d18
// address: 0x123d18
// body: available
// range: 0x123d18-0x123d8b inclusive
// range: 0x123d90-0x123de3 inclusive
// range: 0x123de8-0x123e27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123d18(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x80);
  lVar6 = *(long *)(*(long *)(param_2 + 8) + 0x38);
  _dev_info(*(undefined8 *)(lVar7 + 0x20),"debug job fault seq show:%d_%d, %d",
            *(undefined4 *)(lVar6 + 0x360),*(undefined4 *)(lVar6 + 0x68),
            *(undefined4 *)(param_2 + 0x40));
  lVar4 = *(long *)(lVar6 + 0x1fd40);
  if (lVar4 == 0) {
    dev_warn(*(undefined8 *)(lVar7 + 0x20),"reg dump is NULL");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x40);
    iVar3 = *(int *)(lVar4 + (long)iVar1 * 4);
    if (iVar3 == -1) {
      uVar2 = 0xffffffff;
    }
    else {
      if (iVar1 == 0) {
        seq_printf(param_1,"%d_%d\n",*(undefined4 *)(lVar6 + 0x360),*(undefined4 *)(lVar6 + 0x68));
        iVar1 = *(int *)(param_2 + 0x40);
        lVar4 = *(long *)(lVar6 + 0x1fd40);
        iVar3 = *(int *)(lVar4 + (long)iVar1 * 4);
      }
      iVar5 = 0x32;
      while (iVar3 != -1) {
        seq_printf(param_1,"%08x: %08x\n",iVar3,*(undefined4 *)(lVar4 + (long)(iVar1 + 1) * 4));
        iVar5 = iVar5 + -1;
        iVar1 = *(int *)(param_2 + 0x40) + 2;
        *(int *)(param_2 + 0x40) = iVar1;
        if (iVar5 == 0) break;
        lVar4 = *(long *)(lVar6 + 0x1fd40);
        iVar3 = *(int *)(lVar4 + (long)iVar1 * 4);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

