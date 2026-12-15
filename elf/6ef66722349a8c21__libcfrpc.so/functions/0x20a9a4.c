// 功能：功能未能确认；可见对 const_buffer::size、const_buffer::data 的调用。
// rea decompile_all
// name: asio::operator+
// address: 0x20a9a4
// body: available
// range: 0x20a9a4-0x20aa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::TEMPNAMEPLACEHOLDERVALUE(asio::const_buffer const&, unsigned long) */

undefined1  [16] asio::operator+(const_buffer *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  const_buffer local_28 [16];
  ulong local_18;
  void *local_10;
  ulong local_8;
  
  uVar1 = const_buffer::size(param_1);
  if (uVar1 <= param_2) {
    param_2 = const_buffer::size(param_1);
  }
  local_8 = param_2;
  lVar2 = const_buffer::data(param_1);
  local_10 = (void *)(lVar2 + local_8);
  lVar2 = const_buffer::size(param_1);
  local_18 = lVar2 - local_8;
  const_buffer::const_buffer(local_28,local_10,local_18);
  auVar3[0] = local_28[0];
  auVar3[1] = local_28[1];
  auVar3[2] = local_28[2];
  auVar3[3] = local_28[3];
  auVar3[4] = local_28[4];
  auVar3[5] = local_28[5];
  auVar3[6] = local_28[6];
  auVar3[7] = local_28[7];
  auVar3[8] = local_28[8];
  auVar3[9] = local_28[9];
  auVar3[10] = local_28[10];
  auVar3[0xb] = local_28[0xb];
  auVar3[0xc] = local_28[0xc];
  auVar3[0xd] = local_28[0xd];
  auVar3[0xe] = local_28[0xe];
  auVar3[0xf] = local_28[0xf];
  return auVar3;
}

