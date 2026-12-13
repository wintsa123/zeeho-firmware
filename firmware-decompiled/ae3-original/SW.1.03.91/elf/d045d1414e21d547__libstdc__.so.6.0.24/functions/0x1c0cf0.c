// 功能：功能未能确认；可见对 size、valarray 的调用。
// rea decompile_all
// name: FUN_001c0cf0
// address: 0x1c0cf0
// body: available
// range: 0x1c0cf0-0x1c0ea3 inclusive
// range: 0x1c0eb8-0x1c0ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c0cf0(long param_1,valarray<unsigned_long> *param_2,valarray<unsigned_long> *param_3,
                 valarray<unsigned_long> *param_4)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long local_38;
  valarray<unsigned_long> avStack_30 [16];
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_18 = std::valarray<unsigned_long>::size(param_2);
  std::valarray<unsigned_long>::valarray(avStack_30,(valarray *)param_2);
  local_20 = std::valarray<unsigned_long>::size(param_4);
  local_38 = param_1;
  for (local_8 = 0; local_8 < local_20; local_8 = local_8 + 1) {
    plVar2 = (long *)std::valarray<unsigned_long>::operator[](param_4,local_8);
    *plVar2 = local_38;
    plVar2 = (long *)std::valarray<unsigned_long>::operator[](avStack_30,local_18 - 1);
    *plVar2 = *plVar2 + -1;
                    /* try { // try from 001c0d88 to 001c0e67 has its CatchHandler @ 001c0ea4 */
    plVar2 = (long *)std::valarray<unsigned_long>::operator[](param_3,local_18 - 1);
    local_38 = local_38 + *plVar2;
    local_10 = local_18;
    while( true ) {
      local_10 = local_10 - 1;
      if ((local_10 == 0) ||
         (plVar2 = (long *)std::valarray<unsigned_long>::operator[](avStack_30,local_10),
         *plVar2 != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) break;
      plVar2 = (long *)std::valarray<unsigned_long>::operator[](param_3,local_10);
      lVar6 = *plVar2;
      plVar2 = (long *)std::valarray<unsigned_long>::operator[](param_2,local_10);
      lVar3 = *plVar2;
      puVar4 = (undefined8 *)std::valarray<unsigned_long>::operator[](param_2,local_10);
      puVar5 = (undefined8 *)std::valarray<unsigned_long>::operator[](avStack_30,local_10);
      *puVar5 = *puVar4;
      plVar2 = (long *)std::valarray<unsigned_long>::operator[](avStack_30,local_10 - 1);
      *plVar2 = *plVar2 + -1;
      plVar2 = (long *)std::valarray<unsigned_long>::operator[](param_3,local_10 - 1);
      local_38 = (local_38 - lVar6 * lVar3) + *plVar2;
    }
  }
  std::valarray<unsigned_long>::~valarray(avStack_30);
  return;
}

