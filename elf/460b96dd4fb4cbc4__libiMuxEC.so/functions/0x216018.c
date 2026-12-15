// 功能：功能未能确认；可见对 RAND_bytes、time 的调用。
// rea decompile_all
// name: ssl_fill_hello_random
// address: 0x216018
// body: available
// range: 0x216018-0x216097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x216040 to 0x193600 RAND_bytes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21608c to 0x193600 RAND_bytes (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl_fill_hello_random(long param_1,int param_2,uchar *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  time_t tVar3;
  uint uVar4;
  
  if (param_4 < 4) {
    return 0;
  }
  uVar4 = (uint)*(undefined8 *)(param_1 + 0x1b0);
  uVar1 = uVar4 >> 5;
  if (param_2 != 0) {
    uVar1 = uVar4 >> 6;
  }
  if ((uVar1 & 1) == 0) {
    iVar2 = RAND_bytes(param_3,param_4);
    return iVar2;
  }
  tVar3 = time((time_t *)0x0);
  param_3[3] = (uchar)tVar3;
  *param_3 = (uchar)((ulong)tVar3 >> 0x18);
  param_3[1] = (uchar)((ulong)tVar3 >> 0x10);
  param_3[2] = (uchar)((ulong)tVar3 >> 8);
  iVar2 = RAND_bytes(param_3 + 4,param_4 + -4);
  return iVar2;
}

