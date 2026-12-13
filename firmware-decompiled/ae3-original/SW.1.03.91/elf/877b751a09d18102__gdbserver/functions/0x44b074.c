// 功能：功能未能确认；函数体调用了 FUN_00430988、FUN_0040b5b8。
// rea decompile_all
// name: FUN_0044b074
// address: 0x44b074
// body: available
// range: 0x44b074-0x44b29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044b074(int param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  int *local_8;
  
  lVar5 = FUN_00430988();
  bVar4 = false;
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("traceframe_read_tsv");
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  iVar1 = *(int *)(lVar5 + 0x560);
  if (iVar1 < 0) {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("no current traceframe");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    bVar4 = true;
  }
  else {
    lVar5 = FUN_004443a0(iVar1);
    if (lVar5 == 0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("traceframe %d not found",iVar1);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      bVar4 = true;
    }
    else {
      iVar3 = *(int *)(lVar5 + 2);
      local_8 = (int *)(lVar5 + 6);
      while( true ) {
        local_8 = (int *)FUN_0044abb0(local_8,iVar3 - ((int)local_8 - (int)(int *)(lVar5 + 6)),iVar1
                                      ,0x56);
        if (local_8 == (int *)0x0) break;
        iVar2 = *local_8;
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("traceframe %d has variable %d",iVar1,iVar2);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        if (param_1 == iVar2) {
          *param_2 = *(undefined8 *)(local_8 + 1);
          bVar4 = true;
        }
        local_8 = local_8 + 3;
      }
      if ((!bVar4) && (0 < DAT_004ce358)) {
        FUN_0040b5b8("traceframe %d has no data for variable %d",iVar1,param_1);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      bVar4 = !bVar4;
    }
  }
  return bVar4;
}

