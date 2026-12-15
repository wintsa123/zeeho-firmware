// 功能：功能未能确认；可见将 0 写入 DAT_004d0f00 的操作。
// rea decompile_all
// name: FUN_004447a0
// address: 0x4447a0
// body: available
// range: 0x4447a0-0x444943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004447a0(undefined8 param_1)

{
  long lVar1;
  void *pvVar2;
  void *local_10;
  void *local_8;
  
  lVar1 = FUN_00430988();
  if (DAT_004ce700 == 0) {
    FUN_0042e574(param_1);
  }
  else {
    *(undefined4 *)(lVar1 + 0x560) = 0xffffffff;
    FUN_00446d0c();
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Initializing the trace");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    FUN_00444998();
    FUN_004459f8();
    DAT_004d0f00 = 0;
    DAT_004d1088 = 0;
    local_10 = (void *)0x0;
    local_8 = DAT_004d0f20;
    while (local_8 != (void *)0x0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Looking at var %d",*(undefined4 *)((long)local_8 + 8));
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      if (*(long *)((long)local_8 + 0x20) == 0) {
        pvVar2 = *(void **)((long)local_8 + 0x28);
        if (local_10 == (void *)0x0) {
          DAT_004d0f20 = pvVar2;
        }
        else {
          *(void **)((long)local_10 + 0x28) = pvVar2;
        }
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("Deleting var %d",*(undefined4 *)((long)local_8 + 8));
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        free(local_8);
        local_8 = pvVar2;
      }
      else {
        local_10 = local_8;
        local_8 = *(void **)((long)local_8 + 0x28);
      }
    }
    FUN_00442bf4();
    FUN_00442d04();
    FUN_0042e538(param_1);
  }
  return;
}

