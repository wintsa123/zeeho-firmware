// 功能：功能未能确认；函数体调用了 FUN_0021b29c、FUN_0021c0f0。
// rea decompile_all
// name: QTimeZone::availableTimeZoneIds
// address: 0x21993c
// body: available
// range: 0x21993c-0x2199b3 inclusive
// range: 0x2199e8-0x219a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTimeZone::availableTimeZoneIds(QLocale::Country) */

undefined8 __thiscall QTimeZone::availableTimeZoneIds(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [56];
  
  FUN_0021b29c(auStack_38);
                    /* try { // try from 00219974 to 00219977 has its CatchHandler @ 002199e0 */
  FUN_0021c0f0(auStack_48,auStack_38,param_2);
                    /* try { // try from 00219978 to 0021999f has its CatchHandler @ 002199d8 */
  puVar1 = (undefined8 *)FUN_00218a24();
  FUN_001da0bc();
  (**(code **)(*(long *)*puVar1 + 0xa0))(auStack_40,(long *)*puVar1,param_2);
                    /* try { // try from 002199ac to 002199af has its CatchHandler @ 002199b4 */
  FUN_00219328(param_1,auStack_48,auStack_40);
  FUN_00219bb8(auStack_40);
  FUN_00219bb8(auStack_48);
  FUN_0021a588(auStack_38);
  return param_1;
}

