// 功能：读取 enc_pwdtype。
// rea decompile_all
// name: get_enc_pwdtype
// address: 0x11711c
// body: available
// range: 0x11711c-0x1172d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int get_enc_pwdtype(void)

{
  int iVar1;
  
  if (DAT_0047e9d4 == 0xeb) {
    return 0xaf;
  }
  if (DAT_0047e9d4 == 0xec) {
    return 0xae;
  }
  if (DAT_0047e9d4 == 0xed) {
    return 0xac;
  }
  if (DAT_0047e9d4 == 0xee) {
    return 0xad;
  }
  if (DAT_0047e9d4 == 0xe9) {
    return 0xa9;
  }
  if (DAT_0047e9d4 == 0xef) {
    return 0xaa;
  }
  if (DAT_0047e9d4 == 0x1ea) {
    return 0xa0;
  }
  if (DAT_0047e9d4 == 0xc0) {
    return 0xb0;
  }
  if (DAT_0047e9d4 == 0xc1) {
    return 0xb1;
  }
  if (DAT_0047e9d4 == 0xc2) {
    return 0xb2;
  }
  if (DAT_0047e9d4 == 0xc3) {
    return 0xb3;
  }
  if (DAT_0047e9d4 == 0xc4) {
    return 0xb4;
  }
  if (DAT_0047e9d4 == 0xc5) {
    return 0xb5;
  }
  if (DAT_0047e9d4 == 0xc6) {
    return 0xb6;
  }
  if (DAT_0047e9d4 == 199) {
    return 0xb7;
  }
  if (DAT_0047e9d4 == 200) {
    return 0xb8;
  }
  if (DAT_0047e9d4 == 0xc9) {
    return 0xb9;
  }
  if (DAT_0047e9d4 == 0xca) {
    return 0xba;
  }
  if (DAT_0047e9d4 == 0xcb) {
    return 0xbb;
  }
  if (DAT_0047e9d4 == 0xcc) {
    return 0xbc;
  }
  if (DAT_0047e9d4 == 0xcd) {
    return 0xbd;
  }
  if (DAT_0047e9d4 == 0xce) {
    return 0xbe;
  }
  if (DAT_0047e9d4 == 0xd0) {
    return 0xc0;
  }
  if (DAT_0047e9d4 == 0xd1) {
    return 0xc1;
  }
  if (DAT_0047e9d4 == 0xd2) {
    return 0xc2;
  }
  if (DAT_0047e9d4 == 0xd3) {
    iVar1 = 0xc3;
  }
  else {
    iVar1 = DAT_0047e9d4;
    if (DAT_0047e9d4 < 0x101) {
      return 0;
    }
  }
  return iVar1;
}

