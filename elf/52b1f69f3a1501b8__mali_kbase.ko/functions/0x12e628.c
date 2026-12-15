// 功能：功能未能确认；可见对 _mcount、debugfs_create_dir 的调用。
// rea decompile_all
// name: FUN_0012e628
// address: 0x12e628
// body: available
// range: 0x12e628-0x12e733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e628(long *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  _mcount();
  lVar1 = debugfs_create_dir(*(undefined8 *)param_1[2],*(undefined8 *)(*param_1 + 0x2c80));
  if (lVar1 == 0) {
    dev_err(*(undefined8 *)(*param_1 + 0x20),"Couldn\'t create mali debugfs %s directory",
            *(undefined8 *)param_1[2]);
    return;
  }
  plVar4 = param_1 + 3;
  plVar3 = (long *)*plVar4;
joined_r0x0012e674:
  if (plVar3 == plVar4) {
    return;
  }
  do {
    plVar2 = plVar3 + -5;
    if ((int)plVar3[-2] == 1) {
      debugfs_create_file(*plVar2,0x1a4,lVar1,plVar2,&PTR___this_module_001418c0);
    }
    else {
      if ((int)plVar3[-2] != 2) break;
      debugfs_create_file(*plVar2,0x1a4,lVar1);
    }
    plVar3 = (long *)*plVar3;
    if (plVar4 == plVar3) {
      return;
    }
  } while( true );
  dev_err(*(undefined8 *)(*param_1 + 0x20),"Type not set for %s parameter %s\n",
          *(undefined8 *)param_1[2],*plVar2,&PTR___this_module_001417d0);
  plVar3 = (long *)*plVar3;
  goto joined_r0x0012e674;
}

