// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: FUN_00300a2c
// address: 0x300a2c
// body: available
// range: 0x300a2c-0x300b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00300a2c(uint param_1,undefined8 param_2,long *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = param_1 & 0xff;
  if (0xc1 < uVar4) {
    if (uVar4 < 0xe0) {
      param_1 = param_1 & 0x1f;
      uVar4 = 0x80;
      iVar1 = 2;
    }
    else if (uVar4 < 0xf0) {
      param_1 = param_1 & 0xf;
      uVar4 = 0x800;
      iVar1 = 3;
    }
    else {
      if (0xf4 < uVar4) {
        return -1;
      }
      param_1 = param_1 & 7;
      uVar4 = 0x10000;
      iVar1 = 4;
    }
    pbVar3 = (byte *)*param_3;
    param_4 = param_4 - (int)pbVar3;
    if (param_4 < iVar1 + -1) {
      if ((param_4 < 1) || ((*pbVar3 & 0xc0) == 0x80)) {
        if (param_4 == 2) {
          return ((pbVar3[1] & 0xc0) != 0x80) - 2;
        }
        return -2;
      }
    }
    else if ((*pbVar3 & 0xc0) == 0x80) {
      uVar2 = *pbVar3 & 0x3f | param_1 << 6;
      if (iVar1 != 2) {
        if ((pbVar3[1] & 0xc0) != 0x80) {
          return -1;
        }
        uVar2 = pbVar3[1] & 0x3f | uVar2 << 6;
        if (iVar1 == 4) {
          if ((pbVar3[2] & 0xc0) != 0x80) {
            return -1;
          }
          uVar2 = pbVar3[2] & 0x3f | uVar2 << 6;
        }
      }
      if (((uVar4 <= uVar2) && (0x7ff < uVar2 - 0xd800)) && (uVar2 < 0x110000)) {
        *param_3 = (long)(pbVar3 + (iVar1 + -1));
        return iVar1;
      }
    }
  }
  return -1;
}

