// 功能：创建 local_goc。
// rea decompile_all
// name: create_local_goc
// address: 0x150910
// body: available
// range: 0x150910-0x1509bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void create_local_goc(void)

{
  size_t sVar1;
  int iVar2;
  char local_60 [96];
  
  local_60[0x28] = '\0';
  local_60[0x29] = '\0';
  local_60[0x2a] = '\0';
  local_60[0x2b] = '\0';
  local_60[0x2c] = '\0';
  local_60[0x2d] = '\0';
  local_60[0x2e] = '\0';
  local_60[0x2f] = '\0';
  local_60[0x30] = '\0';
  local_60[0x31] = '\0';
  local_60[0x32] = '\0';
  local_60[0x33] = '\0';
  local_60[0x34] = '\0';
  local_60[0x35] = '\0';
  local_60[0x36] = '\0';
  local_60[0x37] = '\0';
  local_60[0x38] = '\0';
  local_60[0x39] = '\0';
  local_60[0x3a] = '\0';
  local_60[0x3b] = '\0';
  local_60[0x3c] = '\0';
  local_60[0x3d] = '\0';
  local_60[0x3e] = '\0';
  local_60[0x3f] = '\0';
  local_60[0x40] = '\0';
  local_60[0x41] = '\0';
  local_60[0x42] = '\0';
  local_60[0x43] = '\0';
  local_60[0x44] = '\0';
  local_60[0x45] = '\0';
  local_60[0x46] = '\0';
  local_60[0x47] = '\0';
  local_60[0x48] = '\0';
  local_60[0x49] = '\0';
  local_60[0x4a] = '\0';
  local_60[0x4b] = '\0';
  local_60[0x4c] = '\0';
  local_60[0x4d] = '\0';
  local_60[0x4e] = '\0';
  local_60[0x4f] = '\0';
  local_60[0x50] = '\0';
  local_60[0x51] = '\0';
  local_60[0x52] = '\0';
  local_60[0x53] = '\0';
  local_60[0x54] = '\0';
  local_60[0x55] = '\0';
  local_60[0x56] = '\0';
  local_60[0x57] = '\0';
  local_60[0x58] = '\0';
  local_60[0x59] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  local_60[0x10] = '\0';
  local_60[0x11] = '\0';
  local_60[0x12] = '\0';
  local_60[0x13] = '\0';
  local_60[0x14] = '\0';
  local_60[0x15] = '\0';
  local_60[0x16] = '\0';
  local_60[0x17] = '\0';
  local_60[0x18] = '\0';
  local_60[0x19] = '\0';
  local_60[0x1a] = '\0';
  local_60[0x1b] = '\0';
  local_60[0x1c] = '\0';
  local_60[0x1d] = '\0';
  local_60[0x1e] = '\0';
  local_60[0x1f] = '\0';
  local_60[0x20] = '\0';
  local_60[0x21] = '\0';
  local_60[0x22] = '\0';
  local_60[0x23] = '\0';
  local_60[0x24] = '\0';
  local_60[0x25] = '\0';
  local_60[0x26] = '\0';
  local_60[0x27] = '\0';
  generate_MD5_license();
  for (iVar2 = 0; iVar2 < 0x10; iVar2 = iVar2 + 1) {
    sprintf(local_60 + (iVar2 << 1),"%02x",(ulong)(byte)local_60[(long)iVar2 + 0x28]);
  }
  sVar1 = strlen(local_60);
  save_server_database(local_60,sVar1 & 0xffffffff);
  DAT_0047f61c = 1;
  driver_send_register(0);
  return;
}

