// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100ec4
// address: 0x100ec4
// body: available
// range: 0x100ec4-0x100f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100f20 to 0x100db0 <EXTERNAL>::xt_xlate_add (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100ec4(undefined8 param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  bVar2 = false;
  for (param_2 = param_2 & 0xff; param_2 != 0; param_2 = param_2 & (uVar1 ^ 0xffffffff)) {
    uVar3 = 0;
    do {
      uVar4 = uVar3 & 0xffffffff;
      uVar1 = (&DAT_00112c00)[uVar3 * 4];
      uVar3 = uVar3 + 1;
    } while ((param_2 & uVar1) == 0);
    if (bVar2) {
      xt_xlate_add(param_1,&DAT_001019e9);
    }
    xt_xlate_add(param_1,&DAT_00101ab3,(&PTR_DAT_00112bf8)[uVar4 * 2]);
    bVar2 = true;
  }
  if (bVar2) {
    return;
  }
  xt_xlate_add(param_1,&DAT_001019eb);
  return;
}

