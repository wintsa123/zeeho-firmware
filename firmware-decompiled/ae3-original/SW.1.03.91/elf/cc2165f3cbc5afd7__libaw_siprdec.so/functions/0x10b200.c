// 功能：功能未能确认；可见对 L_mult、extract_h 的调用。
// rea decompile_all
// name: Pow2
// address: 0x10b200
// body: available
// range: 0x10b200-0x10b2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b2a8 to 0x104530 L_shr_r (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Pow2(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = L_mult((int)param_2,0x20);
  sVar2 = extract_h();
  L_shr(uVar5,1);
  uVar3 = extract_l();
  sVar1 = *(short *)(&DAT_0010cc78 + (long)sVar2 * 2);
  uVar5 = L_deposit_h((int)sVar1);
  uVar4 = sub((long)sVar1,(long)*(short *)(&DAT_0010cc78 + ((long)sVar2 + 1) * 2));
  uVar5 = L_msu(uVar5,uVar4,uVar3 & 0x7fff);
  uVar4 = sub(0x1e,(long)param_1);
  L_shr_r(uVar5,uVar4);
  return;
}

