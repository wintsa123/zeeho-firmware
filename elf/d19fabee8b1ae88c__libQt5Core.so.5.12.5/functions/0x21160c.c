// 功能：功能未能确认；可见对 z_inflate 的调用。
// rea decompile_all
// name: FUN_0021160c
// address: 0x21160c
// body: available
// range: 0x21160c-0x21171f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021160c(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  uVar1 = param_1[0x26];
  iVar2 = 0;
  while( true ) {
    if ((param_1[0x20] == 0) && (uVar3 = FUN_002113dc(param_1), (int)uVar3 == -1)) {
      return uVar3;
    }
    if (param_1[0x20] == 0) break;
    iVar2 = z_inflate(param_1 + 0x1e,0);
    if (iVar2 == 2 || iVar2 == -2) {
      pcVar4 = "internal error: inflate stream corrupt";
      uVar3 = 0xfffffffe;
LAB_002116c4:
      FUN_00210ca4(param_1,uVar3,pcVar4);
      return 0xffffffff;
    }
    if (iVar2 == -4) {
      pcVar4 = "out of memory";
      uVar3 = 0xfffffffc;
      goto LAB_002116c4;
    }
    if (iVar2 == -3) {
      pcVar4 = *(char **)(param_1 + 0x2a);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "compressed data error";
      }
      uVar3 = 0xfffffffd;
      goto LAB_002116c4;
    }
    if ((param_1[0x26] == 0) || (iVar2 == 1)) goto LAB_00211650;
  }
  FUN_00210ca4(param_1,0xfffffffb,"unexpected end of file");
LAB_00211650:
  *param_1 = uVar1 - param_1[0x26];
  *(ulong *)(param_1 + 2) = *(long *)(param_1 + 0x24) - (ulong)(uVar1 - param_1[0x26]);
  if (iVar2 == 1) {
    param_1[0x11] = 0;
  }
  return 0;
}

