// 功能：功能未能确认；可见对 strncpy、ioctl 的调用。
// rea decompile_all
// name: FUN_001083dc
// address: 0x1083dc
// body: available
// range: 0x1083dc-0x10849b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001083dc(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [8];
  ulong uStack_20;
  undefined4 *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  uStack_20 = 0;
  local_18 = (undefined4 *)0x0;
  uStack_10 = 0;
  local_8 = 0;
  pcVar2 = strncpy(local_28,*(char **)(param_1 + 0x80),0x10);
  local_18 = &local_30;
  local_2c = 0;
  uStack_20 = uStack_20 & 0xffffffffffffff;
  local_30 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x10),0x8946,pcVar2);
  if (iVar1 == -1) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 == 0x5f || iVar1 == 0x16) {
      local_2c = 0;
    }
    else {
      FUN_0011b094(param_1 + 0xe0,0x100,iVar1,"%s: SIOCETHTOOL(%s) ioctl failed",
                   *(undefined8 *)(param_1 + 0x80),param_3);
      local_2c = 0xffffffff;
    }
  }
  return local_2c;
}

