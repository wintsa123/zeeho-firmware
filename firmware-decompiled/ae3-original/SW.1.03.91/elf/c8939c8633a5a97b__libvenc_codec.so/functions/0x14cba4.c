// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamAddOneBitstream 的调用。
// rea decompile_all
// name: h265InsertNullFrame
// address: 0x14cba4
// body: available
// range: 0x14cba4-0x14cebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h265InsertNullFrame(long param_1)

{
  int iVar1;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  undefined4 local_38;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_14;
  float local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_c = BitStreamWriteOffset(*(undefined8 *)(param_1 + 0x6698));
  local_4 = 0;
  if (*(int *)(param_1 + 0x7880) != 0) {
    *(long *)(param_1 + 0x7730) =
         (*(long *)(param_1 + 0x63c8) - *(long *)(param_1 + 0x7740)) / 1000 -
         *(long *)(param_1 + 0x7748) / 1000;
    iVar1 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar1 = 1000000 / *(int *)(param_1 + 0x40);
    }
    local_10 = (float)*(long *)(param_1 + 0x7730) / (float)iVar1;
    if ((float)(int)local_10 + 0.8 <= local_10) {
      local_4 = (int)local_10 + 1;
    }
    else {
      local_4 = (uint)local_10;
    }
  }
  if (local_4 != 0) {
    for (local_8 = 0; local_8 < local_4; local_8 = local_8 + 1) {
      if (*(int *)(param_1 + 0x5fac) == 0) {
        local_14 = 0;
        local_44 = 0;
        local_48 = local_c;
        local_38 = *(undefined4 *)(param_1 + 0x63d0);
        local_40 = *(long *)(param_1 + 0x7740) + *(long *)(param_1 + 0x7748);
        *(long *)(param_1 + 0x7740) = local_40;
        *(int *)(param_1 + 0x6cc8) = *(int *)(param_1 + 0x6cc8) + *(int *)(param_1 + 0x6ca8);
        local_2c = (int)((double)*(int *)(param_1 + 0x6cc8) /
                         (double)(*(int *)(param_1 + 0x7880) + 1) + 0.5);
        local_30 = *(undefined4 *)(param_1 + 0x6ca8);
        local_28 = *(undefined4 *)(param_1 + 0x58);
        local_24 = *(undefined4 *)(param_1 + 0x5fb0);
        local_20 = *(undefined4 *)(param_1 + 0x7880);
        local_14 = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),&local_48);
        if (local_14 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31madd skip frame error\n\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265InsertNullFrame",
                   0x8bd);
          }
          return 0xffffffff;
        }
      }
    }
  }
  return 0;
}

