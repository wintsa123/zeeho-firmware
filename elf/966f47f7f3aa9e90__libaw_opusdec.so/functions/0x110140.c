// 功能：功能未能确认；可见对 ec_decode_bin、ec_dec_update 的调用。
// rea decompile_all
// name: ec_laplace_decode
// address: 0x110140
// body: available
// range: 0x110140-0x1101a3 inclusive
// range: 0x1101a8-0x110223 inclusive
// range: 0x110228-0x110233 inclusive
// range: 0x110238-0x11025f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ec_laplace_decode(undefined8 param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = ec_decode_bin(param_1,0xf);
  if (uVar1 < param_2) {
    uVar3 = 0;
    iVar6 = 0;
  }
  else {
    uVar3 = (0x7fe0 - param_2) * (0x4000 - param_3) >> 0xf;
    iVar5 = uVar3 + 1;
    if (uVar3 == 0) {
      iVar6 = 1;
LAB_001101d4:
      iVar5 = 1;
      uVar3 = uVar1 - param_2 >> 1;
      iVar6 = iVar6 + uVar3;
      uVar2 = param_2 + uVar3 * 2;
    }
    else {
      iVar4 = iVar5 * 2;
      if (uVar1 < param_2 + iVar4) {
        iVar6 = 1;
        uVar2 = param_2;
      }
      else {
        iVar6 = 1;
        uVar3 = param_2 + iVar4;
        do {
          param_2 = uVar3;
          iVar6 = iVar6 + 1;
          uVar3 = (uint)((iVar4 + -2) * param_3) >> 0xf;
          iVar5 = uVar3 + 1;
          if (uVar3 == 0) goto LAB_001101d4;
          iVar4 = iVar5 * 2;
          uVar3 = iVar4 + param_2;
          uVar2 = param_2;
        } while (iVar4 + param_2 <= uVar1);
      }
    }
    uVar3 = uVar2 + iVar5;
    if (uVar1 < uVar3) {
      iVar6 = -iVar6;
      param_2 = uVar3;
      uVar3 = uVar2;
    }
    else {
      param_2 = uVar3 + iVar5;
    }
  }
  if (0x8000 < param_2) {
    param_2 = 0x8000;
  }
  ec_dec_update(param_1,uVar3,param_2);
  return iVar6;
}

