// 功能：功能未能确认；根据 (uint)param_2[8] 分派处理分支。
// rea decompile_all
// name: FUN_00450800
// address: 0x450800
// body: available
// range: 0x450800-0x4508bb inclusive
// range: 0x4508c0-0x450923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00450800(long param_1,byte *param_2,int param_3)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(*(long *)(param_1 + 8) + (long)param_3);
  if (6 < param_2[8] - 1) {
LAB_00450828:
    return 0;
  }
  uVar4 = (uint)bVar1;
  switch((uint)param_2[8]) {
  case 1:
    if (*param_2 != uVar4) {
      return 0;
    }
    break;
  default:
    goto LAB_00450828;
  case 3:
    if ((*(ulong *)(*(long *)param_2 + (ulong)(bVar1 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0) {
      return 0;
    }
    break;
  case 7:
    if ((char)bVar1 < '\0') {
      return 0;
    }
  case 5:
    if (uVar4 == 10) {
      if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x70) + 200) >> 6 & 1) == 0) {
        return 0;
      }
    }
    else if ((uVar4 == 0) &&
            (((uint)*(undefined8 *)(*(long *)(param_1 + 0x70) + 200) >> 7 & 1) != 0)) {
      return 0;
    }
  }
  uVar3 = 1;
  if ((*(uint *)(param_2 + 8) & 0x3ff00) != 0) {
    uVar4 = *(uint *)(param_2 + 8) >> 8 & 0x3ff;
    uVar2 = FUN_004506c8(param_1,param_3,*(undefined4 *)(param_1 + 0x78));
    if ((uVar4 >> 2 & 1) == 0) {
      if (((uVar4 >> 3 & 1) != 0) && ((uVar2 & 1) != 0)) {
        return 0;
      }
    }
    else {
      if ((uVar2 & 1) == 0) {
        return 0;
      }
      if ((uVar4 >> 3 & 1) != 0) {
        return 0;
      }
    }
    if ((((uVar4 >> 5 & 1) == 0) || (uVar3 = 0, ((uint)uVar2 >> 1 & 1) != 0)) &&
       (uVar3 = 1, (uVar4 >> 7 & 1) != 0)) {
      uVar3 = uVar2 >> 3 & 1;
    }
  }
  return uVar3;
}

