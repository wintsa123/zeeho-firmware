// 功能：功能未能确认；函数体调用了 FUN_0042b5cc、FUN_0046af40。
// rea decompile_all
// name: FUN_004643f0
// address: 0x4643f0
// body: available
// range: 0x4643f0-0x4644ff inclusive
// range: 0x464524-0x46452f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004643f0(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [16];
  undefined8 local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_8 = (undefined8 *)*param_1;
  local_68 = param_1;
  local_10 = FUN_0042b5cc(local_8,1);
  FUN_0046af40(auStack_38,&DAT_004ce700);
  local_18 = auStack_38;
  DAT_004ce700 = local_8;
                    /* try { // try from 00464460 to 00464463 has its CatchHandler @ 00464510 */
  (*DAT_004cae68)(auStack_50,local_10);
  local_20 = auStack_50;
  local_58 = FUN_0046b00c(local_20);
  local_60 = FUN_0046b030(local_20);
  while (cVar1 = FUN_0046b058(&local_58,&local_60), cVar1 != '\0') {
    puVar2 = (undefined8 *)FUN_0046b0c4(&local_58);
    local_28 = *puVar2;
    local_90 = *DAT_004ce700;
    uStack_88 = DAT_004ce700[1];
    local_80 = DAT_004ce700[2];
                    /* try { // try from 004644dc to 004644df has its CatchHandler @ 00464500 */
    FUN_00428f8c(local_28,&local_90);
    FUN_0046b09c(&local_58);
  }
  FUN_0046afbc(auStack_50);
  FUN_0046af70(auStack_38);
  return;
}

