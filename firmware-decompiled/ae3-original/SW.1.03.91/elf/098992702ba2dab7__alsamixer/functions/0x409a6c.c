// 功能：功能未能确认；可见将 param_2 写入 DAT_0041c9f8 的操作。
// rea decompile_all
// name: FUN_00409a6c
// address: 0x409a6c
// body: available
// range: 0x409a6c-0x409b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409b00 to 0x4098f8 FUN_004098f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409a6c(long param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = (ulong)param_2;
  DAT_0041c9f0 = FUN_00405788(uVar4,8);
  for (lVar3 = 0; lVar1 = DAT_0041c9f0, lVar3 != uVar4 * 8; lVar3 = lVar3 + 8) {
    uVar2 = FUN_004057fc(*(undefined8 *)(param_1 + lVar3));
    *(undefined8 *)(lVar1 + lVar3) = uVar2;
  }
  DAT_0041c9f8 = param_2;
  DAT_0041ca10 = FUN_00409ea0(param_1,uVar4);
  DAT_0041ca18 = FUN_004057fc(param_3);
  DAT_0041ca04 = 0;
  DAT_0041ca14 = 0;
  DAT_0041ca20 = param_4;
  FUN_004098f8();
  return;
}

