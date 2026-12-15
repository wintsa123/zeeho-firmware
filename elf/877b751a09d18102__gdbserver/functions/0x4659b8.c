// 功能：功能未能确认；函数体调用了 FUN_00409ecc、FUN_0040b5b8。
// rea decompile_all
// name: FUN_004659b8
// address: 0x4659b8
// body: available
// range: 0x4659b8-0x465b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004659b8(void)

{
  char cVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 auStack_14 [4];
  long local_10;
  int local_4;
  
  cVar1 = FUN_00409ecc(&DAT_004d1210,&DAT_004cb8f8);
  if (cVar1 != '\0') {
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("detach: step over in progress, finish it first\n");
    }
    local_40 = DAT_004ca8c8;
    uStack_38 = DAT_004ca8d0;
    local_30 = DAT_004ca8d8;
    local_60 = DAT_004cb8f8;
    uStack_58 = DAT_004cb900;
    local_50 = DAT_004cb908;
    local_4 = FUN_004611dc(&local_40,&local_60,auStack_14,0x40000000);
    if (local_4 != -1) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x1334,"%s: Assertion `%s\' failed.","void complete_ongoing_step_over()",
                   "ret == -1");
    }
    local_60 = DAT_004d1210;
    uStack_58 = DAT_004d1218;
    local_50 = DAT_004d1220;
    local_10 = FUN_0045f900(&local_60);
    if (local_10 != 0) {
      FUN_00465878(local_10);
    }
    DAT_004d1210 = DAT_004cb8f8;
    DAT_004d1218 = DAT_004cb900;
    DAT_004d1220 = DAT_004cb908;
    FUN_00461a48(local_10);
  }
  return;
}

