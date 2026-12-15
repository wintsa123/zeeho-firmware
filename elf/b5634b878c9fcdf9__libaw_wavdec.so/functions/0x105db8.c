// 功能：功能未能确认；可见对 AudioWAVlinear2alaw、AudioWAValaw2linear 的调用。
// rea decompile_all
// name: AudioWAVtandem_adjust_alaw
// address: 0x105db8
// body: available
// range: 0x105db8-0x105e73 inclusive
// range: 0x105e78-0x105eb3 inclusive
// range: 0x105eb8-0x105eeb inclusive
// range: 0x105ef0-0x105f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AudioWAVtandem_adjust_alaw
               (int param_1,short param_2,undefined4 param_3,uint param_4,uint param_5,
               undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 < -0x7fff) {
    iVar2 = -8;
  }
  else {
    iVar2 = (param_1 >> 1) << 3;
  }
  uVar1 = AudioWAVlinear2alaw(iVar2);
  iVar2 = AudioWAValaw2linear();
  uVar4 = uVar1 & 0xff;
  uVar3 = AudioWAVquantize((int)(short)((short)(iVar2 >> 2) - param_2),param_3,param_6,param_5 - 1);
  if ((uVar3 & 0xff) == param_4) {
    return uVar4;
  }
  if ((int)(param_5 ^ param_4) < (int)(uVar3 & 0xff ^ param_5)) {
    if ((uVar1 >> 7 & 1) == 0) {
      uVar1 = 0x2a;
      if (uVar4 != 0x2a) {
        uVar1 = (uVar4 ^ 0x55) + 1 ^ 0x55;
      }
    }
    else {
      uVar1 = 0x55;
      if (uVar4 != 0xd5) {
        uVar1 = (uVar4 ^ 0x55) - 1 ^ 0x55;
      }
    }
  }
  else if ((uVar1 >> 7 & 1) == 0) {
    uVar1 = 0xd5;
    if (uVar4 != 0x55) {
      return (uVar4 ^ 0x55) - 1 ^ 0x55;
    }
  }
  else {
    uVar1 = 0xaa;
    if (uVar4 != 0xaa) {
      uVar1 = (uVar4 ^ 0x55) + 1 ^ 0x55;
    }
  }
  return uVar1;
}

