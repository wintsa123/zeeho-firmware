// 功能：功能未能确认；可见对 AudioWAVlinear2ulaw、AudioWAVulaw2linear 的调用。
// rea decompile_all
// name: AudioWAVtandem_adjust_ulaw
// address: 0x105f10
// body: available
// range: 0x105f10-0x105fb3 inclusive
// range: 0x105fb8-0x105fdb inclusive
// range: 0x105fe0-0x10603b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AudioWAVtandem_adjust_ulaw
               (int param_1,short param_2,undefined4 param_3,uint param_4,uint param_5,
               undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1 << 2;
  if (param_1 < -0x7fff) {
    iVar2 = 0;
  }
  uVar1 = AudioWAVlinear2ulaw(iVar2);
  iVar2 = AudioWAVulaw2linear();
  uVar4 = uVar1 & 0xff;
  uVar3 = AudioWAVquantize((int)(short)((short)(iVar2 >> 2) - param_2),param_3,param_6,param_5 - 1);
  if ((uVar3 & 0xff) == param_4) {
    return uVar4;
  }
  if ((int)(param_5 ^ param_4) < (int)(uVar3 & 0xff ^ param_5)) {
    if ((uVar1 >> 7 & 1) == 0) {
      uVar1 = uVar4 - 1;
      if (uVar4 == 0) {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0x7e;
    if (uVar4 != 0xff) {
      uVar1 = uVar4 + 1;
    }
    return uVar1;
  }
  if ((uVar1 >> 7 & 1) == 0) {
    uVar1 = 0xfe;
    if (uVar4 != 0x7f) {
      uVar1 = uVar4 + 1;
    }
    return uVar1;
  }
  uVar1 = uVar4 - 1;
  if (uVar4 == 0x80) {
    uVar1 = 0x80;
  }
  return uVar1;
}

