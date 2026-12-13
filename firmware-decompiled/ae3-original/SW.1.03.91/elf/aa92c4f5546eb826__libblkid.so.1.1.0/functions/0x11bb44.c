// 功能：功能未能确认；函数体调用了 FUN_0011ecac。
// rea decompile_all
// name: FUN_0011bb44
// address: 0x11bb44
// body: available
// range: 0x11bb44-0x11bc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011bb44(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  char local_10 [16];
  
  lVar3 = 0;
  iVar4 = 0;
  local_10[0] = *param_2;
  local_10[1] = param_2[1];
  local_10[2] = param_2[2];
  local_10[3] = param_2[3];
  local_10[4] = param_2[4];
  local_10[5] = param_2[5];
  local_10[6] = param_2[6];
  local_10[7] = param_2[7];
  local_10[8] = param_2[8];
  local_10[9] = param_2[9];
  local_10[10] = param_2[10];
  local_10[0xb] = param_2[0xb];
  local_10[0xc] = param_2[0xc];
  local_10[0xd] = param_2[0xd];
  local_10[0xe] = param_2[0xe];
  local_10[0xf] = param_2[0xf];
  do {
    pcVar1 = local_10 + lVar3;
    lVar3 = lVar3 + 1;
    if (*pcVar1 == '0') {
      iVar4 = iVar4 + 1;
    }
  } while (lVar3 != 0x10);
  if ((iVar4 == 0x10) && (param_2[0x10] == '\0')) {
    uVar2 = 0;
  }
  else {
    FUN_0011ecac(param_1,local_10,0x10,"%c%c%c%c-%c%c-%c%c-%c%c-%c%c-%c%c-%c%c");
    uVar2 = 1;
  }
  return uVar2;
}

