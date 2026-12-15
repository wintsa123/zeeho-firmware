// 功能：功能未能确认；可见对 mdct_sub48、iteration_loop 的调用。
// rea decompile_all
// name: lame_encode_mp3_frame
// address: 0x115168
// body: available
// range: 0x115168-0x1151fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1151e4 to 0x104910 copy_buffer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lame_encode_mp3_frame(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x4400) - *(int *)(param_1 + 0x43fc);
  *(int *)(param_1 + 0x4400) = iVar2;
  if (iVar2 < 0) {
    *(int *)(param_1 + 0x4400) = *(int *)(param_1 + 0xa8) + iVar2;
  }
  uVar3 = (uint)(iVar2 < 0);
  *(uint *)(param_1 + 0x43f0) = uVar3;
  iVar2 = (uVar3 + *(int *)(param_1 + 0x5624)) * 8;
  *(int *)(param_1 + 0x4388) = iVar2;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x43f4) != 0) {
    iVar1 = (iVar2 + *(int *)(param_1 + 0x4374) * -8) / *(int *)(param_1 + 0x43f4);
  }
  *(int *)(param_1 + 0x5620) = iVar1;
  mdct_sub48(param_1);
  iteration_loop(param_1);
  format_bitstream(param_1);
  copy_buffer(param_1);
  return;
}

