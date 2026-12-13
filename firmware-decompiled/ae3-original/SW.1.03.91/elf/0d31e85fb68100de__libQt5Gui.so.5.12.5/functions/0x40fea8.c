// 功能：功能未能确认；检查 param_1 与掩码 0xffff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0040fea8
// address: 0x40fea8
// body: available
// range: 0x40fea8-0x40ffcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0040fea8(ulong param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)(param_1 >> 0x10) & 0xffff;
  iVar3 = (int)param_1;
  if ((param_1 & 0xffff0000) == 0) {
    uVar4 = (uint)(param_1 >> 8) & 0xffffff;
    if (uVar4 == 0x17) {
      bVar1 = iVar3 != 0x17b4;
      bVar2 = iVar3 == 0x17b5;
    }
    else {
      if (uVar4 < 0x18) {
        if (uVar4 == 3) {
          bVar2 = iVar3 == 0x34f;
        }
        else if (uVar4 == 6) {
          bVar2 = iVar3 == 0x61c;
        }
        else {
          if ((param_1 & 0xffffff00) != 0) {
            return false;
          }
          bVar2 = iVar3 == 0xad;
        }
        return bVar2;
      }
      if (uVar4 == 0x20) {
        if ((iVar3 - 0x200bU < 5) || (iVar3 - 0x202aU < 5)) {
          return true;
        }
        bVar1 = 0xe < iVar3 - 0x2060U;
        bVar2 = iVar3 - 0x2060U == 0xf;
      }
      else if (uVar4 < 0x21) {
        if (uVar4 != 0x18) {
          return false;
        }
        bVar1 = 2 < iVar3 - 0x180bU;
        bVar2 = iVar3 - 0x180bU == 3;
      }
      else {
        if (uVar4 == 0xfe) {
          if (iVar3 - 0xfe00U < 0x10) {
            return true;
          }
          return iVar3 == 0xfeff;
        }
        if (uVar4 != 0xff) {
          return false;
        }
        bVar1 = 7 < iVar3 - 0xfff0U;
        bVar2 = iVar3 - 0xfff0U == 8;
      }
    }
  }
  else if (uVar4 == 1) {
    bVar1 = 6 < iVar3 - 0x1d173U;
    bVar2 = iVar3 - 0x1d173U == 7;
  }
  else {
    if (uVar4 != 0xe) {
      return false;
    }
    bVar1 = 0xffe < iVar3 - 0xe0000U;
    bVar2 = iVar3 - 0xe0000U == 0xfff;
  }
  return !bVar1 || bVar2;
}

