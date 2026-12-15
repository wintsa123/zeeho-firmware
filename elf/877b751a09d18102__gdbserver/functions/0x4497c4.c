// 功能：功能未能确认；函数体调用了 FUN_004098c4、FUN_0044c9b8。
// rea decompile_all
// name: FUN_004497c4
// address: 0x4497c4
// body: available
// range: 0x4497c4-0x449aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004497c4(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_20;
  int local_14;
  long local_10;
  int local_4;
  
  iVar2 = FUN_004098c4();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0044c9b8();
    if (param_2 == DAT_004d0fd8) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("lib stopped at stop_tracing");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_00442650(DAT_004d0ff0,&local_4);
      FUN_004426a0(DAT_004d0ff8,&local_10);
      FUN_004426ec(DAT_004d0ff8,0);
      FUN_004426a0(DAT_004d1008,&local_20);
      FUN_004426ec(DAT_004d1008,0);
      FUN_00442650(DAT_004d1000,&local_14);
      FUN_00442720(DAT_004d1000,0);
      iVar2 = local_4;
      if (0 < DAT_004ce358) {
        uVar3 = FUN_0044d914(local_10);
        iVar1 = local_14;
        uVar4 = FUN_0044d914(local_20);
        FUN_0040b5b8("lib: trace_buffer_is_full: %d, stopping_tracepoint: %s, ipa_expr_eval_result: %d, error_tracepoint: %s, "
                     ,iVar2,uVar3,iVar1,uVar4);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      if (DAT_004ce358 != 0) {
        if ((local_4 != 0) && (0 < DAT_004ce358)) {
          FUN_0040b5b8("lib stopped due to full buffer.");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        if ((local_10 != 0) && (0 < DAT_004ce358)) {
          FUN_0040b5b8("lib stopped due to tpoint");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        if ((local_20 != 0) && (0 < DAT_004ce358)) {
          FUN_0040b5b8("lib stopped due to error");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
      }
      if (local_10 == 0) {
        if (local_14 != 0) {
          DAT_004d0f14 = local_14;
          DAT_004d0f18 = FUN_0044b754(local_20);
        }
      }
      else {
        DAT_004d0f08 = FUN_0044b754(local_10);
      }
      FUN_00446d0c();
      uVar3 = 1;
    }
    else if (param_2 == DAT_004d0fe0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("lib stopped at flush_trace_buffer");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

