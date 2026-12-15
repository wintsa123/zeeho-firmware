// 功能：功能未能确认；可见对 strncasecmp、strcasecmp 的调用。
// rea decompile_all
// name: FUN_004850e4
// address: 0x4850e4
// body: available
// range: 0x4850e4-0x485283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004850e4(byte *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = FUN_0040a420(param_1,0,10);
  piVar1 = DAT_004be030;
  if ((*DAT_004be030 == 0) && ((uint)uVar4 < 0x41)) {
    return uVar4;
  }
  iVar2 = strncasecmp((char *)param_1,"SIG",3);
  if (iVar2 == 0) {
    param_1 = param_1 + 3;
  }
  uVar4 = 0;
  do {
    iVar2 = strcasecmp((char *)param_1,&DAT_004ac629 + uVar4 * 7);
    if (iVar2 == 0) {
      return uVar4 & 0xffffffff;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x21);
  if (((*param_1 | 0x20) == 0x69) && ((param_1[1] | 0x20) == 0x6f)) {
    if (param_1[2] == 0) {
      return 0x1d;
    }
    if (((param_1[2] | 0x20) == 0x74) && (param_1[3] == 0)) {
      return 6;
    }
  }
  iVar2 = strncasecmp((char *)param_1,"RTMIN",5);
  if (iVar2 == 0) {
    if (param_1[5] == 0) {
      return 0x20;
    }
    if (((param_1[5] == 0x2b) && (uVar3 = FUN_0040a420(param_1 + 6,0,10), *piVar1 == 0)) &&
       (uVar3 < 0x21)) {
      return (ulong)(uVar3 + 0x20);
    }
  }
  else {
    iVar2 = strncasecmp((char *)param_1,"RTMAX",5);
    if (iVar2 == 0) {
      if (param_1[5] == 0) {
        return 0x40;
      }
      if (((param_1[5] == 0x2d) && (uVar3 = FUN_0040a420(param_1 + 6,0,10), *piVar1 == 0)) &&
         (uVar3 < 0x21)) {
        return (ulong)(0x40 - uVar3);
      }
    }
  }
  return 0xffffffff;
}

