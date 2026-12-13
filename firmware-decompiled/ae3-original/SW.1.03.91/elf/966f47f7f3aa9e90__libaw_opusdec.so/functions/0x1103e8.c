// 功能：功能未能确认；检查 param_1 与掩码 0x7fff 按位与的结果是否为零。
// rea decompile_all
// name: celt_cos_norm
// address: 0x1103e8
// body: available
// range: 0x1103e8-0x110517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int celt_cos_norm(uint param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  param_1 = param_1 & 0x1ffff;
  if (0x10000 < param_1) {
    param_1 = 0x20000 - param_1;
  }
  if ((param_1 & 0x7fff) == 0) {
    iVar4 = 0;
    if ((param_1 & 0xffff) == 0) {
      iVar4 = 0x7fff;
      if (param_1 != 0) {
        iVar4 = -0x7fff;
      }
      return iVar4;
    }
  }
  else if ((int)param_1 < 0x8000) {
    iVar4 = 0x7fff;
    iVar1 = (int)(param_1 * param_1 + 0x4000) >> 0xf;
    iVar2 = (short)((short)((int)(((iVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055U & 0xffff) * iVar1 +
                                 0x4000) >> 0xf) + -0x1de3) * iVar1 + 0x4000 >> 0xf;
    if ((0x7fff - iVar1) + iVar2 < 0x7fff) {
      return (int)(short)(((short)iVar2 - (short)iVar1) + -0x8000);
    }
  }
  else {
    iVar4 = -0x7fff;
    sVar3 = (short)((int)(short)-(short)param_1 * (int)(short)-(short)param_1 + 0x4000 >> 0xf);
    iVar2 = (int)sVar3;
    iVar1 = (short)((short)((int)(((iVar2 * -0x272 + 0x4000 >> 0xf) + 0x2055U & 0xffff) * iVar2 +
                                 0x4000) >> 0xf) + -0x1de3) * iVar2 + 0x4000 >> 0xf;
    if ((0x7fff - iVar2) + iVar1 < 0x7fff) {
      return (int)(short)((sVar3 - (short)iVar1) + -0x8000);
    }
  }
  return iVar4;
}

